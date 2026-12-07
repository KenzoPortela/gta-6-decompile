#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436f5f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/physics/physics_142d53d70.h"
#include "americas/src/sub_story/game/peds/peds_1433284e0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/task/ai_1436f0e00.h"
#include "americas/src/sub_story/game/network/network_1436f43e0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

int32_t class_1464b6fd0::vf50(void *a2)
{
    uint32_t v1, v3;
    struct s_1436f5f90_33 *v2;
    uint64_t v4;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436f5f90_33 *)sub_144dd7540(v1);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        if ((uint8_t)sub_1438581d0(v1, 0x4000) != 0) {
            this->f0x9d8_32 = 5;
            return 890;
        }
    }
    v3 = this->f0x70_32;
    v4 = ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf5(a2, v3, v3 - 2 < 5);
    if ((uint32_t)v4 == 2) {
        if (this->f0xb00_8 != 0) {
            return 2;
        }
        this->vf63(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
        sub_1436f62b0(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
        return 2;
    }
    if ((uint32_t)v4 != 614) {
        return v4;
    }
    return (uint64_t)this->f0x70_32;
}

uint64_t class_1464b6fd0::vf58(void *a2)
{
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf2(a2);
    if (this->f0xb04_32 == 0) {
        this->f0xb04_32 = *(uint32_u *)&g_14abbef40;
    }
    return sub_1436f62b0(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
}

void class_1464b6fd0::vf59()
{
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf4();
    this->f0xb04_32 = 0;
    return;
}

uint64_t class_1464b6fd0::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436f60c0_32 *v1;
    struct s_1436f60c0_33 *v2;
    struct s_1436f60c0_34 *v3;
    uint32_t v4;
    uint64_t v5;
    void *v6, *v7;

    v1 = (struct s_1436f60c0_32 *)sub_140d4def0(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0xb00_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1436f60c0_33 *)sub_1400f7490(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0xf4c_32 != 1) {
            sub_143331040(v1);
        }
        sub_140fc5030(v2, 1, 0, 0);
    }
    sub_141a57870(v1, 1);
    v3 = (struct s_1436f60c0_34 *)sub_1450572a0(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_145883eb0(v3, 1);
        v3->f0x80_8 = 1;
        v3->f0x84_64 = 1;
        v4 = v3->f0x10_32;
        if ((v4 >> 12) & 1) {
            v3->f0x10_32 = v4 & 0xffffefff;
            if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 12);
            }
        }
        sub_1457f6890(v1->f0x9c_32);
        if (this->f0xb01_8 == 0) {
            sub_140407ee0(v3, 0, 0, -1.0f);
        }
    }
    v5 = sub_144dd7540(a2->f0x9c_32);
    if (v5 != 0) {
        v6 = (void *)(v5 + 62);
        *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
        if (this->f0xb01_8 == 1) {
            v7 = (void *)(v5 + 1394);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
        }
    }
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf3();
    this->f0xb00_8 = 1;
    this->f0x9f5_8 = 1;
    sub_143328520(0x4fad81f3, 1);
    ((__regs_t (*)(FD_ANYARGS))sub_141591a20)(a2, v1, (uint32_t)sub_1450e1ce0(v1->f0x9c_32, a2, 1, 1, 0), 14, 0,   &v1);
    return (uint64_t)v1;
}

uint64_t class_1464b6fd0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    ((struct class_1464b6000 *)((struct class_1464b6000 *)((uint64_t)this + 2432)))->vf1(a2);
    v1 = sub_144e58980(*(uint32_u *)(*(uint64_u *)a3 + 156));
    this->f0xb01_8 = v1 == 0;
    return v1;
}

