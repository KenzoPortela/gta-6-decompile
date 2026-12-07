#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402b7e10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/audio/audio_1407ebf10.h"
#include "americas/src/sub_story/game/audio/audio_14087a570.h"
#include "americas/src/sub_story/game/frontend/frontend_1408aadb0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140f60150.h"
#include "americas/src/sub_story/game/camera/camera_140f60180.h"
#include "americas/src/sub_story/game/camera/camera_140f601f0.h"
#include "americas/src/sub_story/game/camera/camera_140f602d0.h"
#include "americas/src/sub_story/game/network/network_141745270.h"
#include "americas/src/sub_story/game/script/script_14183ddb0.h"
#include "americas/src/sub_story/game/script/script_141f943c0.h"
#include "americas/src/sub_story/game/scene/scene_142076440.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/renderer/renderer_143a21400.h"
#include "americas/src/sub_story/game/scene/scene_143bec280.h"
#include "americas/src/sub_story/game/scene/scene_143bec370.h"
#include "americas/src/sub_story/game/scene/scene_143bec460.h"
#include "americas/src/sub_story/game/scene/scene_143bec550.h"
#include "americas/src/sub_story/game/physics/physics_143bf2390.h"
#include "americas/src/sub_story/game/physics/physics_143bf2420.h"
#include "americas/src/sub_story/game/physics/physics_143bf2560.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/renderer/renderer_145038720.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_1453f1a40.h"
#include "americas/src/sub_story/game/peds/peds_1455b60a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458139b0.h"

int32_t sub_140f5ec40(struct s_140f5ec40_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if ((a1->f0x2c1_8 & 0x20) == 0) {
        return 0;
    }
    v1 = sub_140f5ed00(a1->f0x8_64, (uint8_t)a1->f0x2b8_16);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)v1 == 6), 1)) {
        if ((a1->f0x2c2_8 & 1) == 0) {
            return v2;
        }
        if ((uint8_t)sub_140f5ecd0(a1->f0x8_64, __noarg)   != 0) {
            a1->f0x2c2_8 = a1->f0x2c2_8 & 0xfe;
        }
        return v2;
    }
    if (__builtin_expect(!!((uint32_t)v1 != 0), 1)) {
        if (__builtin_expect(!!((uint32_t)v1 != 2), 1)) {
            return v2;
        }
        sub_140ac0c40(a1->f0x8_64);
        return v2;
    }
    sub_140f5f1c0(a1);
    sub_140f5f200(a1);
    a1->f0x2c1_8 = a1->f0x2c1_8 & 0xdf;
    return 0;
}

