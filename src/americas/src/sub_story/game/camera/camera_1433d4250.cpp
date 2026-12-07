#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d4250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/peds/peds_142d9cc30.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b40.h"
#include "americas/src/sub_story/game/task/ai_144b5d850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1456f3a10.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"

int32_t class_1463fdab0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 != 2), 1)) {
            if (a2 == 1) {
                if (a3 == 2) {
                    sub_1433d4ae0(this);
                } else {
                    if (a3 == 1) {
                        return sub_1433d49a0(this);
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1433d4770(this);
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    return sub_1433d4700(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1433d46f0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x110_16);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463fdab0::vf28()
{
    struct s_1433d42f0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_38[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1433d42f0_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (uint8_t)sub_1406dfbd0(v1, v1->f0x4c_16);
        this->f0x1f0_8 = v3;
        if (v3 != 0) {
            v2 = 0;
        } else {
            sub_144f92060(((uint64_t)(v1)), ((struct s_1401a1ca0_37 *)(local_38)));
            this->f0x1f0_8 = (uint8_t)sub_1433d4510(*(uint32_u *)(this->f0x10_64 + 156), local_38);
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

uint64_t class_1463fdab0::vf31()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_140f96fe0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0);
    return ((uint64_t)(sub_144ecf9b0()));
}

void class_1463fdab0::vf33(uint32_t a2)
{
    struct s_1414d43f0_0 *v1;

    if (a2 == 1) {
        v1 = (struct s_1414d43f0_0 *)sub_144fbf8e0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_14098c830(v1); return;
        }
    }
    return;
}

int32_t class_1463fdab0::vf54(void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1433d43d0_32 *v2;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 157))(a2)   != 0), 0)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 159))(a2)   == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1433d43d0_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0x52_8 & 0x20) >> 5;
        }
    }
    return v1;
}

int8_t class_1463fdab0::vf94()
{
    uint64_t v1;

    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf94();
    v1 = sub_1433d44c0(this->f0x1f4_32);
    if (this->f0x1c8_8 != (uint8_t)v1) {
        this->f0x1c8_8 = v1;
    }
    return v1;
}

uint64_t class_1463fdab0::vf95()
{
    uint128_t v1;
    uint64_t v2;

    v1 = ((float (*)(FD_ANYARGS))sub_1433d44a0)(this->f0x1c8_8,   &v2);
    this->f0x1f4_32 = v1;
    return v2;
}

int32_t class_1463fdab0::vf121()
{
    if (this->f0x10_64 != 0) {
        return ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf121();
    }
    return 0;
}

float sub_1433d44a0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return -1.0f;
    }
    return *(float_u *)(g_14674be08 + ((uint64_t)v1 << 2));
}

int8_t sub_1433d44c0(float a1)
{
    uint8_t v1;
    bool v2, v3;

    v1 = 1;
    v2 = f32_unordered(a1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(a1, 0.0f) && !v2), 0)) {
        return v1;
    }
    v1 = 2;
    if (a1 == 1.0f) {
        return v1;
    }
    v1 = 3;
    if (a1 == 2.0f) {
        return v1;
    }
    v1 = 4;
    if (a1 == 3.0f) {
        return v1;
    }
    v3 = f32_unordered(a1, 0.33333334f);
    if (f32_lessgreater(a1, 0.33333334f) || v3) {
        return 0;
    }
    return 5;
}

