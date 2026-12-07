#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1446988f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_142ea3890.h"
#include "americas/src/sub_story/game/task/ai_1434f0150.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/streaming/streaming_143733fa0.h"
#include "americas/src/sub_story/game/audio/audio_144531520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"

int32_t class_14665f3d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 6), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144698c10(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                ((struct class_1466d4b80 *)((struct class_1466d4b80 *)this))->vf31();
                return 0;
            }
            if (a3 == 1) {
                sub_144699100(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144698f30(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                ((struct class_1466d4b80 *)((struct class_1466d4b80 *)this))->vf31();
                return 0;
            }
            if (a3 == 1) {
                sub_144699510(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144699290(this);
            return 0;
        case 3:
            if (a3 == 2) {
                ((struct class_1466d4b80 *)((struct class_1466d4b80 *)this))->vf31();
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144699920(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446995e0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144699eb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144699c80(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14469a200(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144699fa0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14665f3d0::vf28()
{
    struct s_144698ac0_1 *v1;
    uint32_t v2;

    v1 = (struct s_144698ac0_1 *)this->f0x138_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_144698ac0(this->f0xd0_32, v1);
    }
    return v2;
}

uint64_t class_14665f3d0::vf31()
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x190_32 != -1) {
        this->f0x190_32 = 0xffffffff;
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 320)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144531520(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), v1, 0);
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

int8_t sub_144698ac0(uint32_t a1, struct s_144698ac0_1 *a2)
{
    uint32_t v1;
    struct s_144698ac0_32 *v2;
    struct s_144698ac0_33 *v3;
    struct s_144698ac0_34 *v4;
    struct s_144698ac0_35 *v5;
    struct s_144698ac0_36 *v6;

    if (__builtin_expect(!!((uint8_t)sub_144698b90(a2) != 0), 0)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144698ac0_32 *)sub_144dd1230(v1);
    v3 = (struct s_144698ac0_33 *)sub_144e63d10(v1);
    if (((v3 == NULL) | (v2 == NULL)) == 0) {
        v4 = (struct s_144698ac0_34 *)v3->f0x928_64;
        if (v4 != NULL && (uint8_t)(v4->f0xc_8 - 1) <= 1) {
            if (v2->f0x44_f32 >= 0.95f) {
                return 0;
            }
        }
    }
    v5 = (struct s_144698ac0_35 *)sub_144d9f7c0(v1);
    if (v5 == NULL) {
        if ((a1 & 0x1fc0000) == 0x140000) {
            return 0;
        }
    } else if ((((a1 & 0x1fc0000) == 0x140000) | (uint8_t)sub_144f14c70(v5->f0x14_32, 3)) != 0) {
        return 0;
    }
    v6 = (struct s_144698ac0_36 *)sub_144e63d10(v1);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        if ((v6->f0x234_8 & 0x20) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144698b90(struct s_144698b90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144698b90_32 *v2;
    struct s_144698b90_33 *v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144698b90_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v2->f0x4e4_32 == 0x3c14d035) {
            return rsi;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (sub_145234a80(((struct s_1400016d0_33 *)(a1)), 0, 1) != 0) {
        return rsi;
    }
    v3 = (struct s_144698b90_33 *)sub_144e63d10(v1);
    if (v3 != NULL && (v3->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(v3->f0x688_64) != 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

void sub_144698c10(struct class_14665f3d0 *a1)
{
    float v1;
    uint128_t v2, v3, v4, v5;
    void *v6, *v18, *v21, *v24;
    struct s_144698c10_32 *v7;
    uint16_t v8, v12, v17, v20, v23;
    uint64_t v9, v10, v13, v14, v15;
    struct s_144698c10_33 *v11;
    struct s_14542dfb0_0 *v16;
    struct s_14542dfb0_0 *v19;
    struct s_14542dfb0_0 *v22;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x1f1_8 == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v1 = *(float_u *)&g_149e3f808;
    v2 = (uint128_t)as_u32(v1 * v1);
    local_78 = *(uint128_t *)(a1->f0x138_64 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_88, &local_68);
    v3 = v_fsub32x4(local_68, local_58);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + 1);
    v6 = ((char *)((void *)a1)) + 272;
    if (a1->f0x128_64 != 0) {
        v7 = (struct s_144698c10_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v6)));
        if (v7 != NULL) {
            v8 = a1->f0x120_16;
            if (v8 != 0) {
                v9 = 0;
                do {
                    sub_1453b5fd0(v7->f0x1790_32, ((void *)(v7->f0x1798_64)), *(uint32_u *)(a1->f0x118_64 + (v9 << 2)), a1->f0x128_64);
                    v9 = v9 + 1;
                } while (v8 != v9);
            }
        }
        a1->f0x120_16 = 0;
        a1->f0x130_64 = 0;
        v10 = a1->f0x10_64;
        if (a1->f0x128_64 != 0) {
            v11 = (struct s_144698c10_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v6)));
            if (v11 != NULL) {
                v12 = a1->f0x120_16;
                if (v12 != 0) {
                    v13 = 0;
                    do {
                        sub_1453b5fd0(v11->f0x1790_32, ((void *)(v11->f0x1798_64)), *(uint32_u *)(a1->f0x118_64 + (v13 << 2)), a1->f0x128_64);
                        v13 = v13 + 1;
                    } while (v12 != v13);
                }
            }
        }
    } else {
        v10 = a1->f0x10_64;
    }
    a1->f0x120_16 = 0;
    a1->f0x130_64 = v10;
    a1->f0x128_64 = (uint64_t)a1 + 256;
    if (a1->f0x122_16 <= 2) {
        v14 = a1->f0x118_64;
        v15 = sub_144d9c140(4, 12);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x122_16 = 3;
        a1->f0x118_64 = v15;
        if (a1->f0x128_64 == 0) {
            return;
        }
    }
    v16 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v6)));
    if (v16 != NULL) {
        v18 = (void *)a1->f0x118_64;
        v17 = a1->f0x120_16;
        a1->f0x120_16 = v17 + 1;
        *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2)) = 32;
        sub_1453b9a10(v16, 32, a1->f0x128_64);
    }
    if (a1->f0x128_64 == 0) {
        return;
    }
    v19 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v6)));
    if (v19 != NULL) {
        v21 = (void *)a1->f0x118_64;
        v20 = a1->f0x120_16;
        a1->f0x120_16 = v20 + 1;
        *(uint32_u *)(((char *)(v21)) + ((uint64_t)v20 << 2)) = 260;
        sub_1453b9a10(v19, 260, a1->f0x128_64);
    }
    if (a1->f0x128_64 == 0) {
        return;
    }
    v22 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v6)));
    if (v22 == NULL) {
        return;
    }
    v24 = (void *)a1->f0x118_64;
    v23 = a1->f0x120_16;
    a1->f0x120_16 = v23 + 1;
    *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2)) = 259;
    sub_1453b9a10(v22, 259, a1->f0x128_64); return;
}

