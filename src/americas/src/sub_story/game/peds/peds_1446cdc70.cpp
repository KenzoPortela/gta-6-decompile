#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cdc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217b30.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c45120.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/script/script_140e5f750.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_14121dde0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_1420b2130.h"
#include "americas/src/sub_story/game/task/ai_143700dd0.h"
#include "americas/src/sub_story/game/peds/peds_1443c0540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/audio/audio_1457c23c0.h"

int32_t class_14666a240::vf118(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!((uint32_t)a2 > 6), 0)) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (a3 != 1) goto L_1446cdd4b;
            return sub_1417a0260(this);
        case 1:
            if (a3 == 0) {
                sub_1446cde40(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_1446cde60(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 0) {
                return sub_1446cdeb0(this);
            }
            if (a3 == 1) {
                sub_1446ce0a0(this);
                return 0;
            }
            break;
        case 3:
            if (a3 == 0) {
                sub_1446ce140(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446ce250(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            sub_1446ce2b0(this);
            return 0;
        case 4:
            if (a3 == 0) {
                sub_1417a0d10(this);
                return 0;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_14179f550)(this, a2, a3, &g_14676bd60);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1457c23c0)(this, __noarg, a3, &g_14676bd60);
            return 0;
        case 5:
            if (a3 == 0) {
                sub_1446ce330(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446ce610(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            sub_1446ce670(((struct s_140001440_32 *)(this->f0x10_64)));
            return 0;
        case 6:
            if (a3 != 1) goto L_1446cdd4b;
            sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
            sub_144ecf9b0();
            return 1;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(a3 == 2), 0)) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        return 0;
    }
L_1446cdd4b:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_14666a240::vf121()
{
    uint32_t v1;
    struct s_1446cddd0_33 *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1446cddd0_33 *)sub_144eda820(v1);
    v3 = sub_144e58980(v1);
    if (v2 == NULL || v3 != 0 || (v2->f0x15_8 & 0xc0) != 0) {
        v4 = ((uint64_t)(sub_144f3a1d0(v1)));
        if (v4 != 0) {
            v5 = sub_140c173e0(((struct s_140407090_0 *)(v4 + 5136)), 0);
            return (uint32_t)v5 != 0;
        }
    }
    return 0;
}

float class_14666a240__vf124(void)
{
    return 800.0f;
}

void sub_1446cde40(uint32_t a1)
{
    sub_14158ea70(((struct s_1403c4850_0 *)(sub_144dd7540(a1) + 1232)), 0xfd91e10d); return;
}

void sub_1446cde60(struct class_14666a240 *a1)
{
    uint32_t v1;

    if (!(a1->f0xd4_f32 > 5.0f)) {
        v1 = *(uint32_u *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1244);
        if (v1 != 3 && v1 != 0) {
            return;
        }
    }
    ((struct class_14666a240 *)(a1))->vf132(4); return;
}

int32_t sub_1446cdeb0(struct class_14666a240 *a1)
{
    struct s_1446cdeb0_33 *v1;
    uint32_t v2, v8, v11, v18;
    struct s_1446cdeb0_34 *v3;
    struct s_1446cdeb0_35 *v4;
    struct s_1446cdeb0_36 *v5;
    struct s_1446cdeb0_38 *v6;
    uint64_t v7, v9, v13, v14, v15, v16, v19;
    struct s_141549fc0_0 *v10;
    struct s_1446cdeb0_41 *v12;
    bool v17;
    void *v20, *v21;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1446cdeb0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446cdeb0_34 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = (struct s_1446cdeb0_35 *)v3->f0x898_64;
        v5 = (struct s_1446cdeb0_36 *)sub_144f3a1d0(v2);
        if (v4 != NULL) {
            if (*(int8_t *)(v4->f0x20_64 + 1036) >= 0) {
                if ((uint8_t)sub_140c455c0(v5->f0x8_64) == 0) goto L_1446cdfaf;
            }
            v6 = (struct s_1446cdeb0_38 *)sub_144eb3780(v4->f0x9c_32);
            v7 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v6)) + 64)), v1);
            if ((uint8_t)sub_1451edeb0(v6->f0x8_64, (uint32_t)v7) == 0) {
                v8 = 0;
                sub_144ecf9b0();
                return v8;
            }
            v9 = sub_140566f90((uint32_t)v7, v4, 0, 0, 0);
            if ((uint32_t)v9 == -1) {
                v8 = 0;
                sub_144ecf9b0();
                return v8;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                a1->f0xc4_8 = a1->f0xc4_8 & 0xdf;
                v8 = 2;
                sub_144ecf9b0();
                return v8;
            }
            v10 = (struct s_141549fc0_0 *)sub_144f1bf10(v4->f0x9c_32);
            if (v10 == NULL) {
                v8 = 0;
                sub_144ecf9b0();
                return v8;
            }
            v11 = *(uint32_u *)(((char *)(sub_140ea58b0(v6->f0x8_64, v6->f0xf40_32, (uint32_t)v9))) + 32);
            sub_141549fc0(v10, (uint32_t)sub_141549f90(v11), -1.0f, 1);
            v8 = 0;
            sub_144ecf9b0();
            return v8;
        }
    }