int8_t sub_1433d4510(uint32_t a1, void *a2)
{
    struct s_140373390_0 *v1;
    void *v2, *v3, *v9, *v11, *v12;
    uint32_t v4, v7, v8, v14, v15, v18, v19, v22, v23, v24;
    uint64_t v5, v10, v16, v20;
    struct s_1433d4510_32 *v6;
    uint128_t v13;
    struct s_1433d4510_33 *v17;
    struct s_1433d4510_34 *v21;
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = (struct s_140373390_0 *)sub_144f20050(a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_140373390(v1, ((struct s_140064f50_2 *)(local_58)));
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(ptr_u *)&local_58[16];
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_1433d45a8;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_1433d45a8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_1433d45a8;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_1433d45a8;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_1433d45a8;
        *(ptr_u *)local_58 = v2;
        v10 = (uint32_t)v5 * v6->f0x8_32;
        v11 = ((char *)(v9)) + v10;
        v12 = (void *)2577;
        for (;;) {
            VCALL(v11, 71)(v11, local_78, v12, v10);
            v13 = *(uint128_t *)a2;
            v14 = movemask32x4(v_fcmp_ole32x4(v13, *(uint128_u *)&local_78[16]) & v_fcmp_ole32x4(*(uint128_t *)local_78, v13));
            if ((~(uint8_t)v14 & 7) == 0) break;
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v3) {
                    return 0;
                }
                v15 = *(uint32_u *)v2;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 != NULL) {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                            v19 = v17->f0x30_32;
                            if ((v18 & v19) != v19) {
                                v20 = 0;
                                goto continue_b21;
                            }
                            v20 = v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v20 = 0;
            continue_b21:
                if (v20 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v16 == 0x1ffff) {
                return 0;
            }
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v21 == NULL) {
                return 0;
            }
            v22 = *(uint32_u *)(v21->f0x28_64 + (v16 << 2));
            v23 = (v22 >> 17) & 0x3ff;
            if (v23 != v15 >> 22 || (v24 = v21->f0x30_32, (v22 & v24) != v24)) {
                return 0;
            }
            v12 = (void *)v21->f0x0_64;
            if (v12 == NULL) {
                return 0;
            }
            v11 = ((char *)(v12)) + v21->f0x8_32 * (uint32_t)v16;
            v10 = v23;
        }
        return 1;
    continue_1433d45a8:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return 0;
}

void sub_1433d46f0(struct s_140e3fa30_0 *a1, uint16_t a2)
{
    sub_1433d52b0(a1, a2); return;
}

int32_t sub_1433d4700(struct class_1463fdab0 *a1)
{
    void *v1;

    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0) {
        v1 = (void *)sub_144f1b9b0(a1->f0x110_16);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            if ((uint8_t)sub_140bae270(v1) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                return 0;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return 0;
    }
    return 1;
}