void sub_144698f30(struct class_14665f3d0 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint128_t v3;
    float v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint128_t local_778;
    uint128_t local_768;
    uint8_t local_758[766];
    uint64_t local_448;
    uint8_t local_440[23];
    uint8_t local_418[144];
    uint8_t local_388[16];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    local_778 = *(uint128_t *)(a1->f0x138_64 + 112);
    sub_144dc3790(&local_778, local_388);
    v2 = ((char *)((void *)a1)) + 480;
    *(uint128_t *)v2 = *(uint128_t *)local_388;
    v3 = *(uint128_t *)v2;
    *(uint32_u *)local_388 = 0x3f800000;
    *(uint64_u *)&local_388[8] = 0x500000000;
    local_768 = v3;
    sub_1409c7a60(((struct s_140341340_1 *)(local_388)), 1.0f);
    *(uint32_u *)&local_388[4] = 0x3f000000;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_758))->ctor(((struct s_140007b80_0 *)(local_388)), &local_768);
    v4 = *(float_u *)&g_149e3f808;
    *(uint8_t *)&local_440[22] = 1;
    *(float_u *)&local_758[756] = f32_max_x86(0.0f, v4 + -1.0f);
    *(uint8_t *)&local_758[765] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    sub_145d257f0(((struct class_14641c458 *)(local_388)), 4, ((struct s_1411f3b50_1 *)(local_758)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 336)), ((struct class_1461bf888 *)(local_418)));
    if ((uint8_t)sub_144e52860(*(uint32_u *)(a1->f0x138_64 + 156)) != 0) {
        sub_144531520(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1->f0x10_64, 1);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_758 = (void *)&g_1466e5460;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_440));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_440);
    }
    *(uint64_u *)local_440 = 0;
    v6 = (struct s_1450cb0e0_0 *)local_448;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_448);
    }
    return;
}

