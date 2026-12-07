#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142298eb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142298eb0(struct s_142298eb0_0 *a1)
{
    uint64_t v1, v9, v12, v13, v18, v22, v24, v30;
    uint32_t v2, v7, v10, v21, v26, v28, v29;
    struct s_142298eb0_32 *v3;
    struct s_142298eb0_33 *v4;
    uint16_t v5;
    void *v6, *v8, *v14, *v15, *v16, *v17, *v19, *v23, *v25, *v27;
    struct s_142298eb0_34 *v11;
    uint8_t v20;
    uint8_t local_54[20];

    sub_140004b40(&g_14ab44300);
    v1 = sub_14227d010(a1->f0x0_32);
    if (v1 == ((uint64_t)*(uint32_u *)&g_14ab442cc << 3) + (uint64_t)&g_14ab442d0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v3 = *(ptr_u *)v1;
    v4 = (struct s_142298eb0_33 *)v3->f0x20_64;
    if (v4 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v5 = v4->f0x18_16;
    if (v5 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v6 = (void *)v4->f0x10_64;
    v7 = a1->f0x4_32;
    *(ptr_u *)&local_54[12] = v3;
    *(ptr_u *)&local_54[4] = v6;
    v8 = v6 + 24;
    v9 = 0;
    v10 = 0xffffffff;
    do {
        sub_140019da0(*(uint32_u *)(v8 - 4), local_54);
        if (v7 == *(uint32_u *)local_54 && (*(uint8_t *)v8 != 1 || *(uint16_u *)(v8 - 16) != 0)) {
            v10 = v9;
        }
        v9 = v9 + 1;
        v8 = v8 + 32;
    } while (v5 != v9);
    if ((int32_t)v10 < 0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v11 = *(ptr_u *)&local_54[12];
    v12 = v10;
    v2 = ((uint64_t)local_54 & 0xffffffffffffff00) | 1;
    v13 = (v12 << 7) + (v12 << 2);
    v14 = (void *)(v11->f0x38_64 + v13);
    v15 = v14 + 116;
    *(uint16_u *)v15 = *(uint16_u *)v15 + 1;
    v16 = v14 + 12;
    if (*(uint8_t *)v16 < 3) {
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v17 = v14 + 127;
    if (*(uint8_t *)v17 != 0 || (*(uint8_t *)(v14 + 128) & 1) != 0) {
        if (v11->f0x28_8 != 0) {
            *(uint8_t *)v17 = 0;
        }
        *(uint8_t *)(v14 + 128) = 1;
        *(uint8_t *)(v14 + 125) = 0;
        sub_144d9dab0(&g_14ab44300);
        return v2;
    }
    v18 = v12 << 5;
    v19 = (void *)(*(uint64_u *)&local_54[4] + v18);
    if (a1->f0x83_8 == 0) {
        v20 = *(uint8_t *)(v19 + 24);
    } else {
        v20 = 0;
    }
    *(uint8_t *)(v19 + 24) = v20;
    memcpy(v14, a1, 132);
    *(uint8_t *)v16 = 0;
    *(uint8_t *)(v14 + 125) = 0;
    *(uint16_u *)v15 = 1;
    *(uint32_u *)(v14 + 104) = *(uint16_u *)(v4->f0x10_64 + v18 + 8);
    if ((v11->f0x1_8 & 1) != 0 && v11->f0x28_8 == 0) {
        *(uint16_u *)(v14 + 90) = 0;
    }
    sub_142299110(v11, v14, v19);
    v21 = v11->f0x44_32;
    if (__builtin_expect(!!(v21 == 0), 0)) {
        v22 = 0;
    } else {
        v23 = (void *)v11->f0x48_64;
        v24 = (uint64_t)v23 + ((uint64_t)v21 << 2);
        for (;;) {
            v25 = v23 + 4;
            if (*(uint32_u *)v23 == v10) break;
            if ((uint64_t)v25 >= v24) {
                v22 = v21;
                goto L_b30;
            }
            v23 = v25;
        }
        memmove(v23, v25, v24 - (uint64_t)v25);
        v26 = v11->f0x44_32 - 1;
        v11->f0x44_32 = v26;
        v22 = v26;
    }
L_b30:
    v11->f0x50_8 = v11->f0x50_8 + 1;
    if ((uint32_t)v22 != v11->f0x40_32) {
        v27 = (void *)v11->f0x48_64;
    } else {
        v28 = ((uint32_t)v22 > 1 ? (uint32_t)v22 >> 1 : 1) + (uint32_t)v22;
        v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
        v29 = v11->f0x44_32;
        if (v29 != 0) {
            memcpy(v27, v11->f0x48_64, (uint64_t)v29 << 2);
        }
        v30 = v11->f0x48_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        v11->f0x48_64 = (uint64_t)v27;
        v11->f0x40_32 = v28;
        v22 = v11->f0x44_32;
    }
    v11->f0x44_32 = v22 + 1;
    *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v22 << 2)) = v10;
    sub_144d9dab0(&g_14ab44300);
    return v2;
}

void sub_142299110(struct s_142299110_0 *a1, struct s_142299110_1 *a2, struct s_142299110_2 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    int32_t v2;
    uint64_t v4;
    uint8_t v9;

    v1 = a2->f0x0_32;
    v2 = a2->f0x8_32;
    v3 = v1 ^ 0xba1022d;
    if ((((uint32_t)v2 ^ 0xbf877e09) | v3) != 0) {
        if (v1 == 0x1a122b37) {
            if (v2 < -240790697) {
                if (v2 != -1648954220) {
                    if (v2 != -704812609) goto L_b12;
                    a3->f0x18_8 = 0;
                }
            } else if (v2 == 1440930868) {
                a3->f0x18_8 = 0;
            } else if (v2 != 150912371) {
                if (v2 != -240790697) goto L_b12;
                a3->f0x18_8 = 0;
            }
            a2->f0x70_8 = a2->f0x70_8 | 7;
            a2->f0x5a_16 = 0;
            a2->f0x50_64 = 0;
            *(uint128_u *)&a2->f0x40_64 = 0;
        }
    } else {
        a2->f0x70_8 = a2->f0x70_8 | 1;
        a2->f0x5a_16 = 0;
        a2->f0x40_64 = 0x100000001;
        *(uint128_u *)((void *)a2 + 72) = 0;
    }
L_b12:
    v4 = sub_1409d3e70(0xaf9db0e0, ((uint64_t)v3 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v4 != 0) {
        v5 = a2->f0x0_32;
        if (v5 == 0xecf30220) {
            v6 = a2->f0x8_32;
            if (v6 == 0x340dc7c4) {
                v4 = v6;
                a3->f0x18_8 = 0;
            } else if (v6 != 0x87f84d7d) {
                v4 = v6;
            } else {
                v4 = v6;
                a3->f0x18_8 = 0;
            }
        } else if (v5 != 0x2b366863) {
            v4 = v5;
        } else {
            v7 = a2->f0x8_32;
            if (v7 == 0x9e5b5d3b) {
                v4 = v7;
                a3->f0x18_8 = 0;
            } else if (v7 == 0xf0e8d500) {
                v4 = v7;
                a3->f0x18_8 = 0;
            } else {
                v4 = v7;
            }
        }
    }
    v8 = a1->f0x1c_32;
    if (a1->f0x28_8 == 0) {
        if (v8 != 0x7ad68637 && v8 != 0x587ed42a) {
            return;
        }
        a1->f0x0_8 = a1->f0x0_8 & 0xfb;
        a2->f0x82_8 = 1;
        v9 = 0;
    } else {
        v9 = 1;
        if (v8 != 0x6732a26d && v8 != 0xf3948d2a) {
            return;
        }
    }
    a2->f0x5a_8 = v9;
    a2->f0x5b_8 = v9;
    return;
}
