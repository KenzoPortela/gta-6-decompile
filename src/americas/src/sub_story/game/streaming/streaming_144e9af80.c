#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/audio/audio_1456a3770.h"

void sub_144e9af80(struct class_14633ba20 *a1, uint32_t a2)
{
    struct s_144e9af80_32 *v1;
    uint32_t v2, v5, v8, v11, v18, v20, v26, v28, v31, v33;
    uint8_t v3, v9, v19, v32;
    struct s_144e9af80_33 *v4;
    uint64_t v6, v12, v13, v14, v16, v21, v22, v23, v29, v30, v34, v35;
    struct s_144e9af80_34 *v7, *v17, *v24, *v25, *v27;
    void *v10, *v15;

    v1 = *(ptr_u *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    if ((uint8_t)a2 != 0) {
        v6 = *(uint64_u *)&g_149e39c50;
        if (v6 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(0x149e39c00, v1, a2)   != 0) {
                v7 = (struct s_144e9af80_34 *)a1->f0x18_64;
                v8 = *(uint32_u *)&g_14abbef44;
                v9 = (v7->f0xce_8 & 0xfa) | 4;
                v7->f0xce_8 = v9;
                v7->f0x4_32 = v8;
                ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147bdd5c8, v9);
                v10 = *(ptr_u *)&g_147bdd5c0;
                v11 = *(uint32_u *)&g_147bdd5bc;
                if (v11 == 0) {
                    v12 = v11;
                    goto L_b9;
                }
                v13 = (uint64_t)v11 << 2;
                v14 = 0;
                for (;;) {
                    if (*(uint32_u *)(v10 + v14) == v2) {
                        sub_144d9dab0(&g_147bdd5c8); return;
                    }
                    v14 = v14 + 4;
                    if (v13 == v14) {
                        v12 = v11;
                        goto L_b9;
                    }
                }
            }
        }
    }
    v15 = (void *)sub_144d9fa60(v1->f0x9c_32);
    v16 = VCALL(v15, 9)(v15);
    v17 = (struct s_144e9af80_34 *)a1->f0x18_64;
    if ((uint8_t)v16 == 0) {
        v18 = *(uint32_u *)&g_14abbef44;
        v19 = (v17->f0xce_8 & 0xfa) | 4;
        v17->f0xce_8 = v19;
        v17->f0x4_32 = v18;
        ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147bdd5c8, v19);
        v10 = *(ptr_u *)&g_147bdd5c0;
        v20 = *(uint32_u *)&g_147bdd5bc;
        if (__builtin_expect(!!(v20 == 0), 1)) {
            v12 = v20;
        } else {
            v21 = (uint64_t)v20 << 2;
            v22 = 0;
            do {
                if (*(uint32_u *)(v10 + v22) == v2) {
                    sub_144d9dab0(&g_147bdd5c8); return;
                }
                v22 = v22 + 4;
            } while (v21 != v22);
            v12 = v20;
        }
    } else {
        v23 = sub_144e9b300(v17);
        v24 = (struct s_144e9af80_34 *)a1->f0x18_64;
        if (__builtin_expect(!!((uint8_t)v23 != 0), 0)) {
            sub_1456a3770(v24);
            v25 = (struct s_144e9af80_34 *)a1->f0x18_64;
            v26 = *(uint32_u *)&g_14abbef44;
            v25->f0xce_8 = v25->f0xce_8 & 0xfe;
            v25->f0x4_32 = v26;
            v27 = (struct s_144e9af80_34 *)a1->f0x18_64;
            v27->f0xce_8 = v27->f0xce_8 | 8;
            v27->f0x4_32 = v26;
            sub_140004b40(&g_147bdd5c8);
            v10 = *(ptr_u *)&g_147bdd5c0;
            v28 = *(uint32_u *)&g_147bdd5bc;
            if (v28 == 0) {
                v12 = v28;
            } else {
                v29 = (uint64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(v10 + v30) == v2) {
                        sub_144d9dab0(&g_147bdd5c8); return;
                    }
                    v30 = v30 + 4;
                } while (v29 != v30);
                v12 = v28;
            }
        } else {
            v31 = *(uint32_u *)&g_14abbef44;
            v32 = (v24->f0xce_8 & 0xfa) | 4;
            v24->f0xce_8 = v32;
            v24->f0x4_32 = v31;
            ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147bdd5c8, v32);
            v10 = *(ptr_u *)&g_147bdd5c0;
            v33 = *(uint32_u *)&g_147bdd5bc;
            if (v33 == 0) {
                v12 = v33;
            } else {
                v34 = (uint64_t)v33 << 2;
                v35 = 0;
                do {
                    if (*(uint32_u *)(v10 + v35) == v2) {
                        sub_144d9dab0(&g_147bdd5c8); return;
                    }
                    v35 = v35 + 4;
                } while (v34 != v35);
                v12 = v33;
            }
        }
    }