void sub_144699100(struct class_14665f3d0 *a1)
{
    struct s_144699100_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v5, v6, v7, v8, v10, v11, v12, v13;
    float v4, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144699100_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = *(uint128_t *)(a1->f0x138_64 + 112);
    local_78 = v3;
    sub_144dc3790(&local_78, &local_a8);
    v4 = *(float_u *)&g_149e3f808;
    local_88 = v3;
    v5 = (uint128_t)as_u32(v4 * v4);
    sub_144dc3790(&local_88, &local_58);
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_68);
    v6 = v_fsub32x4(local_68, local_58);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 336))) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    v9 = *(float_u *)&g_149e3f80c;
    v10 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)((void *)a1)) + 480));
    v11 = (uint128_t)as_u32(v9 * v9);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void class_1466d4b80::vf31()
{
    if (this->f0x190_32 != -1) {
        this->f0x190_32 = 0xffffffff;
    }
    return;
}

void sub_144699290(struct class_14665f3d0 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2, v4;
    float v3;
    struct class_14641c4c0 *v5;
    struct s_144699290_34 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    uint8_t local_7d8[64];
    uint8_t local_798[756];
    uint8_t local_438[144];
    uint8_t local_3a8[809];
    uint8_t local_78[64];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_7d8)));
    sub_145224ba0(((struct s_1401013c0_1 *)(local_7d8)), ((struct s_1400016d0_33 *)(a1->f0x138_64)), 0);
    if (a1->f0x1f0_8 != 0) {
        v2 = 0x40c00000;
    } else {
        v2 = *(uint32_u *)&g_149e3f810;
    }
    v3 = a1->f0x1f4_f32;
    *(uint32_u *)local_798 = 0x3f800000;
    *(uint64_u *)&local_798[8] = 0x500000000;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), v2, (uint128_t)as_u32(v3));
    sub_1409c7a60(((struct s_140341340_1 *)(local_798)), 1.0f);
    *(uint32_u *)&local_798[4] = 0x3f000000;
    ((struct class_146663140 *)((struct class_146663140 *)local_3a8))->ctor(((struct s_140007b80_0 *)(local_798)), ((struct s_1401013c0_1 *)(local_7d8)), v4);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_798))->ctor_3();
    v5 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_798[72]));
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
        *(uint64_u *)&local_798[72] = 0;
    }
    if (*(uint32_u *)&local_798[752] != 14) {
        *(uint32_u *)&local_798[752] = 14;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0xfffffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v15))->ctor(((struct s_140f21460_2 *)(local_3a8)));
            *(ptr_u *)v15 = (void *)&g_1466631a0;
            *(uint64_u *)(((char *)(v15)) + 784) = *(uint64_u *)&local_3a8[784];
            *(uint128_u *)(((char *)(v15)) + 792) = 0;
            *(uint8_t *)(((char *)(v15)) + 808) = *(uint8_t *)&local_3a8[808];
            *(ptr_u *)v15 = (void *)&g_146663140;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)(v15)) + 816)), ((struct s_1404e9720_34 *)(local_78)));
            if (*(uint64_u *)&local_798[72] != (uint64_t)v15) {
                *(ptr_u *)&local_798[72] = v15;
                *(uint8_t *)&local_798[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_798)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 336)), ((struct class_1461bf888 *)(local_438)));
            if ((uint8_t)sub_144e52860(*(uint32_u *)(a1->f0x138_64 + 156)) != 0) {
                sub_144531520(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1->f0x10_64, 1);
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_798))->dtor();
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_144699510(struct class_14665f3d0 *a1)
{
    struct s_14529f360_0 *v1;
    float v2;
    int32_t v3;
    uint128_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = *(float_u *)(g_149e3f814 + ((uint64_t)a1->f0x1f0_8 << 2));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 336))) != 0) goto L_b3;
    }
    if (!(a1->f0xd4_f32 > v2)) {
        return;
    }