int32_t sub_140f5ecd0(uint64_t a1, uint64_t a2)
{
    uint64_t rax;
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        rax = VCALL(v1, 63)(v1, 3);
        a1 = __clobbered_rcx;
    }
    return (a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

int32_t sub_140f5ed00(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_140f5ed00_32 *v3;
    uint64_t v4, v5;
    struct s_140f5ed00_33 *v6;

    if ((a2 & 2) == 0) {
        v1 = 1;
    } else {
        v2 = (void *)(a1 & 0xfffffffffffffff0);
        v3 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v2)) + 32)));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x60_64;
        }
        v5 = ((uint64_t)(sub_140f5edd0(v4)));
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v2)) + 40) == 0), 1)) {
            if (__builtin_expect(!!(v5 == 0 || (*(uint8_t *)v5 & 2) == 0), 1)) {
                return 6;
            }
        }
        if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v2)) + 48) & 0x1f)) & 1), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
                if (v5 == 0) {
                    return 2;
                }
                if ((*(uint8_t *)v5 & 1) == 0) {
                    return 2;
                }
            }
        }
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v2)) + 52) & 1) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144f4e390(((uint64_t)(v2)), 3) == 0), 1)) {
                return 4;
            }
        }
        v6 = (struct s_140f5ed00_33 *)sub_140f5f150(*(uint32_u *)(((char *)(v2)) + 156));
        if (v6 != NULL && v6->f0x10_64 == 0) {
            v1 = 7;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void *sub_140f5edd0(uint64_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v19;
    void *v2, *v4, *v8, *v12, *v15;
    uint128_t v5, v13;
    struct s_140f5edd0_32 *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = (uint32_t)a1 >> 7;
    v4 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = ((struct s_1407ebf10_33 *)(*(ptr_u *)v2));
        if (v6 == NULL) goto L_140f5ee8b;
        v7 = v6->f0x218_32;
        if (v7 == 0) goto L_140f5ee8b;
        v8 = (void *)v6->f0x220_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != a1) goto continue_140f5ee65;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_140f5ee8b;
                    return ((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24;
                continue_140f5ee65:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_140f5ee8b:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v4);
    return NULL;
}

int32_t class_1462e6510::class_14633e180__vf63_off1(uint64_t a2)
{
    struct s_140f5eec0_32 *v1;
    uint32_t v2, v9, v10, v12, v15, v16, v19, v21;
    uint64_t v3, v8, v11, v14, v17;
    struct s_140f5eec0_35 *v4;
    uint8_t v5;
    void *v6, *v18;
    struct s_140f5eec0_36 *v7;
    bool v13;
    struct s_140f5eec0_37 *v20;
    struct s_14087a7f0_0 *v22;
    struct s_140f5eec0_38 *v23;
    struct s_140f5eec0_39 *v24;
    uint8_t local_60[32];
    uint8_t local_40[9];

    v1 = (struct s_140f5eec0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((v1->f0x84_8 & 8) == 0) {
        return 0;
    }
    v2 = (uint32_t)(uint8_t)a2 & 1;
    if (v2 != 0) {
        if ((uint8_t)((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(1) == 0) {
            return 0;
        }
        v3 = class_1462e6510__vf21(this);
        a2 = (uint32_t)a2;
        if (v3 == 0) {
            if (__builtin_expect(!!((v1->f0x9a_8 & 0x7f) == 30 || (this->f0xb0_32 & 0x10) == 0), 1)) {
                v4 = ((struct s_140057c80_37 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 8) + 24)));
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v5 = v4->f0x6c_16 > 1;
                }
            } else {
                v5 = 0;
            }
            v6 = (void *)sub_144e3bfa0(this);
            v7 = (struct s_140f5eec0_36 *)sub_144e8f430(v6, *(uint32_u *)&g_14aae388c);
            if (v7 == NULL) {
                if (v5 != 0) {
                    sub_140ae0b10(((struct s_1400016d0_33 *)(this)), 0);
                    goto L_b18;
                }
            } else if ((((v7->f0x8_32 != 0) | v5) & 1) != 0) {
                sub_140ae0b10(((struct s_1400016d0_33 *)(this)), 0);
                goto L_b18;
            }
            if (__builtin_expect(!!((uint8_t)sub_144f42e00(((struct s_1400016d0_33 *)(this))) != 0), 0)) {
                sub_140ae0b10(((struct s_1400016d0_33 *)(this)), 0);
            }
        }
    }
L_b18:
    if (((uint8_t)a2 & 2) == 0) {
        return v2;
    }
    v8 = ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(2);
    v9 = v8;
    if (this->f0xc0_16 == 10) {
        sub_1453f1a40(this);
        return v9;
    }
    if (*(uint8_t *)&g_147c18b80 != 1) {
        *(ptr_u *)local_60 = local_40;
        *(ptr_u *)&local_60[8] = (void *)sub_142bf7a20;
        *(ptr_u *)local_40 = this;
        *(uint8_t *)&local_40[8] = v8;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_60)));
    } else {
        v10 = *(uint32_u *)&g_14957f1c0;
        v11 = *(uint32_u *)&g_14957f1c4;
        for (;;) {
            if ((uint32_t)v11 == v10) break;
            v12 = atomic_cas32((uint64_t)&g_14957f1c4, (uint32_t)v11, (uint32_t)(v11 + 1));
            v13 = (uint32_t)v11 == v12;
            v14 = v13 ? v11 : (uint64_t)v12;
            if ((uint32_t)v11 == v12) {
                v15 = *(uint32_u *)local_60;
                v16 = *(uint32_u *)&local_60[3];
                v17 = (uint64_t)(uint32_t)v14 << 4;
                *(ptr_u *)(g_14957f1c8 + v17) = this;
                *(uint8_t *)(g_14957f1d0 + v17) = v8;
                *(uint32_u *)(g_14957f1d1 + v17) = v15;
                *(uint32_u *)(g_14957f1d4 + v17) = v16;
                break;
            }
            v11 = v14;
        }
    }
    v18 = ((char *)((void *)v1)) + 16;
    if (sub_144e8f430(v18, *(uint32_u *)&g_14999ec04) != 0) {
        sub_1401de7d0(((struct s_1400016d0_33 *)(this)));
    }
    v19 = this->f0x9c_32;
    v20 = (struct s_140f5eec0_37 *)sub_1450d94f0(v19);
    if (v20 == NULL || v20->f0x68_8 != 1) {
        v21 = v19;
    } else {
        sub_1401de7d0(((struct s_1400016d0_33 *)(this)));
        v21 = this->f0x9c_32;
    }
    v22 = (struct s_14087a7f0_0 *)sub_144e34260(v21);
    if (v22 != NULL) {
        v23 = (struct s_140f5eec0_38 *)sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
        if (v23 == NULL || v23->f0xda_8 == 0) {
            sub_14087a7f0(v22);
        } else {
            sub_142076440(v22);
        }
        if ((this->f0x101_8 & 0x40) == 0) {
            sub_1453f1a40(this);
        } else if (sub_144e8f430(v18, *(uint32_u *)&g_14999ee14) != 0) {
            sub_1453f1a40(this);
        }
    }
    sub_1440ce620(local_60, ((struct s_1400016d0_33 *)(this)));
    sub_142bf7a40(((struct s_1400016d0_33 *)(this)), *(uint32_u *)local_60);
    v24 = (struct s_140f5eec0_39 *)sub_1455b60a0(this->f0x9c_32);
    if (v24 != NULL) {
        sub_14183ddb0(((struct s_14183ddd0_0 *)(v24->f0x10_64)));
    }
    sub_143a21400(this);
    return v9;
}