void sub_1433d4770(struct class_1463fdab0 *a1)
{
    struct s_1433d4770_32 *v1;
    struct s_1433d4770_33 *v2;
    uint128_t v3, v4;
    void *v5, *v9;
    uint32_t v6, v8;
    struct s_1405bd470_0 *v7;
    struct s_1433d4770_35 *v10;
    struct s_1433d4770_36 *v11;
    uint64_t v12, v13;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[144];

    v1 = (struct s_1433d4770_32 *)a1->f0x10_64;
    v2 = (struct s_1433d4770_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    sub_144f92060(((uint64_t)(v2)), ((struct s_1401a1ca0_37 *)(&local_118)));
    v3 = sub_1433d4b40(a1->f0x1f4_32);
    a1->f0x1f8_8 = 0;
    if ((uint8_t)sub_141802fd0(v2->f0x4c_16) != 0) {
        v4 = local_118;
        v5 = *(ptr_u *)&g_14ab7f678;
        local_e8 = 0;
        local_f8 = v4;
        if (sub_14032dad0(v5, &local_f8, &local_e8, 0.1f, ((uint64_t)(&g_14a94ff30)), 0xbf800000, 0xbf800000, 0x3f800000) != 0) {
            a1->f0x1f8_8 = 1;
        }
    }
    v6 = *(uint32_u *)(sub_1415da190(((void *)(a1->f0x10_64))) + 156);
    v7 = (struct s_1405bd470_0 *)sub_144dd79f0(v6);
    v8 = a1->f0x258_32;
    v9 = ((char *)((void *)a1)) + 512;
    if ((uint8_t)sub_1451565c0(a1->f0x240_32, v8) != 0 && v7 != NULL) {
        if ((uint8_t)sub_140d49890(v7, ((struct class_1461bf888 *)(v9))) != 0) {
            v10 = (struct s_1433d4770_35 *)sub_145418c10(v7, ((struct class_1461bf888 *)(v9)));
            if (v10->f0x2f0_32 == 5) {
                v11 = (struct s_1433d4770_36 *)sub_14047f650(((struct class_14641c458 *)(v10)), v8);
                v12 = sub_1452dd820(v2);
                v11->f0x3d0_64 = ((uint32_t)((uint8_t)v12 ^ 1) << 30) | (v11->f0x3d0_64 & 0xffffffffbfffffff);
                v11->f0x3d8_32 = ((uint32_t)a1->f0x1f8_8 << 18) | (v11->f0x3d8_32 & 0xfffbffff);
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
            local_108 = local_118;
            sub_1405bd470(v7, &local_108, 0, ((struct class_1461bf888 *)(local_d8)));
            goto L_1433d493c;
        }
    }
    sub_1433d4b60(a1, ((struct class_1461bf888 *)(local_d8)), &local_118, v3);
    sub_140f20b70(((struct class_1461bf888 *)(v9)), ((struct class_1461bf888 *)(local_d8)));
L_1433d493c:
    sub_1411b96e0(*(uint32_u *)(a1->f0x10_64 + 156), 36, 1);
    sub_1451b9ca0(((char *)((void *)a1)) + 464, &local_118);
    if ((v2->f0x53_8 & 0x40) != 0) {
        v13 = sub_144ef6280(v1->f0x9c_32) + 17;
        *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
    }
    return;
}

int32_t sub_1433d49a0(struct class_1463fdab0 *a1)
{
    struct s_1433d49a0_32 *v1;
    struct s_1433d49a0_33 *v2;
    struct s_1433d49a0_34 *v3;
    uint128_t v4, v7, v8, v11, v12, v13;
    uint32_t v5, v10;
    struct s_1433d49a0_36 *v6;
    struct s_14529f360_0 *v9;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1433d49a0_32 *)a1->f0x10_64;
    v2 = (struct s_1433d49a0_33 *)sub_1415da190(v1);
    v3 = (struct s_1433d49a0_34 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v4 = sub_144dc3790(&local_58, &local_68);
    v5 = v2->f0x9c_32;
    v6 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(sub_144e63d10(v5) + 2344)));
    if (v6 == NULL) {
        v7 = 0;
    } else if ((*(uint8_t *)(sub_144e63d10(v5) + 564) & 0x40) != 0) {
        v7 = 0;
    } else {
        v7 = v_shuffle32x4(v4, (uint128_t)v6->f0x28_32, -1, -1, 4, -1);
    }
    v8 = local_68;
    v9 = (struct s_14529f360_0 *)sub_144dd79f0(v5);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((uint8_t)sub_1407fb410(v9, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 512))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            v10 = 0;
            sub_144ecf9b0();
            return v10;
        }
    }
    if (v3 == NULL) {
        v10 = 1;
        sub_144ecf9b0();
        return v10;
    }
    if ((a1->f0x1f0_8 & 1) != 0) {
        v10 = 1;
        sub_144ecf9b0();
        return v10;
    }
    if ((v3->f0x53_8 & 0x40) != 0) {
        sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(v1->f0x9c_32))));
    }
    v11 = v_fadd32x4(v_fsub32x4(v7, v8), *(uint128_u *)(((char *)((void *)a1)) + 480));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = 0;
        sub_144ecf9b0();
        return v10;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    v10 = 0;
    sub_144ecf9b0();
    return v10;
}

void sub_1433d4ae0(struct class_1463fdab0 *a1)
{
    struct s_1433d4ae0_32 *v1;
    struct s_1433d4ae0_33 *v2;
    struct s_1433d4ae0_34 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1433d4ae0_32 *)a1->f0x10_64;
    v2 = (struct s_1433d4ae0_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v2 == NULL || (v2->f0x53_8 & 0x40) != 0) {
        v3 = (struct s_1433d4ae0_34 *)sub_144ef6280(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x11_8 = v3->f0x11_8 & 0xdf;
        }
    }
    sub_1411b96e0(v1->f0x9c_32, 36, 0);
    sub_144ecf9b0(); return;
}