L_b3:
    if (__builtin_expect(!!((uint8_t)sub_14469a420(((struct class_1462e6510 *)(a1->f0x138_64))) != 0), 0)) {
        return;
    }
    v3 = *(uint32_u *)&g_149e3f828;
    v4 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_38 = *(uint128_t *)(a1->f0x138_64 + 112);
    local_28 = v4;
    if ((uint8_t)sub_14469a380(&local_28, &local_38, v3) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_1446995e0(struct class_14665f3d0 *a1)
{
    struct s_140f204e0_0 *v1;
    struct s_1446995e0_33 *v2, *v6;
    uint32_t v3, v4, v5;
    uint64_t v7;
    v256_t v8;
    struct s_1406bd840_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_878;
    uint8_t local_868[16];
    uint8_t local_858[308];
    uint8_t local_718[446];
    uint64_t local_548;
    uint8_t local_540[26];
    uint8_t local_518[20];
    uint8_t local_4f8[164];
    uint8_t local_448[144];
    uint8_t local_3b8[16];

    v1 = (struct s_140f204e0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_140f204e0(v1);
    local_878 = *(uint128_t *)(a1->f0x138_64 + 112);
    sub_144dc3790(&local_878, local_868);
    *(uint32_u *)local_3b8 = 0x40400000;
    *(uint64_u *)&local_3b8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_3b8)), 3.0f);
    *(uint32_u *)&local_3b8[4] = 0x3f000000;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_858))->ctor(((struct s_140007b80_0 *)(local_3b8)), local_868);
    *(uint8_t *)&local_540[22] = 1;
    v2 = (struct s_1446995e0_33 *)a1->f0x138_64;
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
        v3 = 0x40000000;
    } else {
        v3 = 0x3e800000;
    }
    *(uint32_u *)&local_540[12] = v3;
    *(uint32_u *)&local_540[16] = v3;
    *(uint8_t *)&local_540[20] = 1;
    if ((uint8_t)sub_14469abd0(v2, a1->f0x1f0_8) == 0) {
        v4 = 0x40400000;
    } else {
        v4 = *(uint32_u *)&g_149e3f824;
    }
    v5 = *(uint32_u *)&g_149e3f828;
    *(uint32_u *)&local_718[436] = v4;
    *(uint32_u *)&local_540[8] = v5;
    *(uint8_t *)&local_540[25] = 0;
    sub_145302dc0(&local_548, ((struct s_1400016d0_33 *)(v2)));
    *(uint8_t *)&local_540[23] = 1;
    *(uint8_t *)&local_718[445] = 0;
    v6 = (struct s_1446995e0_33 *)a1->f0x138_64;
    *(ptr_u *)local_518 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4f8)));
    *(ptr_u *)local_518 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_518[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4f8)));
    v7 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4f8[112] = 0;
    *(uint64_u *)&local_4f8[136] = v7;
    *(uint64_u *)&local_4f8[120] = 0;
    *(uint32_u *)&local_4f8[160] = 0xbf800000;
    *(uint32_u *)&local_4f8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_518)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_518)), ((struct s_1400016d0_33 *)(v6)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_518)), 1);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_518)), 0.0);
    *(uint32_u *)&local_858[304] = *(uint32_u *)&local_518[16];
    sub_140792d60(((struct class_1464029b0 *)(local_718)), ((struct s_140792d60_1 *)(local_4f8)));
    v8 = *(v256_u *)&local_4f8[132];
    *(v256_u *)&local_718[112] = *(v256_u *)&local_4f8[112];
    *(v256_u *)&local_718[132] = v8;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_3();
    sub_145d257f0(((struct class_14641c458 *)(local_3b8)), 4, ((struct s_1411f3b50_1 *)(local_858)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 336)), ((struct class_1461bf888 *)(local_448)));
    if ((uint8_t)sub_144e52860(*(uint32_u *)(a1->f0x138_64 + 156)) != 0) {
        sub_144531520(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1->f0x10_64, 2);
    }
    v9 = (struct s_1406bd840_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v9 != NULL) {
        sub_1406bd840(v9, 7);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    *(ptr_u *)local_858 = (void *)&g_1466e5460;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_540);
    }
    *(uint64_u *)local_540 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_548;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_548);
    }
    return;
}

