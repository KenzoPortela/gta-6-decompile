#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee7c20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/task/ai_140ee81a0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_140ee7c20(struct s_140ee7c20_0 *a1)
{
    float v1;
    uint16_t v2, v3, v4, v5, v11, v12, v13, v14;
    uint64_t v6, v7, v9, v10, v15, v16, v18, v19;
    void *v8, *v17;

    v1 = a1->f0x74_f32;
    if (__builtin_expect(!!(v1 > *(float_u *)&g_147c2f510), 0)) {
        *(float_u *)&g_147c2f510 = v1;
    }
    v2 = a1->f0x28_16;
    v3 = a1->f0x38_16;
    if (__builtin_expect(!!(v3 == v2 || a1->f0x3a_16 == 0), 0)) {
        v4 = v3;
        v5 = v2;
    } else {
        v6 = a1->f0x30_64;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v4 = v3;
            v5 = v2;
        } else {
            sub_144d9c130(v6);
            v4 = a1->f0x38_16;
            v5 = a1->f0x28_16;
        }
    }
    if (__builtin_expect(!!(v4 == v5), 0)) {
        v7 = a1->f0x30_64;
    } else {
        a1->f0x38_16 = v5;
        a1->f0x3a_16 = v5;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            a1->f0x30_64 = 0;
            goto L_b9;
        }
        v7 = sub_144d9c140(8, (uint32_t)v5 << 3);
        a1->f0x30_64 = v7;
        v5 = a1->f0x38_16;
    }
    if (v5 != 0) {
        v8 = (void *)a1->f0x20_64;
        v9 = (uint32_t)v5 << 3;
        v10 = 0;
        do {
            *(uint64_u *)(v7 + v10) = *(uint64_u *)(((char *)(v8)) + v10);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
L_b9:
    v11 = a1->f0x48_16;
    v12 = a1->f0x58_16;
    if (__builtin_expect(!!(v12 == v11 || a1->f0x5a_16 == 0), 0)) {
        v13 = v12;
        v14 = v11;
    } else {
        v15 = a1->f0x50_64;
        if (__builtin_expect(!!(v15 == 0), 1)) {
            v13 = v12;
            v14 = v11;
        } else {
            sub_144d9c130(v15);
            v13 = a1->f0x58_16;
            v14 = a1->f0x48_16;
        }
    }
    if (__builtin_expect(!!(v13 == v14), 0)) {
        v16 = a1->f0x50_64;
    } else {
        a1->f0x58_16 = v14;
        a1->f0x5a_16 = v14;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            a1->f0x50_64 = 0;
            sub_140ee7da0(((void *)(a1->f0x30_64)), a1->f0x38_16);
            return sub_140ee7db0(a1);
        }
        v16 = sub_144d9c140(8, (uint32_t)v14 << 3);
        a1->f0x50_64 = v16;
        v14 = a1->f0x58_16;
    }
    if (v14 == 0) {
        sub_140ee7da0(((void *)(a1->f0x30_64)), a1->f0x38_16);
        return sub_140ee7db0(a1);
    }
    v17 = (void *)a1->f0x40_64;
    v18 = (uint32_t)v14 << 3;
    v19 = 0;
    for (;;) {
        *(uint64_u *)(v16 + v19) = *(uint64_u *)(((char *)(v17)) + v19);
        v19 = v19 + 8;
        if (v18 == v19) {
            sub_140ee7da0(((void *)(a1->f0x30_64)), a1->f0x38_16);
            return sub_140ee7db0(a1);
        }
    }
}

void sub_140ee7da0(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = a2;
    sub_140ee7ea0(a1, ((char *)(a1)) + (v1 << 3), v1); return;
}

uint64_t sub_140ee7db0(void *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c2f4f0)));
    sub_140ee7df0(((struct s_140040120_33 *)(((char *)(a1)) + 48)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f4f0)))));
}

void sub_140ee7df0(struct s_140ee7df0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10;
    void *v6, *v7;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)v1 - 1;
    if (v1 == 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = a1->f0x0_64 + v4;
        v6 = *(ptr_u *)v5;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = VCALL(v6, 9)(v6);
        if ((uint32_t)v8 != ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 9))(v7)) goto continue_b6;
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        if (((uint32_t)v10 & 0x7fff) <= 0x3ffe) {
            *(ptr_u *)(a1->f0x0_64 + v4 + 8) = v6;
            *(ptr_u *)(a1->f0x0_64 + v4) = v7;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

int32_t class_146353ac0::vf9()
{
    return this->f0x58_32;
}

void sub_140ee7ea0(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v17, v23, v30;
    void *v2, *v3, *v4, *v9, *v12, *v14, *v15, *v22, *v25, *v26, *v27, *v28, *v29, *v31, *v32, *v33;
    int64_t v7, v8, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142cb4450(((struct s_140095400_0 *)(local_50)), a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_140ee7ea0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_140ee7ea0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        v6 = v5 - 1;
        local_68 = v1 >> 4;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(ptr_u *)(((char *)(a1)) + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = ((char *)(a1)) + (v11 << 4);
                    if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)(((char *)(v12)) + 16))), ((void *)(*(uint64_u *)(((char *)(v12)) + 8)))) != 0) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(((char *)(a1)) + (v7 << 3)) = *(uint64_u *)(((char *)(a1)) + (local_58 << 3) - 8);
            }
            if (v10 >= v8) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = ((char *)(a1)) + (v13 << 3);
                    if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v14)), v9) == 0) break;
                    *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = *(uint64_u *)v14;
                    if (__builtin_expect(!!(v13 < v8), 0)) {
                        v10 = v13;
                        goto continue_b30;
                    }
                    v10 = v13;
                }
            }
        continue_b30:
            *(ptr_u *)(((char *)(a1)) + (v10 << 3)) = v9;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v15 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            local_68 = v18;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)(a1)) + (v21 << 4);
                    if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)(((char *)(v22)) + 16))), ((void *)(*(uint64_u *)(((char *)(v22)) + 8)))) != 0) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                v20 = local_68;
                *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
            }
            if (v20 < 1) goto continue_b48;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = ((char *)(a1)) + (v24 << 3);
                if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v25)), v15) == 0) break;
                *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b48:
            *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = ((char *)(a1)) + 8;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(ptr_u *)(((char *)(v27)) + 8);
        if ((uint8_t)sub_140ee81a0(v28, ((void *)(*(uint64_u *)a1))) != 0) {
            sub_140301860(a1, v26, ((char *)(v27)) + 16);
            v29 = a1;
        } else {
            v30 = sub_140ee81a0(v28, ((void *)(*(uint64_u *)(((char *)(v26)) - 8))));
            v31 = v26;
            v29 = v26;
            while ((uint8_t)v30 != 0) {
                v29 = ((char *)(v31)) - 8;
                v32 = *(ptr_u *)(((char *)(v31)) - 16);
                *(uint64_u *)v31 = *(uint64_u *)v29;
                v30 = sub_140ee81a0(v28, v32);
                v31 = v29;
            }
        }
        v33 = ((char *)(v26)) + 8;
        *(ptr_u *)v29 = v28;
        if (v33 == a2) {
            return;
        }
        v27 = v26;
        v26 = v33;
    }
}