uint128_t sub_1433d4b40(uint128_t a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a1)), u128(0x3f8000003f800000, 0x3f8000003f800000), a1);
}

void sub_1433d4b60(struct class_1463fdab0 *a1, struct class_1461bf888 *a2, void *a3, uint128_t a4)
{
    struct s_1433d4b60_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v10, *v19, *v20, *v26, *v29, *v35;
    uint64_t v4, v12, v13, v14, v15, v18, v24, v27, v28, v31, v33, v34, v39, v42;
    uint32_t v5, v6, v9, v17;
    uint128_t v7, v8, v22, v23;
    struct s_1433d4b60_35 *v11;
    bool v16;
    struct s_144ee5920_0 *v21;
    uint16_t v25, v32;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38, *v41;
    struct s_1450cb0e0_0 *v40;
    uint8_t local_958[16];
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[16];
    uint8_t local_8b8[766];
    uint8_t local_5a8[8];
    uint64_t local_5a0;
    uint64_t local_508;
    uint8_t local_500[281];
    uint8_t local_3d8[756];

    v1 = (struct s_1433d4b60_32 *)sub_1415da190(((void *)(a1->f0x10_64)));
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor_3();
    v3 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1640) + 32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint32_u *)local_958 = a4;
        *(uint64_u *)&local_958[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_958)), a4);
        *(uint32_u *)&local_958[4] = 0x3f000000;
    } else {
        v4 = VCALL(v3, 158)(v3);
        *(uint32_u *)local_958 = a4;
        *(uint64_u *)&local_958[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_958)), a4);
        *(uint32_u *)&local_958[4] = 0x3f000000;
        if ((uint8_t)v4 != 0) {
            if ((*(uint8_t *)(((char *)(sub_1453a7e30(v2, 0))) + 146) & 0x40) == 0) {
                v5 = 0x3f000000;
                goto L_b52;
            }
            v5 = *(uint32_u *)&g_14875bfe0;
            goto L_b52;
        }
    }
    v6 = a1->f0x198_32;
    if (v6 == 0) {
        v7 = *(uint128_t *)a3;
        v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v9 = v1->f0x9c_32;
        local_938 = v7;
        local_928 = v8;
        if ((uint8_t)sub_144b5da90(&local_928, v9, &local_938) == 0) goto L_b20;
    } else if (v6 != 3) {
        if (__builtin_expect(!!(v6 == 2), 0)) {
            v5 = 0x3f000000;
            goto L_b52;
        }
        v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v7 = *(uint128_t *)a3;
        goto L_b20;
    }
    local_8e8 = *(uint128_t *)a3;
    ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_8b8))->ctor(((struct s_140007b80_0 *)(local_958)), &local_8e8);
    v10 = *(ptr_u *)&local_3d8[72];
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
        *(uint64_u *)&local_3d8[72] = 0;
    }
    if (*(uint32_u *)&local_3d8[752] != 21) {
        *(uint32_u *)&local_3d8[752] = 21;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0xfffffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0xffffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (__builtin_expect(!!(v12 == v15), 1)) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v20))->ctor(((struct s_140f21460_2 *)(local_8b8)));
            *(ptr_u *)v20 = (void *)&g_1466e01f0;
            *(uint32_u *)(((char *)(v20)) + 784) = *(uint32_u *)local_5a8;
            *(uint16_u *)(((char *)(v20)) + 788) = *(uint16_u *)&local_5a8[4];
            if (*(uint64_u *)&local_3d8[72] == (uint64_t)v20) goto L_1433d50b2;
            *(ptr_u *)&local_3d8[72] = v20;
            *(uint8_t *)&local_3d8[80] = 0;
            goto L_1433d50b2;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