L_b9:
    if ((uint32_t)v12 == *(uint32_u *)&g_147bdd5b8) {
        sub_1455350b0(&g_147bdd5b8, ((uint32_t)v12 > 1 ? (uint32_t)v12 >> 1 : 1) + (uint32_t)v12);
        v12 = *(uint32_u *)&g_147bdd5bc;
        v10 = *(ptr_u *)&g_147bdd5c0;
    }
    *(uint32_u *)&g_147bdd5bc = (uint32_t)v12 + 1;
    *(uint32_u *)(v10 + (v12 << 2)) = v2;
    sub_144d9dab0(&g_147bdd5c8); return;
}

uint64_t sub_144e9b230(void *a1, struct s_144e9b250_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144e9b250) {
        return ((fn_t)v1)(a2, a2);
    }
    return sub_144e9b250(a2);
}

int32_t sub_144e9b250(struct s_144e9b250_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v7;
    uint8_t v2;
    struct s_144e9b250_33 *v4;
    uint32_t v5;
    struct s_144e9b250_32 *v6;
    uint128_t local_18;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xb0_8 & 1) != 0) {
        return (uint64_t)(uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    v2 = a1->f0x30_8;
    if (__builtin_expect(!!(v2 == 2), 1)) {
        v3 = sub_144db6340(a1->f0x9c_32);
        if (v3 != 0 && (*(uint8_t *)(v3 + 1696) & 0xc) == 0) {
            v1 = *(uint8_t *)(v3 + 1700) & 1;
        }
    } else if (v2 != 3) {
        if (v2 != 4) {
            v1 = 0;
        } else {
            v4 = (struct s_144e9b250_33 *)sub_1450449c0(a1->f0x9c_32);
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v5 = movemask64x2(v_shl64x2(v_zext32to64x2(v4->f0x10_64), 63));
                if (((uint8_t)v5 & 2) == 0) {
                    v1 = v5;
                } else {
                    v1 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                }
            }
        }
    } else {
        v6 = (struct s_144e9b250_32 *)sub_144e59150(a1->f0x9c_32);
        if (v6 != NULL) {
            local_18 = v6->f0x10_64;
            v7 = sub_144e591a0(&local_18);
            return v7;
        }
    }
    return (uint64_t)(uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}

int8_t sub_144e9b300(void *a1)
{
    uint8_t v1, v4, v7;
    struct s_144e9b370_0 *v2;
    uint64_t v3, v6;
    struct s_14436af40_0 *v5;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = sub_144e9b370(v2);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 1;
            }
        }
    }
    v4 = *(uint8_t *)(a1 + *(uint8_t *)&g_14abc3b50 + 192);
    if (__builtin_expect(!!(v4 != 255), 0)) {
        v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 16);
        if (v5 != NULL) {
            v6 = sub_14436af40(v5);
            v7 = 1;
            if ((uint8_t)v6 != 0) {
                return v7;
            }
        }
    }
    return 0;
}

int32_t sub_144e9b370(struct s_144e9b370_0 *a1)
{
    void *v1, *v3, *v7, *v9, *v13, *v14;
    uint32_t v2, v8, v15;
    uint64_t v4, v5, v10, v11, v12;
    struct s_144e9b370_32 *v6;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x30_64;
        v4 = a1->f0x8_64;
        v5 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        local_48 = v4;
        for (;;) {
            v6 = *(ptr_u *)v3;
            if (v6 != NULL && (uint64_t)v6 != a1->f0x20_64) {
                v7 = (void *)v6 + 80;
                local_50 = (uint64_t)v7;
                sub_140004b40(v7);
                v8 = v6->f0x24_32;
                if (v8 != 0) {
                    v9 = (void *)v6->f0x28_64;
                    v10 = (uint64_t)v8 << 3;
                    v11 = 0;
                    do {
                        v12 = *(uint64_u *)(v9 + v11) + 8;
                        v13 = *(ptr_u *)(*(uint64_u *)v12 + 24);
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 26))(v13)   == 3) goto continue_b10;
                        v14 = *(ptr_u *)(*(uint64_u *)v12 + 24);
                        if (VCALL(v14, 3)(v14)   != v4) {
                            sub_144d9dab0(v7);
                            v15 = (v11 & 0xffffffffffffff00) | 1;
                            sub_144d9dab0(v1);
                            return v15;
                        }
                    continue_b10:
                        v11 = v11 + 8;
                    } while (v10 != v11);
                }
                sub_144d9dab0(v7);
            }
            v3 = v3 + 16;
            if (__builtin_expect(!!((uint64_t)v3 == v5), 1)) {
                v15 = 0;
                break;
            }
        }
    } else {
        v15 = 0;
    }
    sub_144d9dab0(v1);
    return v15;
}