L_1446cdfaf:
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (__builtin_expect(!!(v13 == v16), 0)) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (__builtin_expect(!!(v12->f0x18_64 != 0), 0)) {
                sub_14004c030(v12, v21);
            }
            ((struct class_14666bba0 *)((struct class_14666bba0 *)v21))->ctor(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
            v8 = 0;
            sub_144ecf9b0();
            return v8;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_1446ce0a0(struct class_14666a240 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0), 1)) {
        sub_144ecf9b0(); return;
    }
    a1->f0x1d4_8 = 1;
    v1 = a1->f0x10_64 + 156;
    sub_1446ceaa0(*(uint32_u *)v1, 0);
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) == 0), 0)) {
        v3 = 4;
    } else {
        v4 = (void *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v2, 4)   + 1616))), 156);
        if (v4 == NULL) {
            v3 = 6;
        } else {
            VCALL(v4, 134)(v4, 1);
            v3 = 6;
        }
    }
    ((struct class_14666a240 *)(a1))->vf132(v3);
    sub_144ecf9b0(); return;
}

void sub_1446ce140(struct class_14666a240 *a1)
{
    struct s_1446ce140_32 *v1;
    uint32_t v2, v4, v6, v14;
    struct s_1446ce140_33 *v3;
    struct s_1446ce140_34 *v5;
    struct s_1446ce140_35 *v7;
    uint64_t v8, v11, v12, v13;
    struct s_1446ce140_36 *v9;
    struct s_1451ede30_0 *v10;

    v1 = (struct s_1446ce140_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446ce140_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x551_8 = v3->f0x551_8 | 0x20;
        v5 = (struct s_1446ce140_34 *)sub_144e58980(v1->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = (struct s_1446ce140_35 *)sub_144eb3780(v5->f0x9c_32);
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = v7->f0x8_64;
                v9 = (struct s_1446ce140_36 *)sub_144ed5c10(v8);
                if (v9 == NULL) {
                    v6 = 0;
                } else {
                    v10 = (struct s_1451ede30_0 *)sub_144db62a0(v8);
                    v11 = sub_1450e1d70(v7, v1);
                    v12 = sub_1451ede30(v10, (uint32_t)v11);
                    v13 = ((uint64_t)(sub_140217b30(v9->f0x2c_32, v9->f0x30_64, (uint32_t)v12, a1->f0x1dc_32)));
                    if (v13 == 0) {
                        v6 = 0;
                    } else {
                        v6 = (*(uint32_u *)(*(uint64_u *)v13 + 8) & 1) << 20;
                    }
                }
            }
        }
        v3->f0x554_32 = (v3->f0x554_32 & 0xffefffff) | v6;
        v4 = v1->f0x9c_32;
    }
    v14 = a1->f0x1dc_32;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14576f4c0(((struct s_1400016d0_33 *)(sub_144e58980(v4))), v14))), 0); return;
}

void sub_1446ce250(struct class_14666a240 *a1)
{
    uint64_t v1;
    struct s_1446ce250_33 *v2;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1446ce250_33 *)sub_144dd7540(*(uint32_u *)v1);
    if (v2 != NULL) {
        if ((a1->f0xc0_8 & 8) != 0) {
            v2->f0x3c_8 = v2->f0x3c_8 | 8;
        }
    }
    if ((a1->f0xca_8 & 1) != 0) {
        ((struct class_14666a240 *)(a1))->vf132(0); return;
    }
    sub_1446ceaa0(*(uint32_u *)v1, 1); return;
}