L_b20:
    v21 = (struct s_144ee5920_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    local_948 = v8;
    sub_144dc3790(&local_948, &local_8f8);
    v22 = v_fsub32x4(v7, local_8f8);
    v23 = v_fmul32x4(v22, v22);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 1600.0f)) {
        local_918 = *(uint128_t *)a3;
        sub_1433d51d0(a1, ((struct s_140341340_1 *)(local_8c8)), a4);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8b8))->ctor(((struct s_140007b80_0 *)(local_8c8)), &local_918);
        *(uint32_u *)&local_8b8[756] = 0x40000000;
        *(uint8_t *)&local_8b8[765] = 0;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8b8)), 0x4755cbe2);
        if (v21 == NULL) {
            v24 = 0x20000000;
        } else {
            v24 = (uint32_t)((uint8_t)sub_1452dd820(v21) ^ 1) << 29;
        }
        *(uint64_u *)&local_500[24] = (*(uint64_u *)&local_500[24] & 0xffffffffdfffffff) | v24;
        *(uint32_u *)&local_500[32] = ((uint32_t)a1->f0x1f8_8 << 18) + (uint64_t)(*(uint32_u *)&local_500[32] & 0xff7bfffd) + 0x800002;
        sub_1419e18f0(((struct class_14641c458 *)(local_3d8)), 5, ((struct s_1403f7a80_1 *)(local_8b8)));
        *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
        v25 = *(uint16_u *)&local_500[18];
        if (v25 == 0) goto L_b43;
        v26 = *(ptr_u *)&local_500[8];
        v27 = (uint32_t)v25 << 3;
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)v29));
            if (v30 != NULL) {
                sub_1450cb0e0(v30, v29);
            }
            v28 = v28 + 8;
            *(uint64_u *)v29 = 0;
        } while (v27 != v28);
    } else {
        local_908 = *(uint128_t *)a3;
        ((struct class_1466e0190 *)((struct class_1466e0190 *)local_8b8))->ctor_2(((struct s_140007b80_0 *)(local_958)), &local_908, 2.0f);
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8b8)), 0x4755cbe2);
        if (v21 == NULL) {
            v31 = 0x20000000;
        } else {
            v31 = (uint32_t)((uint8_t)sub_1452dd820(v21) ^ 1) << 29;
        }
        *(uint64_u *)&local_500[24] = (*(uint64_u *)&local_500[24] & 0xffffffffdfffffff) | v31;
        *(uint8_t *)&local_8b8[765] = 0;
        *(uint8_t *)&local_500[280] = 1;
        sub_1418bdee0(((struct class_14641c458 *)(local_3d8)), 7, ((struct s_1418bdee0_2 *)(local_8b8)));
        *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
        v32 = *(uint16_u *)&local_500[18];
        if (v32 == 0) goto L_b43;
        v26 = *(ptr_u *)&local_500[8];
        v33 = (uint32_t)v32 << 3;
        v34 = 0;
        do {
            v35 = ((char *)(v26)) + v34;
            v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)v35));
            if (v36 != NULL) {
                sub_1450cb0e0(v36, v35);
            }
            v34 = v34 + 8;
            *(uint64_u *)v35 = 0;
        } while (v33 != v34);
    }
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
L_b43:
    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
    if (v37 != NULL) {
        sub_1450cb0e0(v37, local_500);
    }
    *(uint64_u *)local_500 = 0;
    v38 = (struct s_1450cb0e0_0 *)local_508;
    if (v38 != NULL) {
        v39 = (uint64_t)&local_508;
        sub_1450cb0e0(v38, ((void *)(v39)));
        goto L_1433d50b2;
    L_b52:
        local_8d8 = *(uint128_t *)a3;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_8b8))->ctor(((struct s_140007b80_0 *)(local_958)), &local_8d8);
        *(uint32_u *)&local_8b8[756] = v5;
        sub_145d257f0(((struct class_14641c458 *)(local_3d8)), 4, ((struct s_1411f3b50_1 *)(local_8b8)));
        *(ptr_u *)local_8b8 = (void *)&g_1466e5460;
        v40 = (struct s_1450cb0e0_0 *)local_5a0;
        if (v40 != NULL) {
            sub_1450cb0e0(v40, &local_5a0);
        }
        local_5a0 = 0;
        v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5a8));
        if (v41 != NULL) {
            v42 = (uint64_t)local_5a8;
            sub_1450cb0e0(v41, ((void *)(v42)));
        }
    }