void sub_144699920(struct class_14665f3d0 *a1)
{
    struct s_144699920_32 *v1;
    struct s_1405bd470_0 *v2;
    int32_t v3, v38;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_144699920_33 *v6;
    float v34;
    void *v35;
    uint64_t v36;
    struct s_140528a10_0 *v37;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144699920_32 *)a1->f0x10_64;
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_14469a420(((struct class_1462e6510 *)(a1->f0x138_64))) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v3 = *(uint32_u *)&g_149e3f828;
    v4 = *(uint128_t *)(a1->f0x138_64 + 112);
    v5 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_78 = v5;
    local_88 = v4;
    if ((uint8_t)sub_14469a380(&local_78, &local_88, v3) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v6 = (struct s_144699920_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v6 != NULL) {
        local_98 = v4;
        sub_144dc3790(&local_98, &local_c8);
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, &local_58);
        v7 = v_fsub32x4(local_c8, local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v18, v12), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v26 = rsqrtps(v25);
        v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
        v30 = rsqrtps(v29);
        v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
        v32 = v_fmul32x4(v27, v27);
        v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v34 = as_f32((uint32_t)v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v33), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v33))) * 50.0f;
        if (!f32_unordered(v34, v34)) {
            v6->f0x1654_f32 = v34;
        }
    }
    if (v2 != NULL) {
        v35 = ((char *)((void *)a1)) + 336;
        v36 = sub_1407fb410(v2, ((struct class_1461bf888 *)(v35)));
        v37 = (struct s_140528a10_0 *)a1->f0x138_64;
        if ((uint8_t)v36 != 0) {
            v38 = (uint32_t)(uint8_t)sub_14469abd0(v37, a1->f0x1f0_8) ^ 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v38);
            v37 = (struct s_140528a10_0 *)a1->f0x138_64;
        }
        local_b8 = *(uint128_t *)(((char *)((void *)v37)) + 112);
        sub_144dc3790(&local_b8, &local_c8);
        local_68 = local_c8;
        sub_1405bd470(v2, &local_68, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((struct class_1461bf888 *)(v35)));
    }
    return;
}