void *sub_140f5f150(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf415 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_140f5f1c0(struct s_140f5f1c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        sub_140f5f2e0(&local_14, ((struct s_140001440_32 *)(v1)));
        v2 = local_14;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if (a1->f0x268_32 != v2) {
                a1->f0x268_32 = v2;
            }
        }
    }
    return;
}

void sub_140f5f200(struct s_140f5f200_0 *a1)
{
    void *v1, *v4, *v9, *v12;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v17;
    uint128_t v6, v10;
    struct s_140f5f5d0_2 *v16;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x268_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_1492ab2e0;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1492ab2e8;
    v5 = v3 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v2) goto continue_140f5f280;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = ((struct s_140f5f5d0_2 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                if (v16 == NULL) {
                    return;
                }
                sub_140f5f5d0(a1, ((struct s_1400016d0_33 *)(v1)), v16); return;
            continue_140f5f280:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_140f5f2e0(void *a1, struct s_140f5f2e0_1 *a2)
{
    struct s_140f5f2e0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v12, v13, v16, v17, v20, v22, v23, v24, v27, v29, v30, v31, v32, v33,
        v39, v41, v43, v45;
    bool v4, v35, v42, v47, v51;
    uint64_t v7, v9, v10, v40;
    void *v11, *v18, *v21, *v25, *v28, *v34, *v36, *v38;
    uint128_t v14, v15, v19, v26;
    uint16_t v37;
    int64_t v44, v46, v48, v49, v50;
    uint64_t local_48;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = (struct s_140f5f2e0_32 *)sub_140f5f150(a2->f0x9c_32);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_14a9ec910, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a9ec900;
            if (v5 == 0) {
                v6 = 0;
                *(uint32_u *)a1 = v6;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
            }
            v7 = v1->f0x10_64;
            v8 = v5 - 1;
            v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v12 = (v10 >> 33) ^ v10;
            v11 = *(ptr_u *)&g_14a9ec908;
            v13 = v12 >> 7;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v16 = v13;
            for (;;) {
                v17 = v16 & v8;
                v18 = ((char *)(v11)) + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v15));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(((char *)(v21)) + (v23 << 4)) == v7) {
                            if ((v23 | (v17 << 4)) == -1) {
                                v6 = 0;
                                *(uint32_u *)a1 = v6;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
                            }
                            for (;;) {
                                v24 = v13 & v8;
                                v25 = ((char *)(v11)) + (uint64_t)v24 * 272;
                                v26 = *(uint128_t *)v25;
                                v27 = movemask8x16(v_eq8x16(v26, v15));
                                if (v27 != 0) {
                                    v28 = ((char *)(v25)) + 16;
                                    v29 = (uint16_t)v27;
                                    for (;;) {
                                        v30 = ctz32(v29);
                                        if (*(uint64_u *)(((char *)(v28)) + (v30 << 4)) == v7) {
                                            v31 = v30 | (v24 << 4);
                                            goto break_b38;
                                        }
                                        v32 = (v29 - 1) & v29;
                                        if (v32 == 0) break;
                                        v29 = v32;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                                    v31 = 0xffffffff;
                                    break;
                                }
                                v13 = v24 + 1;
                            }
                        break_b38:
                            v34 = *(ptr_u *)&g_1476d4810;
                            v33 = v1->f0x20_32;
                            v35 = v31 == -1;
                            v36 = (void *)((v35 ? 0 : (v35 ? 0 : ((v31 & 0xf) << 4) + ((uint64_t)v11 + (uint64_t)(v31 >> 4) * 272) + 16) + 8) + 6);
                            do {
                                v37 = *(uint16_u *)v36;
                                if (v37 == 0xffff) {
                                    v6 = 0;
                                    *(uint32_u *)a1 = v6;
                                    sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
                                }
                                v38 = ((char *)(v34)) + (uint64_t)v37 * 20;
                                v36 = ((char *)(v38)) + 16;
                            } while (*(uint32_u *)(((char *)(v38)) + 12) != v33);
                            v6 = *(uint32_u *)(((char *)(v38)) + 8);
                            *(uint32_u *)a1 = v6;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
                        }
                        v39 = (v22 - 1) & v22;
                        if (v39 == 0) break;
                        v22 = v39;
                    }
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v6 = 0;
                    break;
                }
                v16 = v17 + 1;
            }
            *(uint32_u *)a1 = v6;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
        }
        v40 = v2;
        v41 = atomic_cas32((uint64_t)&g_14a9ec910, v2, v2 + 256);
        v42 = v2 == v41;
        if (v2 != v41) {
            v2 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
        if (v43 != 0) {
            v44 = *(uint64_u *)&g_14a9ec918;
            v45 = v43;
            for (;;) {
                if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                    pause();
                    v44 = *(uint64_u *)&g_14a9ec918;
                } else {
                    v46 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v47 = v44 == v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) goto L_b19;
                    v44 = v48;
                }
                if (v45 == 1) break;
                v45 = v45 - 1;
            }
        }
        v49 = *(uint64_u *)&g_14a9ec918;
        do {
            local_48 = v49;
            for (; v49 <= 4294967295; v49 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a9ec918, 1, &local_48) != 0) goto L_b19;
            }
            v50 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (local_48 != (uint64_t)v49);
    L_b19:
        v2 = v40;
    }
}

