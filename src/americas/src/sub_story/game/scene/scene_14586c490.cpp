#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586c490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/network/network_1417cba00.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af35b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b686f0.h"
#include "americas/src/sub_story/game/audio/audio_141b68710.h"
#include "americas/src/sub_story/game/script/script_141b68790.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f56c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/task/ai_1447678f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458fa400.h"
#include "americas/src/sub_story/game/task/ai_145919330.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"

int32_t class_146673230::vf28()
{
    struct s_14586c490_33 *v1;

    v1 = (struct s_14586c490_33 *)sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0xe5d_8 = v1->f0xe5d_8 | 1;
    }
    sub_14586c780(this);
    sub_14586c500(this);
    sub_14586caa0(this);
    sub_1417cb910(((char *)((void *)this)) + 264);
    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
        sub_14586c600(this);
    }
    return 0;
}

void sub_14586c500(struct class_146673230 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14586c500_32 *v3;
    void *v4;
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    if ((a1->f0x160_8 & 0x40) != 0) {
        return;
    }
    v1 = a1->f0x148_32;
    v2 = ((uint64_t)(sub_144f3a220(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14586c500_32 *)a1->f0x10_64;
    if (v2 != (uint64_t)v3) {
        v4 = (void *)sub_144f99170(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_140d90500(v4, a1->f0x180_32) != 0) {
                return;
            }
        }
        sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
        *(uint32_u *)&local_418[144] = 0x955ff073;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_418)), ((struct s_1400016d0_33 *)(sub_144f3a220(v1))), 0);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_278)), 1, 126, ((struct s_14048acc0_3 *)(local_418)), 1);
        sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 384, ((struct s_1401013c0_1 *)(local_278)), 1);
        sub_1452a2430(local_f0);
        sub_1452a2430(local_290);
    }
    return;
}

void sub_14586c600(struct class_146673230 *a1)
{
    struct s_14586c600_32 *v1;
    uint32_t v2, v3, v4, v5, v10, v15, v17;
    struct s_142dbf440_0 *v6;
    struct s_14586c600_36 *v7;
    struct s_14586c600_37 *v8;
    uint64_t v9;
    void *v11;
    struct s_144ef3fe0_0 *v12;
    struct s_142dbf440_1 *v13;
    uint16_t v14;
    struct class_1462b03e0 *v16;
    uint8_t local_f8[200];

    if ((a1->f0x179_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_141b686f0(((struct class_1463ca1c0 *)(a1))) != 0) {
        return;
    }
    v1 = (struct s_14586c600_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        return;
    }
    v2 = a1->f0x148_32;
    if (sub_144f3a220(v2) == 0) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(sub_144f3a220(v2))) + 156);
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    v4 = *(uint32_u *)(((char *)(sub_144f3a220(v2))) + 156);
    if ((uint8_t)sub_144efb370(v4) != 0) {
        return;
    }
    v5 = *(uint32_u *)(((char *)(sub_144f3a220(v2))) + 156);
    v6 = (struct s_142dbf440_0 *)sub_144f68b80(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14586c600_36 *)sub_144ef6380(v1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14586c600_37 *)v7->f0x40_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((uint64_t)(sub_144f3a220(v2)));
    v10 = v8->f0x7d0_32;
    v11 = (void *)v8->f0x7d8_64;
    if ((uint8_t)sub_140674cd0(v10, v11, ((void *)(v9))) == 0) {
        return;
    }
    v12 = (struct s_144ef3fe0_0 *)sub_144f3a220(v2);
    v13 = (struct s_142dbf440_1 *)sub_1418b15e0(v10, v11, v12);
    if (v13 != NULL) {
        v14 = (uint16_t)sub_142dbf440(v6, v13, 0);
        v15 = (uint32_t)sub_1409b1490(v14);
        if (v15 != 0) {
            v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_1462280b0 *)((struct class_1462280b0 *)local_f8))->ctor(v12, v1, v15);
            v16->vt->vf1(v16, local_f8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
            v17 = a1->f0x178_32;
            if (!((v17 >> 9) & 1)) {
                a1->f0x178_32 = v17 | 0x200;
            }
        }
    }
    return;
}