void sub_144699c80(struct class_14665f3d0 *a1)
{
    struct s_140a51600_1 *v1;
    struct s_144699c80_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v17;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12, *v16;
    struct s_144699c80_33 *v13;
    struct s_144699c80_34 *v14, *v15;
    struct s_1452e2b10_0 *v18;
    uint8_t local_138[269];

    a1->f0x1f0_8 = 1;
    v1 = (struct s_140a51600_1 *)a1->f0x138_64;
    *(uint32_u *)&local_138[40] = 0;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_138 = (void *)&g_1466e4b68;
    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[96] = 0x1ffff;
    *(uint128_u *)&local_138[100] = 0;
    *(uint128_u *)&local_138[112] = 0;
    *(uint32_u *)&local_138[128] = 0xffffff;
    *(uint8_t *)&local_138[268] = 0;
    *(uint128_u *)&local_138[136] = 0;
    *(uint32_u *)&local_138[152] = 0;
    *(uint128_t *)&local_138[160] = 0;
    *(uint8_t *)&local_138[176] = 0;
    *(uint128_u *)&local_138[184] = 0;
    *(uint8_t *)&local_138[200] = 0;
    *(uint32_u *)&local_138[224] = 0;
    *(uint128_t *)&local_138[208] = 0;
    *(uint128_t *)&local_138[240] = 0;
    *(uint64_u *)&local_138[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_138)));
    sub_140a51600(((struct class_1466e4b68 *)(local_138)), v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v11))->ctor(((struct s_1400028d0_0 *)(local_138)));
            v12 = ((char *)(v11)) + 304;
            *(uint64_u *)v12 = *(uint64_u *)v12 | 0x100000008000002;
            v13 = (struct s_144699c80_33 *)a1->f0x10_64;
            v14 = (struct s_144699c80_34 *)sub_144eda700(v13->f0x9c_32);
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v13, v13->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
                v15 = (struct s_144699c80_34 *)sub_144eda700(v13->f0x9c_32);
                if (v15 != NULL) {
                    v15->f0x638_8 = v15->f0x638_8 | 2;
                }
            } else {
                v14->f0x638_8 = v14->f0x638_8 | 2;
            }
            v16 = ((char *)(v11)) + 2694;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            v17 = *(uint64_u *)&local_138[256];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[240]));
            if (v18 == NULL) {
                return;
            }
            sub_1452e2b10(v18, *(uint16_u *)&local_138[232]); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144699eb0(struct class_14665f3d0 *a1)
{
    struct s_144699eb0_32 *v1;
    int32_t v2, v3, v4, v5;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    v1 = (struct s_144699eb0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v2 = v1->f0xd0_32;
    v3 = (int32_t)(v2 << 7) >> 25;
    if (v3 == 8 || v3 == 11) {
        v4 = v2;
    } else {
        v5 = *(uint32_u *)&g_149e3f828;
        v6 = *(uint128_t *)(a1->f0x10_64 + 112);
        local_38 = *(uint128_t *)(a1->f0x138_64 + 112);
        local_28 = v6;
        if ((uint8_t)sub_14469a380(&local_28, &local_38, v5) != 0) {
            v4 = v2;
        } else {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            v4 = v1->f0xd0_32;
        }
    }
    if ((v4 & 0x1fc0000) == 0x200000) {
        if ((uint8_t)sub_144e52860(*(uint32_u *)(a1->f0x138_64 + 156)) != 0) {
            sub_144531520(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1->f0x10_64, 3); return;
        }
    }
    return;
}

void sub_144699fa0(struct class_14665f3d0 *a1)
{
    struct s_144699fa0_32 *v1;
    struct s_140a51600_1 *v2;
    struct s_144699fa0_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v21;
    bool v8;
    uint32_t v9, v16, v18, v19;
    void *v11, *v12, *v13, *v14, *v15;
    struct s_144699fa0_34 *v17;
    uint8_t v20;
    struct s_1452e2b10_0 *v22;
    uint8_t local_148[269];

    a1->f0x1f0_8 = 1;
    v1 = (struct s_144699fa0_32 *)a1->f0x10_64;
    v2 = (struct s_140a51600_1 *)a1->f0x138_64;
    *(uint32_u *)&local_148[40] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[96] = 0x1ffff;
    *(uint128_u *)&local_148[100] = 0;
    *(uint128_u *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0xffffff;
    *(uint8_t *)&local_148[268] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint32_u *)&local_148[152] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint128_u *)&local_148[184] = 0;
    *(uint8_t *)&local_148[200] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint64_u *)&local_148[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_148)));
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), v2);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v12))->ctor(((struct s_1400028d0_0 *)(local_148)));
            v13 = ((char *)(v12)) + 311;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            v14 = ((char *)(v12)) + 2694;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 4;
            v15 = ((char *)(v12)) + 304;
            *(uint32_u *)v15 = *(uint32_u *)v15 | 0x1c000002;
            v16 = v1->f0x9c_32;
            v17 = (struct s_144699fa0_34 *)sub_144eda700(v16);
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
                v18 = v1->f0x9c_32;
                v17 = (struct s_144699fa0_34 *)sub_144eda700(v18);
                if (v17 == NULL) goto L_b9;
                v19 = v18;
            } else {
                v19 = v16;
            }
            v20 = *(uint8_t *)(sub_144fa1860(v19) + 3664);
            v17->f0x638_32 = v17->f0x638_32 | 2;
            if ((v20 & 0x20) != 0) {
                v17->f0x632_8 = v17->f0x632_8 | 1;
            }
        L_b9:
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            v21 = *(uint64_u *)&local_148[256];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
            if (v22 == NULL) {
                return;
            }
            sub_1452e2b10(v22, *(uint16_u *)&local_148[232]); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_14469a200(struct class_14665f3d0 *a1)
{
    struct s_14469a200_33 *v1;
    struct s_14469a200_35 *v2;
    int32_t v3, v4, v5, v6;
    uint128_t v7;
    struct s_1405bd470_0 *v8;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[144];

    v1 = (struct s_14469a200_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 | 8;
    }
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 1)) {
        if ((uint8_t)sub_144e23920(*(uint32_u *)(a1->f0x138_64 + 156)) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        }
    }
    v2 = (struct s_14469a200_35 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v3 = v2->f0xd0_32;
        v4 = (int32_t)(v3 << 7) >> 25;
        if (v4 == 8 || v4 == 11) {
            v5 = v3;
        } else {
            v6 = *(uint32_u *)&g_149e3f828;
            v7 = *(uint128_t *)(a1->f0x10_64 + 112);
            local_d8 = *(uint128_t *)(a1->f0x138_64 + 112);
            local_c8 = v7;
            if ((uint8_t)sub_14469a380(&local_c8, &local_d8, v6) != 0) {
                v5 = v3;
            } else {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                v5 = v2->f0xd0_32;
            }
        }
        if ((v5 & 0x1fc0000) == 0x200000) {
            if ((uint8_t)sub_144e52860(*(uint32_u *)(a1->f0x138_64 + 156)) != 0) {
                sub_144531520(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1->f0x10_64, 3);
            }
        }
    }
    v8 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    local_e8 = *(uint128_t *)(a1->f0x138_64 + 112);
    sub_144dc3790(&local_e8, &local_f8);
    if (v8 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
        local_b8 = local_f8;
        sub_1405bd470(v8, &local_b8, 0, ((struct class_1461bf888 *)(local_a8)));
    }
    return;
}