uint64_t sub_140f5f5d0(struct s_140f5f5d0_0 *a1, struct s_140f5f9c0_1 *a2, struct s_140f5f5d0_2 *a3)
{
    uint32_t v1, v6, v8, v9, v10, v11;
    void *v2, *v4;
    uint128_t v3;
    uint8_t v5;
    uint16_t v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x268_32;
    if (a1->f0x280_32 != v1) {
        a1->f0x280_32 = v1;
    }
    sub_14015fd00(((struct s_14015fd00_0 *)(((char *)((void *)a1)) + 288)));
    sub_140f5fd80(a1, ((struct s_140f5f830_1 *)(a3)), 1);
    a1->f0x10c_32 = 0;
    sub_140f5f830(a1, ((struct s_140f5f830_1 *)(a3)), 1);
    a1->f0x2b8_8 = a1->f0x2b8_8 & 0xfe;
    sub_140f5f7c0(a1);
    v2 = ((char *)((void *)a2)) + 112;
    v3 = *(uint128_t *)v2;
    local_48 = v3;
    sub_144dc3790(&local_48, &local_68);
    v4 = ((char *)((void *)a1)) + 512;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v4, local_68)) & 7) != 0) {
        *(uint128_t *)v4 = local_68;
        v3 = *(uint128_t *)v2;
    }
    local_58 = v3;
    sub_144dc3790(&local_58, &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = local_68;
    a1->f0x190_32 = 0;
    v5 = ((a1->f0x2c0_8 & 0xfd) | ((a3->f0x4_8 >> 1) & 2)) ^ 2;
    a1->f0x2c0_8 = v5;
    a1->f0x2c0_8 = (v5 & 0xfb) | ((a3->f0x4_8 >> 3) & 4);
    v6 = a3->f0x4_32;
    v7 = a1->f0x298_16;
    v8 = v6 & 2;
    if (__builtin_expect(!!((uint8_t)(v8 >> 1) != (uint8_t)(((uint32_t)v7 & 0x10) >> 4)), 0)) {
        v9 = (v8 << 3) | ((uint32_t)v7 & 0xffffffef);
        a1->f0x298_16 = v9;
        v10 = v9;
    } else {
        v10 = v7;
    }
    if (__builtin_expect(!!(((uint8_t)v6 & 1) != (uint8_t)((v10 & 0x40) >> 6)), 0)) {
        v11 = ((v6 & 1) << 6) | (v10 & 0xffffffbf);
        a1->f0x298_16 = v11;
        v10 = v11;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 352) = *(uint128_t *)(((char *)((void *)a3)) + 16);
    a1->f0x170_32 = a3->f0x20_32;
    a1->f0x2c1_8 = (a1->f0x2c1_8 & 0xf7) | ((a3->f0x4_8 >> 1) & 8);
    if (__builtin_expect(!!(((uint8_t)v10 & 0x10) != 0), 0)) {
        sub_140f5f800(a1);
    }
    local_78 = 0;
    return sub_140f5f9c0(a1, a2, ((struct s_140f5f9c0_2 *)(a3)), 0, __unset(stack_28), __unset(stack_30));
}

void sub_140f5f7c0(void *a1)
{
    void *v1, *v2, *v3;

    v1 = ((char *)(a1)) + 705;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    v2 = ((char *)(a1)) + 704;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
    v3 = ((char *)(a1)) + 697;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    sub_140ac0c20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 288))), a1); return;
}

void sub_140f5f800(struct s_140f5f800_0 *a1)
{
    a1->f0x2c0_8 = a1->f0x2c0_8 | 0x20;
    sub_140ac0c20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 296))), a1); return;
}