void sub_14586c780(struct class_146673230 *a1)
{
    if ((uint8_t)sub_1417cba00(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x1e8_f32 = a1->f0x1e8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        a1->f0x1e8_32 = 0;
    }
    if ((uint8_t)sub_14586c9f0(a1->f0x148_32) != 0) {
        a1->f0x1ec_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x1f0_f32 = a1->f0x1f0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x1ec_f32 = a1->f0x1ec_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x1f0_32 = 0;
    }
    if ((uint8_t)sub_14586ca20(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x1f4_f32 = a1->f0x1f4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        a1->f0x1f4_32 = 0;
    }
    if ((uint8_t)sub_14586ca60(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x1f8_f32 = a1->f0x1f8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        a1->f0x1f8_32 = 0;
    }
    if ((uint8_t)sub_141b68710(a1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x1e4_f32 = a1->f0x1e4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    return;
}

int32_t sub_14586c9f0(uint32_t a1)
{
    uint32_t v1;

    if (sub_144f3a220(a1) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_144f3a220(a1))) + 156);
    return sub_1417cba10(v1);
}

int8_t sub_14586ca20(struct s_141b68790_0 *a1, uint32_t a2)
{
    void *v1;
    bool v2;
    uint8_t v3;

    v1 = (void *)sub_141b68790(a1, a2);
    v2 = v1 != NULL;
    if (v2) {
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 132))(v1);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}

int8_t sub_14586ca60(struct s_141b68790_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_14586ca60_32 *v2;
    uint16_t v3;

    v1 = (void *)sub_141b68790(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_14586ca60_32 *)sub_1447660c0(v1);
        if (v2 != NULL) {
            v3 = v2->f0xd2_16;
            if (((uint32_t)v3 & 0x1fc) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14586caa0(struct class_146673230 *a1)
{
    struct s_14586caa0_32 *v1;
    struct s_14586caa0_33 *v2;
    uint32_t v3, v6, v21;
    uint8_t v4;
    struct s_14586caa0_34 *v5;
    uint64_t v7, v14, v15, v18, v19, v22;
    v256_t v8, v9, v10, v12, v16, v20;
    void *v11;
    int32_t v13, v17;
    uint8_t local_218[32];
    uint8_t local_1f8[216];
    uint8_t local_120[72];
    uint8_t local_d8[16];
    uint32_t local_c8;

    if ((uint8_t)sub_14586cd90(a1) == 0) {
        return;
    }
    v1 = (struct s_14586caa0_32 *)sub_1458fa400(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    local_c8 = 0xef114f10;
    v2 = (struct s_14586caa0_33 *)sub_144f3a220(a1->f0x148_32);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[60] = v3;
    sub_1415b4390(((struct s_1415b4390_0 *)(&local_1f8[16])));
    sub_145ce0900(((struct s_141799f00_1 *)(local_1f8)), 0xffffffff);
    v7 = sub_140005970(v1->f0x130_16);
    v8 = *(v256_u *)&local_1f8[32];
    v9 = *(v256_u *)&local_1f8[64];
    v10 = *(v256_u *)&local_1f8[96];
    v11 = ((char *)((void *)v1)) + 336;
    *(v256_u *)v11 = *(v256_u *)local_1f8;
    *(v256_u *)(((char *)((void *)v1)) + 368) = v8;
    *(v256_u *)(((char *)((void *)v1)) + 400) = v9;
    *(v256_u *)(((char *)((void *)v1)) + 432) = v10;
    v1->f0x1d0_8 = *(uint8_t *)&local_1f8[128];
    v1->f0x1d4_32 = *(uint32_u *)&local_1f8[132];
    v12 = *(v256_u *)&local_1f8[136];
    *(v256_u *)(((char *)((void *)v1)) + 500) = *(v256_u *)&local_1f8[164];
    *(v256_u *)(((char *)((void *)v1)) + 472) = v12;
    if ((uint8_t)v7 == 0) {
        if ((void *)v11 != local_1f8) {
            v13 = *(uint32_u *)&local_1f8[212];
            v1->f0x224_32 = v13;
            if (v13 != 0) {
                v14 = (int64_t)v13 << 2;
                v15 = 0;
                do {
                    *(uint32_u *)(((char *)((void *)v1)) + v15 + 532) = *(uint32_u *)(local_218 + v15 + 228);
                    v15 = v15 + 4;
                } while (v14 != v15);
            }
        }
        sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)v1)) + 552)), ((struct s_140040120_33 *)(local_120)));
        v16 = *(v256_u *)&local_120[40];
        *(v256_u *)(((char *)((void *)v1)) + 568) = *(v256_u *)&local_120[16];
        *(v256_u *)(((char *)((void *)v1)) + 592) = v16;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 624)), ((struct s_140008d40_0 *)(local_d8)));
        memcpy(((char *)((void *)v1)) + 640, &local_c8, 157);
        sub_145919330(v1);
    } else {
        if ((void *)v11 != local_1f8) {
            v17 = *(uint32_u *)&local_1f8[212];
            v1->f0x224_32 = v17;
            if (v17 != 0) {
                v18 = (int64_t)v17 << 2;
                v19 = 0;
                do {
                    *(uint32_u *)(((char *)((void *)v1)) + v19 + 532) = *(uint32_u *)(local_218 + v19 + 228);
                    v19 = v19 + 4;
                } while (v18 != v19);
            }
        }
        sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)v1)) + 552)), ((struct s_140040120_33 *)(local_120)));
        v20 = *(v256_u *)&local_120[40];
        *(v256_u *)(((char *)((void *)v1)) + 568) = *(v256_u *)&local_120[16];
        *(v256_u *)(((char *)((void *)v1)) + 592) = v20;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 624)), ((struct s_140008d40_0 *)(local_d8)));
        memcpy(((char *)((void *)v1)) + 640, &local_c8, 157);
        sub_1447678f0(v1);
    }
    v21 = a1->f0x178_32;
    if (!((v21 >> 16) & 1)) {
        a1->f0x178_32 = v21 | 0x10000;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_120[10] != 0) {
        v22 = *(uint64_u *)local_120;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    return;
}

int8_t sub_14586cd90(struct class_146673230 *a1)
{
    struct s_14586cd90_32 *v1;
    struct s_144ffa120_0 *v2;
    uint64_t v3;
    struct s_14586cd90_33 *v4;

    if ((a1->f0x160_8 & 0x20) == 0 || ((uint32_t)a1->f0x179_16 & 0x180) != 0) {
        return 0;
    }
    v1 = (struct s_14586cd90_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144f3a220(a1->f0x148_32)));
        if (v3 != 0) {
            v4 = (struct s_14586cd90_33 *)sub_144ffa120(v2, ((void *)(v3)));
            if (v4 != NULL) {
                return ((int32_t)v4->f0x208_32 < 2) & (v4->f0x215_8 >> 1);
            }
        }
    }
    return 0;
}