uint64_t sub_1436f62b0(struct class_1464b6fd0 *a1, struct s_1436f62b0_1 *a2)
{
    uint32_t v1, v2, v5, v8, v9, v20, v22, v25, v26;
    struct s_1451e3ff0_1 *v3;
    int32_t v4, v21;
    uint64_t v6, v7, v23, v24, v28;
    uint128_t v10, v13, v17, v18;
    float v11, v12, v14, v15, v16;
    struct s_1436f62b0_32 *v19;
    void *v27;
    uint8_t local_15c[12];
    uint8_t local_150[176];
    uint8_t local_90[20];

    v1 = a1->f0x9d8_32;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)&local_90[8] = 0xffffffff00000000;
    *(uint32_u *)&local_90[16] = 0;
    v2 = v1 & 0xfffffffe;
    sub_141b83610(((struct s_140b4ce50_0 *)(local_90)), 0xd596b322);
    v3 = ((struct s_140001550_33 *)(*(ptr_u *)local_90));
    if (v3 != NULL) {
        sub_14542ba00(((struct s_14542ba00_0 *)(local_150)));
        *(ptr_u *)&local_150[168] = a2;
        *(uint32_u *)&local_150[88] = 0;
        v4 = (uint32_t)sub_145352f90(v3);
        if (v4 < 1) {
            v5 = 0xffffffff;
        } else {
            v6 = 0;
            v7 = (uint32_t)(v4 - 1);
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = (uint32_t)sub_145352f70(v3, v8);
                if (v9 < 0x34245f57) {
                    v6 = v8 + 1;
                } else {
                    if (v9 == 0x34245f57) {
                        sub_1451e3fc0(local_15c, v3, v8);
                        v5 = *(uint32_u *)local_15c;
                        goto L_b10;
                    }
                    v7 = v8 - 1;
                }
            } while ((int32_t)v6 <= (int32_t)v7);
            v5 = 0xffffffff;
        }
    L_b10:
        *(uint32_u *)&local_150[72] = 1;
        *(uint32_u *)&local_150[76] = v5;
        *(uint32_u *)&local_150[92] = 0xbf800000;
        if (a1->f0x9f4_8 != 1) {
            sub_140952dd0(((struct s_140005030_32 *)(local_150)), 0x67fe49ea, 0.0f);
            v10 = 0;
        } else {
            v11 = a1->f0x9dc_f32;
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v13 = fmodf(v12 + v11, 6.2831855f);
            v14 = as_f32((uint32_t)v13) - v12;
            v15 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            sub_140952dd0(((struct s_140005030_32 *)(local_150)), 0x67fe49ea, ~insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v15), 0, 32) & insert128(0xbea2f983, as_u32(f32_fma(v15, -0.31830987f, 1.0f)), 0, 32));
            v16 = f32_max_x86(a1->f0x9e0_f32, 0.01f);
            v10 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(v16, v15) / v16), 0, 32);
        }
        sub_140952dd0(((struct s_140005030_32 *)(local_150)), 0xdf8e2223, v10);
        if (a1->f0x9d8_32 == 3) {
            v17 = 0x3f800000;
        } else {
            v17 = 0;
        }
        sub_140952dd0(((struct s_140005030_32 *)(local_150)), 0x7976324e, v17);
        if (v2 == 2) {
            v18 = 0x3f800000;
        } else {
            v18 = a1->f0x9ec_32;
        }
        if (a1->f0xb00_8 == 0) {
            v18 = ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32) & insert128(0x3f666666, as_u32(f32_min_x86(0.9f, as_f32((uint32_t)v18))), 0, 32);
        }
        sub_140952dd0(((struct s_140005030_32 *)(local_150)), 0xdad686f4, v18);
        sub_140952e10(((struct s_140952e10_0 *)(local_150)), 0);
        if (a1->f0x9f5_8 == 1) {
            v19 = (struct s_1436f62b0_32 *)sub_144dd7540(a2->f0x9c_32);
            if (v19 == NULL) {
                v20 = 0x25af54da;
            } else if ((v19->f0x10_8 & 0x20) == 0) {
                v20 = 0x25af54da;
            } else if (v19->f0x898_64 != 0) {
                v20 = 0x15411e64;
            } else {
                v20 = 0x25af54da;
            }
            v21 = (uint32_t)sub_145352f90(v3);
            if (v21 < 1) {
                v22 = 0xffffffff;
            } else {
                *(ptr_u *)&local_15c[4] = a2;
                v23 = 0;
                v24 = (uint32_t)(v21 - 1);
                for (;;) {
                    v25 = (uint32_t)(v23 + v24) >> 1;
                    v26 = (uint32_t)sub_145352f70(v3, v25);
                    if (v26 < v20) {
                        v23 = v25 + 1;
                    } else {
                        if (v26 <= v20) {
                            sub_1451e3fc0(local_15c, v3, v25);
                            v22 = *(uint32_u *)local_15c;
                            break;
                        }
                        v24 = v25 - 1;
                    }
                    if ((int32_t)v23 > (int32_t)v24) {
                        v22 = 0xffffffff;
                        break;
                    }
                }
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_15c[4]));
            }
            *(uint32_u *)&local_150[72] = 1;
            *(uint32_u *)&local_150[76] = v22;
            *(uint32_u *)&local_150[92] = 0;
            sub_140952e10(((struct s_140952e10_0 *)(local_150)), 0);
            a1->f0x9f5_8 = 0;
        }
    }
    v27 = (void *)sub_140d4def0(a1->f0x58_32);
    if (v27 != NULL) {
        v28 = sub_144dc06c0(a1->f0xb04_32);
        v27 = (void *)sub_142d54250(a2, v27, (uint32_t)v28, a1->f0xb01_8, v2 == 2);
    }
    return (uint64_t)v27;
}