void sub_140f5f830(struct s_140f5f830_0 *a1, struct s_140f5f830_1 *a2, uint8_t a3)
{
    void *v1, *v4, *v5, *v10;
    uint32_t v2, v9, v11, v15, v18;
    uint16_t v3;
    struct s_140f5f830_32 *v6;
    uint64_t v7, v8, v12, v13, v14, v16, v19;
    struct s_140f5f830_33 *v17;
    uint8_t local_4c[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    a1->f0x118_8 = 1;
    v2 = *(uint32_u *)(((char *)(v1)) + 48);
    if (!(((uint32_t)28 >> (v2 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)sub_1400c71d0((uint8_t)v2) == 0) {
        return;
    }
    v3 = a2->f0x48_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x40_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v6 = ((struct s_140f5f830_32 *)(*(ptr_u *)v4));
        if (v6 == NULL) goto continue_b15;
        if (v6->f0x20_32 != 0) {
            sub_140f60150(local_4c, v6->f0x38_32, a2->f0x34_32);
            v7 = sub_140f60180(*(uint32_u *)local_4c);
            v8 = sub_140f601f0((uint8_t)v7);
            if (__builtin_expect(!!(*(uint8_t *)(v8 + 112) != 0 || *(uint8_t *)(v8 + 216) == 1), 0)) {
                v9 = a1->f0x10c_32;
                if (v9 != 0) {
                    v10 = (void *)a1->f0x110_64;
                    v11 = v6->f0x20_32;
                    v12 = (uint64_t)v9 << 3;
                    v13 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v10)) + v13) == v11) goto L_b9;
                        v13 = v13 + 8;
                    } while (v12 != v13);
                }
                v14 = ((uint64_t)(sub_143bf2390(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 264)))));
                v15 = v6->f0x20_32;
                *(uint64_u *)&local_4c[4] = v14;
                *(uint64_u *)v14 = v15;
                v16 = sub_143bf2420(((struct s_14018aa50_32 *)(v1)), v15);
                *(uint8_t *)(*(uint64_u *)&local_4c[4] + 4) = v16;
            }
        }
    L_b9:
        if (a3 == 0) goto continue_b15;
        v17 = (struct s_140f5f830_33 *)v6->f0x30_64;
        if (v17 == NULL) goto continue_b15;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, 0xdfba74c5)   == 0) goto continue_b15;
        v18 = v17->f0x8_32;
        if (v18 == 0) goto continue_b15;
        v19 = ((uint64_t)(sub_140f602d0(a1, v18)));
        if (v19 != 0) {
            sub_140f5f830(a1, ((struct s_140f5f830_1 *)(v19)), 0);
        }
    continue_b15:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return;
}

int8_t class_146340460__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xa2f59bd1) | (a2 == 0xdfba74c5);
}