void sub_1446ce2b0(struct class_14666a240 *a1)
{
    struct s_1446ce2b0_32 *v1;
    struct s_1446ce2b0_33 *v2;
    struct s_1452d2330_0 *v3;

    v1 = (struct s_1446ce2b0_32 *)a1->f0x10_64;
    v2 = (struct s_1446ce2b0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x550_64 = v2->f0x550_64 & 0xffefffffffffdfff;
    }
    v3 = (struct s_1452d2330_0 *)a1->f0x1c0_64;
    if (v3 != NULL) {
        sub_1452d2330(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
        a1->f0x1c0_64 = 0;
        v1 = (struct s_1446ce2b0_32 *)a1->f0x10_64;
    }
    a1->f0x1dc_32 = 0xffffffff;
    sub_1446ceaa0(v1->f0x9c_32, 0); return;
}

void sub_1446ce330(struct class_14666a240 *a1)
{
    struct s_1446ce330_32 *v1;
    uint32_t v2, v14, v16, v17, v21, v23, v24, v27, v34;
    uint64_t v3, v10, v11, v29, v30, v31, v32, v35;
    struct s_1446ce330_33 *v4;
    struct s_1446ce330_34 *v5;
    struct s_1446ce330_35 *v6;
    struct s_1446ce330_37 *v7;
    struct s_1446ce330_36 *v8;
    struct s_1446ce330_38 *v9;
    struct s_1446ce330_39 *v12;
    struct s_1446ce330_40 *v13;
    struct s_1446ce330_42 *v15;
    struct s_1446ce330_43 *v18;
    struct s_1446ce330_44 *v19;
    struct s_1446ce330_45 *v20;
    struct s_1446ce330_47 *v22;
    struct s_1446ce330_48 *v25;
    struct s_14121dde0_0 *v26;
    struct s_1446ce330_49 *v28;
    bool v33;
    void *v36, *v37;
    uint64_t local_3f0;
    uint8_t local_3e8[652];

    v1 = (struct s_1446ce330_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_1451cada0(v2)));
    v4 = (struct s_1446ce330_33 *)sub_1450e1520(v2);
    v5 = (struct s_1446ce330_34 *)sub_144e58940(v2);
    if (((v5 == NULL) | ((v4 == NULL) | (v3 == 0))) != 0) {
        return;
    }
    v6 = (struct s_1446ce330_35 *)v4->f0x90_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = (struct s_1446ce330_36 *)v6->f0x20_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1446ce330_37 *)v8->f0x28_64;
        }
    }
    if ((uint8_t)sub_1420b2130(v1) != 0) {
        v9 = (struct s_1446ce330_38 *)v4->f0x88_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = 0;
            v11 = __clobbered_r8;
        } else {
            v12 = (struct s_1446ce330_39 *)v9->f0x20_64;
            if (v12 == NULL) {
                v10 = 0;
                v11 = __clobbered_r8;
            } else {
                v13 = (struct s_1446ce330_40 *)v12->f0x28_64;
                if (__builtin_expect(!!(v13 == NULL || (*(uint8_t *)(v13->f0x10_64 + 840) & 1) == 0), 0)) {
                    v10 = 0;
                    v11 = __clobbered_r8;
                } else {
                    v14 = v9->f0x18_32;
                    if (v14 == 0x1ffff) {
                        v10 = 0;
                        v11 = __clobbered_r8;
                    } else {
                        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                        v17 = ~v16 & v15->f0x30_32;
                        if (v17 != 0) {
                            v10 = 0;
                            v11 = v17;
                        } else if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                            v10 = 0;
                            v11 = v17;
                        } else {
                            v10 = v15->f0x0_64 != 0;
                            v11 = v17;
                        }
                    }
                }
            }
        }
        v18 = (struct s_1446ce330_43 *)v4->f0xb0_64;
        if (v18 != NULL) {
            v19 = (struct s_1446ce330_44 *)v18->f0x20_64;
            if (v19 != NULL) {
                v20 = (struct s_1446ce330_45 *)v19->f0x28_64;
                if (v20 != NULL && (*(uint8_t *)(v20->f0x10_64 + 840) & 1) != 0) {
                    v21 = v18->f0x18_32;
                    if (v21 != 0x1ffff) {
                        v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                        v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
                        v24 = ~v23 & v22->f0x30_32;
                        if (__builtin_expect(!!(v24 != 0), 0)) {
                            v11 = v24;
                        } else if ((v23 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                            v11 = v24;
                        } else {
                            v10 = v22->f0x0_64 == 0 ? (uint32_t)v10 : 1;
                            v11 = v24;
                        }
                    }
                }
            }
        }
        if (v7 != NULL) {
            v25 = (struct s_1446ce330_48 *)v7->f0x10_64;
            v10 = (uint32_t)(v10 + ((uint64_t)(v25->f0x348_32 & 1) << 1));
            if (v5->f0x30_8 == 2) {
                if ((uint8_t)sub_140fe1230(v1, ((struct s_1401d85a0_36 *)(v25)), (v11 & 0xffffffffffffff00) | 1) != 0) {
                    v26 = (struct s_14121dde0_0 *)sub_144ec2d10(v5->f0x9c_32);
                    if (v26 != NULL) {
                        sub_14121dde0(v26, 0);
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint32_t)v10 != 0), 1)) {
            v27 = (uint32_t)v10 | 0x8000;
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
            if (*(uint8_t *)&local_3e8[624] == 0) {
                *(uint8_t *)&local_3e8[624] = 1;
            }
            if (*(uint32_u *)&local_3e8[648] != v27) {
                *(uint32_u *)&local_3e8[648] = v27;
            }
            v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v29 = v28->f0x20_64;
            for (;;) {
                if ((uint32_t)v29 == 0x1fffe) break;
                v30 = (uint64_t)(uint32_t)v29 << 2;
                v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000);
                v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
                v33 = v29 == v32;
                if (v29 == v32) {
                    v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
                    v35 = v28->f0x28_64 + v30;
                    *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
                    v36 = (void *)v28->f0x0_64;
                    if (v36 == NULL) break;
                    v37 = ((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29;
                    if (v28->f0x18_64 != 0) {
                        sub_14004c030(v28, v37);
                    }
                    ((struct class_1463425e0 *)((struct class_1463425e0 *)v37))->ctor(((struct s_141416500_1 *)(local_3e8)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v37)), 0);
                    return;
                }
                v29 = v33 ? v29 : v32;
            }
            __trap("bp");
        }
    }
    *(ptr_u *)local_3e8 = &local_3f0;
    local_3f0 = (uint64_t)v1;
    *(ptr_u *)&local_3e8[8] = (void *)sub_1446ce6e0;
    *(ptr_u *)&local_3e8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_3e8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3e8)));
    return;
}