uint64_t sub_14469a380(void *a1, void *a2, float a3)
{
    uint64_t rax;
    uint128_t v1;
    float v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[12];

    local_68 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_68, local_48);
    v2 = *(float_u *)&local_48[8];
    local_78 = v1;
    sub_144dc3790(&local_78, local_58);
    v3 = v2 - *(float_u *)&local_58[8];
    return (rax & 0xffffffffffffff00) | (uint8_t)(a3 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3));
}

int32_t sub_14469a420(struct s_140528a10_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v6, v14, v15, v16, v17, v19, v25;
    uint32_t v2, v5;
    uint128_t v3, v4, v23;
    v256_t v7, v8, v9, v10, v11, v12;
    void *v13, *v21, *v24;
    uint16_t v18;
    struct s_14469a420_34 *v20, *v22;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint8_t local_10e8[40];
    uint8_t local_10c0[8];
    uint8_t local_10b8[2032];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    __chkstk();
    v1 = sub_144698b90(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_140528a10(a1) != 0) {
        return v2;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_10f8 = v3;
    sub_144dc3790(&local_10f8, &local_1138);
    local_1108 = v3;
    sub_144dc3790(&local_1108, local_8b8);
    v4 = *(uint128_t *)local_8b8;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_10e8)));
    if (*(uint8_t *)(*(uint64_u *)local_10e8 + 30) != 3) {
        memcpy(local_8b8, local_10e8, 1264);
    } else {
        v5 = *(uint32_u *)&local_10e8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_10e8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8b8[32] = v5;
            }
            memcpy(local_890, local_10c0, v6);
            *(uint32_u *)&local_8b8[36] = v5;
        }
        v7 = *(v256_u *)&local_10b8[1016];
        v8 = *(v256_u *)&local_10b8[1093];
        v9 = *(v256_u *)&local_10b8[1080];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_10b8[1048];
        v10 = *(v256_u *)&local_10b8[1136];
        *(v256_u *)&local_890[1101] = v8;
        *(v256_u *)&local_890[1088] = v9;
        *(v256_u *)&local_890[1024] = v7;
        v11 = *(v256_u *)&local_10b8[1168];
        *(v256_u *)local_418 = v10;
        v12 = *(v256_u *)&local_10b8[1184];
        *(v256_u *)&local_418[32] = v11;
        *(v256_u *)&local_418[48] = v12;
    }
    *(ptr_u *)local_10e8 = local_10b8;
    *(uint128_u *)&local_10e8[8] = 0;
    *(uint64_u *)&local_10e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10e8[32] = 0;
    *(uint8_t *)&local_10e8[36] = 0;
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)&local_418[376] = local_10e8;
    *(v256_u *)&local_10b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[40] = 0xffff;
    *(v256_u *)&local_10b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[104] = 0xffff;
    *(v256_u *)&local_10b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[168] = 0xffff;
    *(v256_u *)&local_10b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[232] = 0xffff;
    *(v256_u *)&local_10b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[296] = 0xffff;
    *(v256_u *)&local_10b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[360] = 0xffff;
    *(v256_u *)&local_10b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[424] = 0xffff;
    *(v256_u *)&local_10b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[488] = 0xffff;
    *(v256_u *)&local_10b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[552] = 0xffff;
    *(v256_u *)&local_10b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[616] = 0xffff;
    *(v256_u *)&local_10b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[680] = 0xffff;
    *(v256_u *)&local_10b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[744] = 0xffff;
    *(v256_u *)&local_10b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[808] = 0xffff;
    *(v256_u *)&local_10b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[872] = 0xffff;
    *(v256_u *)&local_10b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[936] = 0xffff;
    *(v256_u *)&local_10b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1000] = 0xffff;
    *(v256_u *)&local_10b8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1064] = 0xffff;
    *(v256_u *)&local_10b8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1128] = 0xffff;
    *(v256_u *)&local_10b8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1192] = 0xffff;
    *(v256_u *)&local_10b8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1256] = 0xffff;
    *(v256_u *)&local_10b8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1320] = 0xffff;
    *(v256_u *)&local_10b8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1384] = 0xffff;
    *(v256_u *)&local_10b8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1448] = 0xffff;
    *(v256_u *)&local_10b8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1512] = 0xffff;
    *(v256_u *)&local_10b8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1576] = 0xffff;
    *(v256_u *)&local_10b8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1640] = 0xffff;
    *(v256_u *)&local_10b8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1704] = 0xffff;
    *(v256_u *)&local_10b8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1768] = 0xffff;
    *(v256_u *)&local_10b8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1832] = 0xffff;
    *(v256_u *)&local_10b8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1896] = 0xffff;
    *(v256_u *)&local_10b8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1960] = 0xffff;
    *(v256_u *)&local_10b8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10e8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_10e8[24], 255);
        *(uint16_u *)&local_10e8[30] = 0;
        *(uint32_u *)&local_10e8[32] = 0;
        v13 = *(ptr_u *)local_10e8;
        if (v13 == NULL) goto L_b21;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_10e8[28] << 6);
        if (*(uint16_u *)&local_10e8[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_10e8 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_10e8[28]);
        }
    }
    v17 = *(uint64_u *)local_10e8;
    if (__builtin_expect(!!(v17 == 0), 0)) {
    L_b21:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_10e8[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_14469a420_34 *)sub_144f97130(v19);
        if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        *(ptr_u *)local_10e8 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_10e8[36] = 1;
        v17 = *(uint64_u *)local_10e8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v17)), *(uint16_u *)&local_10e8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_10e8;
    v23 = local_1138;
    v24 = (void *)sub_144febb80(local_8b8);
    local_1128 = v_fadd32x4(v4, u128(0xbf800000, 0x0));
    local_1118 = v23;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v24, &local_1118, &local_1128, 0);
    *(uint64_u *)&local_890[1096] = 8196;
    v2 = (uint32_t)sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_10e8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v25 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v25 && v25 != 0), 1)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v2;
}

int32_t sub_14469abd0(struct s_14469abd0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return sub_144e238f0(a1->f0x9c_32);
    }
    return 0;
}