uint64_t sub_140f5f9c0(struct s_140f5f9c0_0 *a1, struct s_140f5f9c0_1 *a2, struct s_140f5f9c0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v16, v18, v24, v25, v27;
    void *v2, *v10, *v11;
    uint64_t v3, v6, v7, v8, v12, v13, v26;
    struct s_140f5f9c0_32 *v4;
    uint8_t v5, v20, v22, v23;
    int16_t v9;
    struct s_140f5f9c0_33 *v14;
    struct class_146600350 *v15;
    struct s_140f5f9c0_34 *v17, *v19;
    bool v21;
    uint8_t local_176;
    uint8_t local_175[13];
    uint8_t local_164[12];
    uint64_t local_158;
    uint8_t local_150[272];

    v1 = a3->f0x24_32;
    *(uint32_u *)&local_175[1] = a4;
    v2 = (void *)sub_1401611e0(v1);
    if (v2 != NULL) {
        local_158 = (uint64_t)a2;
        *(ptr_u *)local_150 = a2;
        *(uint64_u *)&local_150[8] = 0;
        *(uint8_t *)&local_150[16] = 0;
        *(uint32_u *)&local_150[20] = 1;
        *(uint8_t *)&local_150[15] = 1;
        VCALL(v2, 1)(v2, &local_158);
    }
    v3 = *(uint64_u *)&g_14ab56e38;
    local_158 = (uint64_t)a2;
    *(uint16_u *)local_150 = 0;
    *(uint16_u *)&local_150[72] = 0;
    *(uint8_t *)&local_150[2] = 1;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_150[112] = 0;
    *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_150[264] = ((char *)((void *)a1)) + 184;
    sub_144ed0120(local_150, 0, ((void *)(v3)));
    sub_144ed0120(local_150, 1, ((void *)(local_158)));
    v4 = (struct s_140f5f9c0_32 *)local_158;
    for (;;) {
        v4 = (struct s_140f5f9c0_32 *)sub_144de6230(v4->f0x9c_32);
        if (v4 == NULL) break;
        if (v4->f0x30_8 == 3) {
            sub_144ed0120(local_150, 2, v4);
            break;
        }
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_1492ab420))) == 0) {
        v5 = 1;
    } else {
        v5 = (uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_1492ab440)));
    }
    v6 = sub_145038720(a2->f0x9c_32);
    *(ptr_u *)&local_164[4] = a2;
    if (v5 == 0 || (uint8_t)v6 == 0) {
        v7 = sub_141f943c0(a2, 0, 0);
        if (v7 == 0) {
            v8 = (v7 & 0xffffffffffffff00) | 64;
        } else {
            v8 = 0;
        }
    } else {
        v8 = 0;
    }
    *(uint8_t *)local_175 = v8;
    v9 = a3->f0x48_16;
    if (v9 == 0) {
        return v8;
    }
    v10 = (void *)a3->f0x40_64;
    v11 = (void *)a6;
    *(ptr_u *)&local_175[5] = v10;
    v12 = 0;
    v13 = (uint32_t)v9 << 3;
    do {
        v14 = ((struct s_140f5f9c0_33 *)(*(ptr_u *)(((char *)(v10)) + (v12 << 3))));
        local_176 = v12;
        if (v14 == NULL) goto continue_b37;
        v15 = (struct class_146600350 *)v14->f0x40_64;
        if (v15 != NULL) {
            v8 = sub_14519fae0(v15, ((struct s_1400704c0_1 *)(local_150)));
            if ((uint8_t)v8 == 0) goto continue_b37;
        }
        if (a1->f0x2b0_32 != 0) {
            v16 = v14->f0x58_32;
            if (!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v16 >> 5) << 2) + 688) >> (v16 & 0x1f)) & 1)) {
                v8 = v16;
                goto continue_b37;
            }
        }
        if (sub_141745900(a3->f0x38_32) != 0) {
            v8 = sub_1458139b0(a1);
        } else {
            v8 = ((uint64_t)(sub_141745900(v14->f0x3c_32)));
            if (v8 != 0) {
                v8 = sub_1458139b0(a1);
            }
        }
        v17 = (struct s_140f5f9c0_34 *)v14->f0x30_64;
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 2))(v17);
            if (v18 == 0x8538e60) {
                v8 = ((uint64_t)(sub_143bec370(v17->f0x8_32)));
            } else if (v18 == 0x67548a46) {
                v8 = ((uint64_t)(sub_143bec460(v17->f0x8_32)));
            } else {
                if (v18 != 0x797eef62) goto L_b30;
                v8 = ((uint64_t)(sub_143bec280(v17->f0x8_32)));
            }
            if (v8 == 0) {
                return v8;
            }
            v17 = (struct s_140f5f9c0_34 *)VCALL(v8, 1)(v8, &local_158);
            if (v17 == NULL) {
                return (uint64_t)v17;
            }
        L_b30:
            v19 = (struct s_140f5f9c0_34 *)v14->f0x30_64;
            v8 = VCALL(v19, 1)(v19, 0xdfba74c5);
            if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
                v20 = local_176;
                v21 = v11 == NULL;
                v22 = v21 ? 0 : (uint32_t)v20;
                if (v21) {
                    v23 = v20;
                } else {
                    v23 = *(uint8_t *)v11;
                }
                v8 = sub_143bec550(a1, v17, ((struct s_140052c00_37 *)(*(uint64_u *)&local_164[4])), ((void *)(a5)), ((uint64_t)(a3)), ((uint64_t)(v14)), v23, v22, ((uint64_t)(local_175)), *(uint32_u *)&local_175[1]);
                v10 = *(ptr_u *)&local_175[5];
                goto continue_b37;
            }
            if (v11 != NULL) {
                v10 = *(ptr_u *)&local_175[5];
                goto continue_b37;
            }
            v24 = v19->f0x8_32;
            if (v24 != 0) {
                v8 = ((uint64_t)(sub_140f602d0(a1, v24)));
                if (v8 != 0) {
                    sub_140f60150(local_164, v14->f0x38_32, a3->f0x34_32);
                    v25 = *(uint32_u *)local_164;
                    v26 = *(uint64_u *)&local_164[4];
                    v27 = v25 != 0 ? v25 : *(uint32_u *)&local_175[1];
                    *(uint32_u *)&local_175[1] = v27;
                    v8 = sub_140f5f9c0(a1, ((struct s_1400016d0_33 *)(v26)), ((struct s_140f5f9c0_2 *)(v8)), v27, ((uint64_t)(v14)), ((uint64_t)(&local_176)));
                }
                v10 = *(ptr_u *)&local_175[5];
                goto continue_b37;
            }
        }
        v10 = *(ptr_u *)&local_175[5];
    continue_b37:
        v12 = v12 + 1;
        v13 = v13 - 8;
    } while (v13 != 0);
    return v8;
}