void sub_1446ce610(struct class_14666a240 *a1)
{
    struct s_1446ce610_32 *v1;

    v1 = (struct s_1446ce610_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451540e0(v1->f0x9c_32, 1) == 0 && ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0)) {
        a1->f0x1d5_8 = 0;
        ((struct class_14666a240 *)(a1))->vf132(0); return;
    }
    return;
}

void sub_1446ce670(struct s_1446ce670_0 *a1)
{
    uint32_t v1;
    struct s_1446ce670_32 *v2;
    struct s_1409a0580_0 *v3;
    struct s_1446ce670_33 *v4;
    struct s_1446ce670_34 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1446ce670_32 *)sub_1450e1520(v1);
    v3 = (struct s_1409a0580_0 *)sub_144eda820(v1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    v4 = (struct s_1446ce670_33 *)v2->f0x88_64;
    if (v4 != NULL) {
        v5 = (struct s_1446ce670_34 *)v4->f0x20_64;
        if (v5 != NULL && v5->f0x28_64 != 0) {
            return;
        }
    }
    sub_1409a0580(v3, 0); return;
}

void *sub_1446ce6e0(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_1450e1520(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_1416b6b50(((struct s_1405322e0_0 *)(((char *)(v1)) + 88)), 0, (a3 & 0xffffffffffffff00) | 1)));
}

int8_t sub_1446ce720(uint32_t a1, uint8_t a2)
{
    struct s_1446ce720_32 *v1;
    struct s_1446ce720_33 *v2;
    uint32_t v3;
    bool v4, v5;

    v1 = (struct s_1446ce720_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446ce720_33 *)v1->f0x1eb0_64;
    if (v2 != NULL) {
        v3 = v2->f0x100_32;
        v4 = v3 == 0x2a680852;
        v5 = v3 == 0xe6dcf84c;
        if (a2 == 0) {
            return sub_140d15e70(a1);
        }
        return v4 | v5;
    }
    return 0;
}

void sub_1446ce780(struct s_1446ce780_0 *a1)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v1 = a1->f0x0_64;
    sub_1443c0540(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_18);
    return;
}