L_1433d50b2:
    sub_140f20540(v2, a2, ((struct class_14641c458 *)(local_3d8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor();
    return;
}

void sub_1433d51d0(struct class_1463fdab0 *a1, struct s_1433d51d0_1 *a2, uint128_t a3)
{
    void *v1;

    if (as_f32((uint32_t)a3) >= 0.0f) {
        a2->f0x0_32 = a3;
        a2->f0x8_64 = 0x500000000;
        sub_1409c7a60(a2, a3);
        a2->f0x4_32 = 0x3f000000;
    } else {
        sub_141322380(a2, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v1 = (void *)sub_144f1b9b0(a1->f0x110_16);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x80c2fd66)   != 0) {
            a2->f0x8_64 = 0x300000001;
            a2->f0x0_32 = 0x3f800000;
        }
    }
    return;
}

int8_t class_1466e0190__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > -369726460) {
        if (a2 == -369726459 || a2 == 882150895) {
            return 1;
        }
    } else if (a2 == -2069144900 || a2 == -1403411008) {
        return 1;
    }
    return (a2 == 2070092694) | (a2 == -1044255152);
}

void *class_1466e0190__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x34948def;
    return a2;
}

void sub_1433d52b0(struct s_140e3fa30_0 *a1, uint16_t a2)
{
    struct s_1433d52b0_32 *v1;
    uint32_t v2, v9;
    struct s_1433d52b0_33 *v3;
    struct s_142d9cc30_0 *v4;
    uint16_t v5;
    uint64_t v6, v10, v12;
    struct s_1433d52b0_34 *v7;
    struct s_1403c9020_0 *v8;
    struct s_1450cb0e0_0 *v11;
    uint32_t local_22c;
    uint8_t local_228[64];
    uint8_t local_1e8[128];
    uint8_t local_148[258];

    v1 = (struct s_1433d52b0_32 *)sub_1433e2b40(a2);
    local_22c = 0xffffffff;
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_148)));
    sub_144ed0120(local_148, 0, a1);
    *(uint8_t *)local_148 = *(uint8_t *)local_148 | 2;
    if ((uint8_t)sub_1456f3d70(((struct s_140b9e800_0 *)(local_148)), v1, 0, 0, ((uint64_t)(&local_22c))) != 0) {
        v2 = local_22c;
        if (v2 < v1->f0x10_16) {
            v3 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3))));
            if (v3 != NULL) {
                if (v3->f0xc8_16 != 0) {
                    v4 = (struct s_142d9cc30_0 *)sub_140e3fa30(a1);
                    if (v4 != NULL) {
                        v5 = v3->f0xc8_16;
                        if (v5 != 0) {
                            v6 = 0;
                            do {
                                v7 = ((struct s_140e28ed0_1 *)(*(ptr_u *)(v3->f0xc0_64 + (v6 << 3))));
                                if (v7->f0x4_32 == 0) goto continue_b17;
                                sub_140e29050(((struct s_140e29050_0 *)(local_228)), v7, ((struct s_1400016d0_33 *)(a1)), 0);
                                sub_142d9cc30(v4, v7, ((struct s_140436b00_1 *)(local_228)));
                                v8 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_228[56]));
                                v9 = *(uint32_u *)&local_228[52];
                                if (v9 != 0) {
                                    v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                                    do {
                                        sub_1403c9020(v8);
                                        v8 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 24));
                                        v10 = v10 - 24;
                                    } while (v10 != 0);
                                    v8 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_228[56]));
                                }
                                *(uint32_u *)&local_228[52] = 0;
                                if (v8 != NULL) {
                                    sub_144d9c130(((uint64_t)(v8)));
                                }
                                *(uint32_u *)&local_228[48] = 0;
                                *(uint64_u *)&local_228[56] = 0;
                                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_228));
                                if (v11 != NULL) {
                                    sub_1450cb0e0(v11, local_228);
                                }
                            continue_b17:
                                v6 = v6 + 1;
                            } while (v6 != v5);
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1e8[116] = 0;
    v12 = *(uint64_u *)&local_1e8[120];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}