void sub_140f5fd80(struct s_140f5fd80_0 *a1, struct s_140f5fd80_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint64_t v1, v9, v11, v15, v16, v17, v18, v20, v24, v25, v26, v27, v29, v33, v34, v37, v38, v39, v40,
        v42, v46, v47, v50, v51;
    uint8_t v2;
    struct s_140f5fd80_32 *v3;
    uint16_t v4, v10, v19, v28, v41;
    void *v5, *v6, *v7, *v14, *v23, *v32, *v36, *v45, *v49;
    struct s_140f5fd80_33 *v8;
    uint32_t v12, v13, v21, v22, v30, v31, v35, v43, v44, v48, v53;
    struct s_140f5fd80_34 *v52;
    uint8_t local_6c[20];
    uint8_t local_54[12];
    uint32_t local_44;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x2c1_8 & 0xef;
    v3 = (struct s_140f5fd80_32 *)((rax & 0xffffffffffffff00) | v2);
    a1->f0x2c1_8 = v2;
    a1->f0x140_8 = 1;
    if (*(uint8_t *)(v1 + 48) != 4) {
        return;
    }
    v4 = a2->f0x48_16;
    if (v4 == 0) {
        a1->f0x2c1_8 = (((a1->f0x134_32 | a1->f0x124_32) != 0) << 4) | (uint8_t)(uint64_t)v3;
        return;
    }
    v5 = (void *)a2->f0x40_64;
    v6 = ((char *)((void *)a1)) + 288;
    v7 = ((char *)(v5)) + ((uint64_t)v4 << 3);
    do {
        v8 = ((struct s_140f5fd80_33 *)(*(ptr_u *)v5));
        if (v8 == NULL) goto continue_b12;
        sub_140f60150(&local_44, v8->f0x38_32, a2->f0x34_32);
        v9 = sub_140f60180(local_44);
        v3 = (struct s_140f5fd80_32 *)sub_140f601f0((uint8_t)v9);
        v10 = v3->f0x20_16;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            *(ptr_u *)&local_6c[12] = v3;
            v11 = v3->f0x18_64;
            *(uint64_u *)&local_6c[4] = v11;
            *(uint64_u *)&local_54[4] = v11 + ((uint64_t)v10 << 2);
            for (;;) {
                v12 = *(uint32_u *)*(uint64_u *)&local_6c[4];
                *(uint32_u *)local_6c = v12;
                v13 = a1->f0x124_32;
                if (v13 == 0) {
                    sub_143bf2560(((struct s_14015fd00_0 *)(v6)), local_6c);
                } else {
                    v14 = (void *)a1->f0x128_64;
                    v15 = (uint64_t)v13 << 3;
                    v16 = 0;
                    while (*(uint32_u *)(((char *)(v14)) + v16) != v12) {
                        v16 = v16 + 8;
                        if (v15 == v16) {
                            sub_143bf2560(((struct s_14015fd00_0 *)(v6)), local_6c);
                            break;
                        }
                    }
                }
                v17 = *(uint64_u *)&local_6c[4] + 4;
                v18 = *(uint64_u *)&local_54[4];
                *(uint64_u *)&local_6c[4] = v17;
                if (v17 == v18) {
                    v3 = ((struct s_140f5fd80_32 *)(*(ptr_u *)&local_6c[12]));
                    break;
                }
            }
        }
        v19 = v3->f0x88_16;
        if (v19 != 0) {
            *(ptr_u *)&local_6c[12] = v3;
            v20 = v3->f0x80_64;
            *(uint64_u *)&local_6c[4] = v20;
            *(uint64_u *)&local_54[4] = v20 + ((uint64_t)v19 << 2);
            for (;;) {
                v21 = *(uint32_u *)*(uint64_u *)&local_6c[4];
                *(uint32_u *)local_6c = v21;
                v22 = a1->f0x124_32;
                if (v22 == 0) {
                    sub_143bf2560(((struct s_14015fd00_0 *)(v6)), local_6c);
                } else {
                    v23 = (void *)a1->f0x128_64;
                    v24 = (uint64_t)v22 << 3;
                    v25 = 0;
                    while (*(uint32_u *)(((char *)(v23)) + v25) != v21) {
                        v25 = v25 + 8;
                        if (v24 == v25) {
                            sub_143bf2560(((struct s_14015fd00_0 *)(v6)), local_6c);
                            break;
                        }
                    }
                }
                v26 = *(uint64_u *)&local_6c[4] + 4;
                v27 = *(uint64_u *)&local_54[4];
                *(uint64_u *)&local_6c[4] = v26;
                if (v26 == v27) {
                    v3 = ((struct s_140f5fd80_32 *)(*(ptr_u *)&local_6c[12]));
                    break;
                }
            }
        }
        v28 = v3->f0x30_16;
        if (v28 != 0) {
            *(ptr_u *)&local_6c[12] = v3;
            v29 = v3->f0x28_64;
            *(uint64_u *)&local_6c[4] = v29;
            *(uint64_u *)&local_54[4] = v29 + ((uint64_t)v28 << 2);
            for (;;) {
                v30 = *(uint32_u *)*(uint64_u *)&local_6c[4];
                *(uint32_u *)local_6c = v30;
                if (__builtin_expect(!!(v30 == -1), 0)) {
                    v31 = a1->f0x124_32;
                    if (v31 != 0) {
                        v32 = (void *)a1->f0x128_64;
                        v33 = (uint64_t)v31 << 3;
                        v34 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v32)) + v34) == 7) goto L_b48;
                            v34 = v34 + 8;
                        } while (v33 != v34);
                    }
                    *(uint32_u *)local_54 = 7;
                    sub_143bf2560(((struct s_14015fd00_0 *)(v6)), local_54);
                } else {
                    v35 = a1->f0x134_32;
                    if (v35 == 0) {
                        sub_143bf2560(((struct s_14015fd00_0 *)(((char *)((void *)a1)) + 304)), local_6c);
                    } else {
                        v36 = (void *)a1->f0x138_64;
                        v37 = (uint64_t)v35 << 3;
                        v38 = 0;
                        while (*(uint32_u *)(((char *)(v36)) + v38) != v30) {
                            v38 = v38 + 8;
                            if (v37 == v38) {
                                sub_143bf2560(((struct s_14015fd00_0 *)(((char *)((void *)a1)) + 304)), local_6c);
                                break;
                            }
                        }
                    }
                }
            L_b48:
                v39 = *(uint64_u *)&local_6c[4] + 4;
                v40 = *(uint64_u *)&local_54[4];
                *(uint64_u *)&local_6c[4] = v39;
                if (__builtin_expect(!!(v39 == v40), 1)) {
                    v3 = ((struct s_140f5fd80_32 *)(*(ptr_u *)&local_6c[12]));
                    break;
                }
            }
        }
        v41 = v3->f0x98_16;
        if (v41 != 0) {
            v42 = v3->f0x90_64;
            *(uint64_u *)&local_6c[12] = v42;
            *(uint64_u *)&local_6c[4] = v42 + ((uint64_t)v41 << 2);
            for (;;) {
                v43 = *(uint32_u *)*(uint64_u *)&local_6c[12];
                *(uint32_u *)local_6c = v43;
                if (__builtin_expect(!!(v43 == -1), 0)) {
                    v44 = a1->f0x124_32;
                    if (v44 != 0) {
                        v45 = (void *)a1->f0x128_64;
                        v46 = (uint64_t)v44 << 3;
                        v47 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v45)) + v47) == 7) goto L_b61;
                            v47 = v47 + 8;
                        } while (v46 != v47);
                    }
                    *(uint32_u *)local_54 = 7;
                    sub_143bf2560(((struct s_14015fd00_0 *)(v6)), local_54);
                } else {
                    v48 = a1->f0x134_32;
                    if (v48 == 0) {
                        sub_143bf2560(((struct s_14015fd00_0 *)(((char *)((void *)a1)) + 304)), local_6c);
                    } else {
                        v49 = (void *)a1->f0x138_64;
                        v50 = (uint64_t)v48 << 3;
                        v51 = 0;
                        while (*(uint32_u *)(((char *)(v49)) + v51) != v43) {
                            v51 = v51 + 8;
                            if (v50 == v51) {
                                sub_143bf2560(((struct s_14015fd00_0 *)(((char *)((void *)a1)) + 304)), local_6c);
                                break;
                            }
                        }
                    }
                }
            L_b61:
                v3 = (struct s_140f5fd80_32 *)(*(uint64_u *)&local_6c[12] + 4);
                *(ptr_u *)&local_6c[12] = v3;
                if ((uint64_t)v3 == *(uint64_u *)&local_6c[4]) break;
            }
        }
        if (a3 == 0) goto continue_b12;
        v52 = (struct s_140f5fd80_34 *)v8->f0x30_64;
        if (v52 == NULL) goto continue_b12;
        v3 = (struct s_140f5fd80_32 *)VCALL(v52, 1)(v52, 0xdfba74c5);
        if ((uint8_t)(uint64_t)v3 == 0) goto continue_b12;
        v53 = v52->f0x8_32;
        if (v53 == 0) goto continue_b12;
        v3 = (struct s_140f5fd80_32 *)sub_140f602d0(a1, v53);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            ((void (*)(FD_ANYARGS))sub_140f5fd80)(a1, v3, 0,   &v3);
        }
    continue_b12:
        v5 = ((char *)(v5)) + 8;
    } while (v5 != v7);
    v3 = (struct s_140f5fd80_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | (a1->f0x2c1_8 & 0xef));
    a1->f0x2c1_8 = (((a1->f0x134_32 | a1->f0x124_32) != 0) << 4) | (uint8_t)(uint64_t)v3;
    return;
}