int32_t sub_1446ce7b0(struct s_1446ce7b0_0 *a1, void *a2, void *a3)
{
    struct s_1446ce7b0_32 *v1;
    uint32_t v2, v3, v8;
    struct s_14092e560_0 *v4;
    struct s_1446ce7b0_33 *v5;
    struct s_1446ce7b0_34 *v6;
    uint8_t v7;
    float v9;
    struct s_1446ce7b0_35 *v10;
    struct s_1446ce7b0_36 *v11;
    uint64_t v12, v17;
    struct s_1446ce7b0_37 *v13;
    uint16_t v14;
    void *v15, *v16;

    if ((uint32_t)sub_140e5f750(a2) - 1 < 6) {
        return 0;
    }
    v1 = (struct s_1446ce7b0_32 *)sub_1404f71f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x18_32 & 0x802) != 2) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v3 = v2;
    } else {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14092e560_0 *)sub_144dd7510(v3);
    if (v4 == NULL) {
        *(uint8_t *)a3 = 1;
        return 0;
    }
    if ((uint8_t)sub_144e68010(v4) == 0) {
        *(uint8_t *)a3 = 1;
    } else {
        v5 = (struct s_1446ce7b0_33 *)sub_14092e560(v4, a1);
        if (v5 == NULL) {
            *(uint8_t *)a3 = 1;
        } else {
            v6 = (struct s_1446ce7b0_34 *)v5->f0x8_64;
            v7 = v6->f0x18_8;
            if ((v7 & 1) != 0) {
                *(uint8_t *)a3 = 1;
            } else {
                v8 = v5->f0x58_32;
                if ((v8 & 0x40000) == 0) {
                    if (__builtin_expect(!!((v7 & 2) == 0 || (v7 & 4) != 0 || (v8 & 0x400000) != 0), 0)) {
                        v9 = v6->f0x8_f32;
                        if (!(0.0f > v9)) {
                            if (!(0.01f > f32_min_x86(1.0f, v9))) {
                                *(uint8_t *)a3 = 1;
                                return 0;
                            }
                        }
                    }
                    v10 = (struct s_1446ce7b0_35 *)sub_144d9f7c0(a1->f0x9c_32);
                    if (v10 == NULL) {
                        return 0;
                    }
                    v11 = (struct s_1446ce7b0_36 *)v10->f0x1eb0_64;
                    if (v11 == NULL) {
                        return 0;
                    }
                    v12 = v11->f0x68_64;
                    if (v12 == 0) {
                        return 0;
                    }
                    v13 = (struct s_1446ce7b0_37 *)sub_1403744e0(((void *)(v12)));
                    v14 = v13->f0x8_16;
                    if (v14 == 0) {
                        return 0;
                    }
                    v15 = (void *)v13->f0x0_64;
                    v16 = ((char *)(v15)) + ((uint64_t)v14 << 3);
                    do {
                        v17 = sub_1401ebf30(*(uint32_u *)v15, *(uint32_u *)(((char *)(v15)) + 4));
                        if (v17 == 0) goto continue_1446ce907;
                        if ((uint8_t)sub_145272f60(((void *)(v17 + 24)), 2, 1) != 0) {
                            return 1;
                        }
                    continue_1446ce907:
                        v15 = ((char *)(v15)) + 8;
                    } while (v15 != v16);
                    return 0;
                }
                *(uint8_t *)a3 = 1;
            }
        }
    }
    return 0;
}

uint64_t sub_1446ce960(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2)
{
    void *v1, *v12;
    struct class_1464d7230 *v2;
    struct s_141a289f0_2 *v3;
    struct s_1446ce960_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_29 = 0;
    local_2a = 0;
    v2 = (struct class_1464d7230 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), 0x499308ed, a2, &local_29, ((uint64_t)(&local_2a)));
    if (local_2a == 1) {
        v3 = (struct s_141a289f0_2 *)sub_140417e10(0x499308ed);
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(237)   != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v2 = ((struct class_1464d7230 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                ((struct class_1464d7230 *)(v2))->ctor(v3, a2);
                goto L_b11;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b11:
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v2;
    }
    sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_29, local_2a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v2;
}

void sub_1446ceaa0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_1;

    local_1 = a2;
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x3c1fa5569, &local_1, 3);
    }
    return;
}

struct class_14666bba0 *class_14666bba0::ctor(uint8_t a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666bba0_vtbl *)((void *)&g_14666bba0));
    this->f0x100_8 = a2;
    this->f0x104_64 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc1;
    if ((*(uint8_t *)&g_14a955028 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 2);
    }
    if ((*(uint8_t *)&g_14a9550a8 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 2);
    }
    return this;
}

struct class_14666bba0 *class_14666bba0::vf4()
{
    struct s_1446ceb50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14666bba0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14666bba0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14666bba0 *)(v10))->ctor(this->f0x100_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
