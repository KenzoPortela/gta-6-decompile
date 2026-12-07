#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_1401eb9f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140329ff0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/peds/peds_140432ba0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_140783490.h"
#include "americas/src/sub_story/game/scene/scene_14094f380.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/animation/animation_140a61c70.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/system/system_140f40380.h"
#include "americas/src/sub_story/game/audio/audio_1411769e0.h"
#include "americas/src/sub_story/game/audio/audio_141176a50.h"
#include "americas/src/sub_story/game/peds/peds_141197270.h"
#include "americas/src/sub_story/game/audio/audio_1411bc020.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/peds/peds_1412d6cc0.h"
#include "americas/src/sub_story/game/peds/peds_1412d6d00.h"
#include "americas/src/sub_story/game/task/ai_1412fa120.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_1413a8ce0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/streaming/streaming_1414901c0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/stats/stats_1418b5850.h"
#include "americas/src/sub_story/game/system/system_141c03850.h"
#include "americas/src/sub_story/game/network/network_141df1c30.h"
#include "americas/src/sub_story/game/network/network_141df1cf0.h"
#include "americas/src/sub_story/game/network/network_141df1e70.h"
#include "americas/src/sub_story/game/audio/audio_141f87a60.h"
#include "americas/src/sub_story/game/audio/audio_141f87b20.h"
#include "americas/src/sub_story/game/audio/audio_141f87b50.h"
#include "americas/src/sub_story/game/audio/audio_141f87bc0.h"
#include "americas/src/sub_story/game/audio/audio_141f87c30.h"
#include "americas/src/sub_story/game/audio/audio_141f87d00.h"
#include "americas/src/sub_story/game/renderer/renderer_142089610.h"
#include "americas/src/sub_story/game/network/network_1420a6540.h"
#include "americas/src/sub_story/game/peds/peds_1420c67c0.h"
#include "americas/src/sub_story/game/peds/peds_1420c6800.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/streaming/streaming_143606df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/network/network_1436668d0.h"
#include "americas/src/sub_story/game/audio/audio_144340fa0.h"
#include "americas/src/sub_story/game/audio/audio_144340fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144341070.h"
#include "americas/src/sub_story/game/renderer/renderer_144341080.h"
#include "americas/src/sub_story/game/streaming/streaming_14469c120.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f56730.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1455201e0.h"
#include "americas/src/sub_story/game/system/system_145560820.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6bc0.h"

int8_t sub_14255ad00(void)
{
    return *(uint8_t *)&g_147647d40;
}

void sub_14255ad10(struct s_14255ad10_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v6;

    v1 = a1->f0x14_32;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = a2;
        v4 = v3 << 5;
        do {
            v5 = a1->f0x18_64 + v4;
            *(uint64_u *)(v5 + 16) = 0;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = (void *)(v5 + 8);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)v5 = 0;
            *(uint32_u *)(v5 + 24) = 0;
            *(uint32_u *)(v5 + 27) = 0;
            v3 = v3 + 1;
            v2 = a1->f0x14_32;
            v4 = v4 + 32;
        } while (v3 < v2);
    }
    if ((uint32_t)v2 <= a2) {
        return;
    }
    v8 = (uint32_t)v2;
    v9 = (int32_t)a2;
    v10 = v8 - v9;
    if (v8 == v9) {
        return;
    }
    v11 = v10 & 0xffffffff;
    if (v11 == 0) {
        a1->f0x14_32 = (uint32_t)v2 - (uint32_t)v10;
        return;
    }
    v12 = (v8 << 5) + a1->f0x18_64 + 8;
    v13 = -(v11 << 5);
    do {
        v14 = v12 + v13;
        *(uint32_u *)(v14 - 4) = 0;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)(v14 - 8) = 0;
        *(uint64_u *)v14 = 0;
        v13 = v13 + 32;
    } while (v13 != 0);
    v2 = a1->f0x14_32;
    a1->f0x14_32 = (uint32_t)v2 - (uint32_t)v10;
    return;
}

uint64_t sub_14255adf0(struct s_14255adf0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    v2 = sub_14074f4f0(v1);
    if (v2 == 0) {
        return v2;
    }
    return sub_141197270(v2);
}

void *sub_14255ae30(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14255adf0;
    return a1;
}

int8_t sub_14255ae40(struct s_14255ae40_0 *a1)
{
    struct s_14255ae40_33 *v1;
    uint32_t v2, v4, v7, v15, v17, v19, v22;
    struct s_14255ae40_34 *v3;
    struct s_14255ae40_35 *v5;
    struct s_14255ae40_32 *v6;
    uint64_t v8, v21, v24;
    struct s_14255ae40_36 *v9;
    struct s_144f3ea40_0 *v10;
    struct s_1413c4920_0 *v11;
    struct s_14255ae40_37 *v12;
    struct s_14255ae40_38 *v13;
    struct s_14255ae40_39 *v14;
    struct s_14255ae40_41 *v16;
    struct s_14255ae40_43 *v18;
    struct s_1413a8db0_1 *v20;
    struct s_14255ae40_44 *v23;
    uint32_t local_2c;

    v1 = (struct s_14255ae40_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140a2c7e0(v2) == 0) {
        v3 = (struct s_14255ae40_34 *)sub_144e371c0(v2);
        if (v3 == NULL || (v3->f0x63_8 & 2) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e2e0f0(v2, 0) != 0), 0)) {
                a1->f0xc0_32 = 17;
                return 0;
            }
            v4 = v1->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_1411bc330(v4) != 0), 1)) {
                a1->f0xc0_32 = 17;
                return 0;
            }
            if ((uint8_t)sub_144e2df50(v4) != 0) {
                a1->f0xc0_32 = 18;
                return 0;
            }
            if ((uint8_t)sub_145430e70(v4, 26) != 0) {
                a1->f0xc0_32 = 18;
                return 0;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140a3f400)(v1, 26)   == 0) {
                a1->f0xc0_32 = 0;
                return 0;
            }
            if ((uint8_t)sub_14094f380(v4) != 0) {
                a1->f0xc0_32 = 1;
                return 0;
            }
            if ((uint8_t)sub_1412fa120(a1) != 0) {
                a1->f0xc0_32 = 2;
                return 0;
            }
            v5 = (struct s_14255ae40_35 *)sub_144eda820(v1->f0x9c_32);
            if (__builtin_expect(!!(v5 != NULL && (v5->f0x12_8 & 4) != 0), 0)) {
                a1->f0xc0_32 = 14;
                return 0;
            }
            v6 = (struct s_14255ae40_32 *)a1->f0x28_64;
            if ((uint8_t)sub_144f56730(v6) != 0) {
                a1->f0xc0_32 = 3;
                return 0;
            }
            if ((uint8_t)sub_1414901c0(v6->f0x8_64) == 0) {
                a1->f0xc0_32 = 4;
                return 0;
            }
            if ((uint8_t)sub_140783490() != 0) {
                if ((uint8_t)sub_140329ff0(v1, 0) != 0) {
                    a1->f0xc0_32 = 5;
                    return 0;
                }
                if ((uint8_t)sub_141241b20(v1, 0) != 0) {
                    a1->f0xc0_32 = 5;
                    return 0;
                }
            }
            if ((uint8_t)sub_145204f00(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), 0, 0, 0, 0, 0) != 0) {
                a1->f0xc0_32 = 8;
                return 0;
            }
            v7 = v1->f0x9c_32;
            v8 = sub_144d9f7c0(v7);
            if (__builtin_expect(!!(v8 != 0 && *(uint8_t *)(v8 + 8044) == 0), 0)) {
                if (*(uint8_t *)(v8 + 8046) != 0) {
                    a1->f0xc0_32 = 7;
                    return 0;
                }
                if ((uint8_t)sub_144f8be40(v7, 0, 0) != 0) {
                    a1->f0xc0_32 = 7;
                    return 0;
                }
            }
            v9 = (struct s_14255ae40_36 *)sub_144da10f0(v7);
            if (v9 != NULL) {
                v10 = (struct s_144f3ea40_0 *)v9->f0x650_64;
                v11 = (struct s_1413c4920_0 *)sub_1452dd690(v10);
                if (v11 != NULL) {
                    if ((uint8_t)sub_1413c4920(v11, 1, 1, 1) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_14469c120(v11) == 0), 0)) {
                            a1->f0xc0_32 = 7;
                            return 0;
                        }
                        v10 = (struct s_144f3ea40_0 *)v9->f0x650_64;
                    }
                }
                v12 = (struct s_14255ae40_37 *)sub_144f3ea40(v10, 356);
                if (v12 != NULL && (v12->f0x500_8 & 1) == 0) {
                    a1->f0xc0_32 = 10;
                    return 0;
                }
                v13 = (struct s_14255ae40_38 *)sub_144f3ea40(v10, 13);
                if (v13 != NULL) {
                    if ((uint8_t)sub_141792840(v13->f0xd0_32) != 0) {
                        if ((uint8_t)sub_14134c740(v13, 0, 1, 0, 0) == 0) {
                            a1->f0xc0_32 = 11;
                            return 0;
                        }
                    }
                }
            }
            v14 = (struct s_14255ae40_39 *)sub_1413129c0(v1, 0);
            if (v14 != NULL && (v14->f0x8_8 & 9) == 0) {
                a1->f0xc0_32 = 13;
                return 0;
            }
            v15 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
            v16 = (struct s_14255ae40_41 *)sub_144e23bb0(v15);
            if (v16 != NULL && (v16->f0x10_8 & 3) != 0 && a1->f0x4_32 != 0 && *(uint32_u *)(a1->f0x8_64 + 48) == 0x2da8d93a) {
                a1->f0xc0_32 = 9;
                return 0;
            }
            v17 = v1->f0x9c_32;
            v18 = (struct s_14255ae40_43 *)sub_144fa1860(v17);
            if (v18 != NULL) {
                if ((v18->f0xe5b_8 & 0x20) != 0) {
                    a1->f0xc0_32 = 15;
                    return 0;
                }
                if ((uint8_t)sub_140643ac0(v1, 0, 0, 0) != 0) {
                    a1->f0xc0_32 = 16;
                    return 0;
                }
            }
            if ((uint8_t)sub_144e2dfb0(v17) != 0) {
                if ((uint8_t)sub_1413a8d40(v1) == 0) {
                    v19 = v17;
                } else {
                    v20 = (struct s_1413a8db0_1 *)sub_14534ae40(v17, 0, 1);
                    if (v20 == NULL) {
                        v19 = v17;
                    } else {
                        local_2c = 0xe2a49ad6;
                        v21 = sub_1413a8ce0(v1, v20, &local_2c);
                        v22 = v1->f0x9c_32;
                        if ((uint8_t)v21 == 0) {
                            v19 = v22;
                        } else {
                            if ((uint8_t)sub_140a61c70(v22, 0x2fa32d29, local_2c) == 0) {
                                a1->f0xc0_32 = 19;
                                return 0;
                            }
                            v19 = v22;
                        }
                    }
                }
                v23 = (struct s_14255ae40_44 *)sub_144dd7540(v19);
                if (v23 != NULL && v23->f0x9a8_32 != 0) {
                    a1->f0xc0_32 = 20;
                    return 0;
                }
            }
            v24 = sub_141f87d00(*(uint64_u *)(a1->f0x28_64 + 8));
            if ((int32_t)v24 > 781239764) {
                if ((uint32_t)v24 == 0x2e90c5d5 || (uint32_t)v24 == 0x4c539cd1) {
                    a1->f0xc0_32 = 6;
                    return 0;
                }
            } else if ((uint32_t)v24 == 0xaa4896aa || (uint32_t)v24 == 0x20cda4a9) {
                a1->f0xc0_32 = 6;
                return 0;
            }
            a1->f0xc0_32 = 23;
            return 1;
        }
        a1->f0xc0_32 = 21;
    } else {
        a1->f0xc0_32 = 22;
    }
    return 0;
}

void sub_14255b2d0(struct s_14255b2d0_0 *a1, struct s_14255b2d0_1 *a2)
{
    uint32_t v1, v2, v3;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    if ((uint8_t)sub_1449923b0(v1) == 0) {
        *(uint8_t *)(sub_144e371c0(v1) + 98) = 1;
    }
    v2 = a2->f0x0_32;
    if (v2 != 1) {
        v3 = v2;
    } else {
        sub_14255b370(a1, a2);
        v3 = a2->f0x0_32;
    }
    if (__builtin_expect(!!(v3 == 3), 0)) {
        sub_145bf6bc0(a1);
        v3 = a2->f0x0_32;
    }
    if (v3 == 5) {
        sub_14255b570(a1, sub_1411d3c30(a2));
        v3 = a2->f0x0_32;
    }
    if (v3 == 2) {
        sub_14255b5e0(a1); return;
    }
    return;
}

void sub_14255b370(struct s_14255b370_0 *a1, struct s_14255b370_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v17;
    struct s_14255b370_32 *v2, *v14;
    int32_t v3, v10, v11;
    uint64_t v8, v12, v13, v16;
    struct s_14255b370_33 *v9;
    void *v15;
    struct s_14255b370_36 *v18;
    struct s_140f40380_1 *v19;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_14255b370_32 *)a1->f0x8_64;
        if (v2->f0x34_32 != 2) {
            v3 = v1;
        } else {
            v4 = 0;
            do {
                sub_141df1cf0(a1, a1->f0x8_64, 1);
                sub_141df1c30(a1, a1->f0x8_64, 7);
                v5 = v4 + 1;
                v4 = v5;
            } while (v4 < a1->f0x4_32);
            sub_1412d6d00(a1, 7);
            v6 = a1->f0x4_32;
            if (v6 == 0) goto L_b23;
            v3 = v6;
            v2 = (struct s_14255b370_32 *)a1->f0x8_64;
        }
        v7 = a1->f0x14_32;
        if (__builtin_expect(!!(v3 == 1 && v2->f0x30_32 == 0xb8a68946), 1)) {
            if ((uint8_t)sub_1401eb9f0(a1) != 0) {
                sub_141df1cf0(a1, v2, 1);
                v8 = (uint32_t)(v2->f0x34_32 == 8) + 7;
                goto L_b22;
            }
        }
        if (v7 != 0) {
            v9 = (struct s_14255b370_33 *)a1->f0x18_64;
            if (v9->f0x1d_8 == 1) {
                if (v9->f0x1e_8 != 0) {
                    v10 = v9->f0x4_32;
                    v11 = v10 < v3 ? v10 : v3;
                    if (v11 >= 1) {
                        v12 = ((uint64_t)(uint32_t)v11 << 3) + ((uint64_t)(uint32_t)v11 << 6);
                        v13 = 0;
                        do {
                            v14 = (struct s_14255b370_32 *)a1->f0x8_64;
                            v15 = (void *)v14 + v13;
                            if ((uint8_t)sub_1401eabf0(a1->f0x18_64, v15) != 0) {
                                if (*(uint32_u *)(v15 + 52) < 2) {
                                    v16 = 2;
                                    goto continue_b18;
                                }
                            }
                            sub_141df1cf0(a1, v15, 1);
                            v14 = (struct s_14255b370_32 *)a1->f0x8_64;
                            v16 = 7;
                        continue_b18:
                            sub_141df1c30(a1, (void *)v14 + v13, v16);
                            v13 = v13 + 72;
                        } while (v12 != v13);
                    }
                    sub_1412d6d00(a1, 7);
                    goto L_b23;
                }
            }
            if (v2->f0x40_8 != 1) {
                sub_141df1c30(a1, v2, 2);
                goto L_b23;
            }
        }
        sub_141df1cf0(a1, v2, 1);
        v8 = 8;
    L_b22:
        sub_141df1c30(a1, v2, v8);
        sub_141df1e70(a1, v2);
    }
L_b23:
    v17 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    v18 = (struct s_14255b370_36 *)sub_144d9f7c0(v17);
    if (v18 != NULL) {
        sub_142089610(v18, *(uint32_u *)a2->f0x20_64);
        v19 = (struct s_140f40380_1 *)v18->f0x1eb0_64;
        if (v19 != NULL) {
            sub_140f40380(a1->f0x28_64, v19, 1); return;
        }
    }
    return;
}

void sub_14255b570(struct s_14255b570_0 *a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint32_u *)a2;
    if (v1 - 7 > 1) {
        if (v1 == 6) {
            if ((uint8_t)sub_14255c520(*(uint64_u *)(a1->f0x28_64 + 8), 0) == 0) {
                sub_14255b960(a1); return;
            }
        }
    } else if ((uint8_t)sub_14255c520(*(uint64_u *)(a1->f0x28_64 + 8), 4) == 0) {
        sub_14255ba60(a1, __noarg); return;
    }
    return;
}

int8_t sub_14255b5e0(struct s_14255b5e0_0 *a1)
{
    struct s_14255b5e0_32 *v1, *v21, *v37;
    uint32_t v2, v3, v9, v13, v15, v16, v18, v27, v28, v32, v35, v36;
    uint64_t v4, v5, v19, v20, v25, v26, v38, v39, v40;
    struct s_14255b5e0_35 *v6;
    struct s_14255b5e0_36 *v7;
    struct s_14255b5e0_39 *v8;
    struct s_141f87a60_0 *v10;
    uint8_t v11, v23;
    struct s_14255b5e0_37 *v12;
    struct s_14255b5e0_38 *v14;
    void *v17, *v22, *v24;
    struct s_14255b5e0_40 *v29;
    struct s_14255b5e0_41 *v30;
    struct s_14255b5e0_33 *v31;
    struct s_14255b5e0_43 *v33;
    struct s_14255b5e0_44 *v34;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_14255b5e0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if ((uint8_t)sub_1455201e0(v2, v1, 2) != 0) {
        v3 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
        v4 = sub_1401eaa10(v3);
        if (v2 != 0 && (uint8_t)v4 != 0) {
            v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
            do {
                if (v1->f0x34_32 != 2) goto continue_b9;
                if (v1->f0x30_32 != 0x2da8d93a) {
                    sub_14255ba60(a1, __noarg);
                } else {
                    sub_14255b960(a1);
                }
                sub_141df1c30(a1, v1, 7);
            continue_b9:
                v1 = (void *)v1 + 72;
                v5 = v5 - 72;
            } while (v5 != 0);
        }
    }
    v6 = (struct s_14255b5e0_35 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v7 = (struct s_14255b5e0_36 *)sub_1450e1520(v6->f0x9c_32);
    if (v7 == NULL) {
        v8 = (struct s_14255b5e0_39 *)&g_14ab6c9c8;
        v9 = *(uint32_u *)&g_14ab6c9d8;
        v10 = NULL;
        v11 = 0;
    } else {
        v12 = (struct s_14255b5e0_37 *)v7->f0x88_64;
        if (v12 == NULL) {
            v8 = (struct s_14255b5e0_39 *)&g_14ab6c9c8;
            v9 = *(uint32_u *)&g_14ab6c9d8;
            v10 = NULL;
            v11 = 0;
        } else {
            v13 = v12->f0x18_32;
            if (v13 == 0x1ffff) {
                v8 = (struct s_14255b5e0_39 *)&g_14ab6c9c8;
                v9 = *(uint32_u *)&g_14ab6c9d8;
                v10 = NULL;
                v11 = 0;
            } else {
                v14 = *(ptr_u *)&g_14abbe2e8;
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v8 = (struct s_14255b5e0_39 *)&g_14ab6c9c8;
                    v9 = *(uint32_u *)&g_14ab6c9d8;
                    v10 = NULL;
                    v11 = 0;
                } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v8 = (struct s_14255b5e0_39 *)&g_14ab6c9c8;
                    v9 = *(uint32_u *)&g_14ab6c9d8;
                    v10 = NULL;
                    v11 = 0;
                } else {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) {
                        v8 = (struct s_14255b5e0_39 *)&g_14ab6c9c8;
                        v9 = *(uint32_u *)&g_14ab6c9d8;
                        v10 = NULL;
                        v11 = 0;
                    } else {
                        v10 = (struct s_141f87a60_0 *)sub_14523f870(*(uint32_u *)(v17 + v15 * v14->f0x8_32 + 156));
                        if (v10 == NULL) {
                            v8 = (struct s_14255b5e0_39 *)&g_14ab6c9c8;
                            v9 = *(uint32_u *)&g_14ab6c9d8;
                            v10 = NULL;
                            v11 = 0;
                        } else {
                            v8 = (struct s_14255b5e0_39 *)sub_1401ec990(v10);
                            v9 = 0;
                            v11 = 1;
                        }
                    }
                }
            }
        }
    }
    v18 = a1->f0x4_32;
    if (v18 != 0) {
        v19 = v8->f0x0_64;
        v20 = v8->f0x8_64;
        v21 = (struct s_14255b5e0_32 *)a1->f0x8_64;
        local_50 = v9;
        local_48 = (uint64_t)v10;
        v22 = (void *)v21 + (uint64_t)v18 * 72;
        v23 = (v20 == 0) | (v19 == 0);
        local_51 = v23;
        v24 = (void *)v21 + 16;
        for (;;) {
            v25 = *(uint64_u *)(v24 - 16);
            if (v25 != 0) {
                v26 = *(uint64_u *)(v24 - 8);
                if (v26 != 0) {
                    if (v26 != v20 || v25 != v19) goto L_b25;
                    break;
                }
            }
            if (((uint8_t)sub_144fc2ca0(*(uint32_u *)v24) & v23) == 1) {
                if ((uint8_t)sub_144fc2ca0(v9) != 0) break;
            }
        L_b25:
            v27 = *(uint32_u *)v24;
            local_4c = v27;
            if ((uint8_t)sub_144fc2ca0(v27) == 0 && v27 == v9) break;
            if ((uint64_t)v24 + 56 == (uint64_t)v22) goto L_b34;
            v24 = v24 + 72;
        }
        if (v11 != 0) {
            sub_141f87a60(v10);
            v6 = (struct s_14255b5e0_35 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
        }
    }
L_b34:
    v28 = v6->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v28) != 0) {
        v29 = (struct s_14255b5e0_40 *)sub_144da6540(v28);
        if (v29 != NULL) {
            v30 = (struct s_14255b5e0_41 *)v29->f0x10e8_64;
            if (v30 != NULL) {
                if (v30->f0x26_8 == 1) {
                    v30->f0x26_8 = 0;
                }
            }
        }
    }
    sub_1412d6d00(a1, 3);
    sub_1412d6cc0(a1);
    v31 = (struct s_14255b5e0_33 *)a1->f0x28_64;
    v32 = *(uint32_u *)(sub_145310cd0(v31->f0x8_64) + 156);
    v33 = (struct s_14255b5e0_43 *)sub_144d9f7c0(v32);
    if (v33 != NULL) {
        v34 = (struct s_14255b5e0_44 *)v33->f0x1eb0_64;
        if (v34 != NULL) {
            if ((uint8_t)sub_140f40380(v31, v34, 2) != 0) {
                v35 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
                if (__builtin_expect(!!((uint8_t)sub_144e2dfb0(v35) == 0), 0)) {
                    v34->f0x48a_8 = 1;
                }
                v36 = a1->f0x4_32;
                if (v36 != 0) {
                    v37 = (struct s_14255b5e0_32 *)a1->f0x8_64;
                    v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 6);
                    do {
                        if (v37->f0x34_32 != 0) goto continue_b50;
                        v39 = sub_1401eaba0(a1, v37);
                        if ((uint32_t)v39 >= a1->f0x14_32) goto continue_b50;
                        if (*(uint32_u *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v39 << 5) + 4) == 1) {
                            sub_14255bb50(a1, (uint32_t)v39);
                        }
                    continue_b50:
                        v37 = (void *)v37 + 72;
                        v38 = v38 - 72;
                    } while (v38 != 0);
                }
            }
        }
    }
    sub_141f87b20(a1);
    if (a1->f0x104_32 == 1) {
        sub_140d83a90((void *)a1 + 240);
    }
    v40 = sub_145268800(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)));
    if ((uint8_t)v40 == 0) {
        a1->f0x128_32 = 2;
    }
    return v40;
}

void sub_14255b960(struct s_14255b960_0 *a1)
{
    uint32_t v1, v8;
    struct s_14255b960_33 *v2;
    struct s_14255b960_34 *v3;
    uint64_t v4, v6;
    void *v5;
    uint128_t v7;
    uint128_t local_78;
    uint8_t local_68[28];
    uint8_t local_48[32];

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14255b960_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v3 = (struct s_14255b960_34 *)a1->f0x8_64;
    v4 = sub_1450e1520(v2->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (void *)(v4 + 88);
    v6 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    do {
        if (*(uint32_u *)(sub_140532c90(v5, v3, 0) + 32) != -1 && v3->f0x34_32 == 2) {
            a1->f0x138_8 = (uint8_t)sub_1418b5850(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v7 = *(uint128_u *)v3;
            local_78 = v7;
            v8 = v3->f0x10_32;
            *(ptr_u *)local_68 = v2;
            *(uint128_u *)&local_68[8] = v7;
            *(ptr_u *)local_48 = local_68;
            *(ptr_u *)&local_48[8] = (void *)sub_14255c4f0;
            *(ptr_u *)&local_48[16] = (void *)sub_14255c500;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            *(uint32_u *)&local_68[24] = v8;
            sub_1402e5b80(4, local_48);
            sub_141df1c30(a1, v3, 3);
            return;
        }
        v3 = (void *)v3 + 72;
        v6 = v6 - 72;
    } while (v6 != 0);
    return;
}

void sub_14255ba60(struct s_14255ba60_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4;
    struct s_14255ba60_33 *v3;
    uint128_t v7;
    uint128_t local_88;
    uint8_t local_70[32];
    uint8_t local_50[40];

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v3 = (struct s_14255ba60_33 *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    for (;;) {
        if (v3->f0x34_32 == 2) break;
        if (v4 == 72) {
            return;
        }
        v3 = (void *)v3 + 72;
        v4 = v4 - 72;
    }
    local_88 = *(uint128_u *)v3;
    v5 = v3->f0x10_32;
    v6 = v3->f0x30_32;
    a1->f0x138_8 = (uint8_t)sub_1418b5850(a1, (a2 & 0xffffffffffffff00) | 1);
    v7 = local_88;
    *(ptr_u *)local_70 = local_50;
    *(ptr_u *)&local_70[8] = (void *)sub_14255c4a0;
    *(uint64_u *)local_50 = v2;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    *(ptr_u *)&local_70[16] = (void *)sub_14255c4c0;
    *(uint128_u *)&local_50[8] = v7;
    *(uint32_u *)&local_50[24] = v5;
    *(uint32_u *)&local_50[32] = v6;
    *(uint32_u *)&local_50[36] = 2;
    sub_1402e5b80(4, local_70);
    sub_141df1c30(a1, v3, 3);
    return;
}

int8_t sub_14255bb50(struct s_14255bb60_0 *a1, uint32_t a2)
{
    return sub_14255bb60(a1, a2, 0x8451f94f);
}

int8_t sub_14255bb60(struct s_14255bb60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4;
    uint8_t local_74[68];

    *(uint64_u *)local_74 = 0xf0000000f;
    *(v256_u *)&local_74[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_74[36] = v256(0, 0, 0, 0);
    sub_14255bc10(*(uint64_u *)(a1->f0x28_64 + 8), local_74, a3);
    v1 = a1->f0x18_64 + ((uint64_t)a2 << 5);
    v2 = (uint8_t)sub_14255bd70(a1, local_74, a2);
    *(uint8_t *)(v1 + 29) = v2;
    if (v2 == 0) {
        *(uint8_t *)(v1 + 30) = 0;
    } else {
        v3 = sub_14255bdd0(a1, local_74);
        *(uint8_t *)(v1 + 30) = v3 != 0;
        if (v3 != 0) {
            *(uint64_u *)(v1 + 16) = v3;
            v4 = *(uint32_u *)&local_74[24];
            *(uint32_u *)(v1 + 24) = v4;
            return 1;
        }
    }
    return 0;
}

void sub_14255bc10(uint64_t a1, struct s_14255bc10_1 *a2, uint32_t a3)
{
    struct s_14255bc10_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t local_130[258];

    v1 = (struct s_14255bc10_32 *)sub_145310cd0(a1);
    a2->f0x0_64 = 0xf0000000f;
    *(v256_u *)&a2->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 36) = v256(0, 0, 0, 0);
    v2 = sub_1418b50a0(v1);
    a2->f0x8_32 = v2;
    a2->f0xc_32 = (uint32_t)sub_1420c67c0(v1->f0x9c_32);
    a2->f0x10_32 = (uint32_t)sub_144340fc0(v1);
    sub_144341070(local_130, v1->f0x9c_32);
    a2->f0x14_32 = *(uint32_u *)local_130;
    sub_144341080(local_130, v1);
    a2->f0x40_32 = *(uint32_u *)local_130;
    if (a3 != 0x8451f94f) {
        v3 = a3;
    } else {
        v3 = (uint32_t)sub_1420c6800(v1->f0x9c_32);
    }
    a2->f0x38_32 = v3;
    if ((uint8_t)sub_144340fa0((uint32_t)v2) == 0) {
        a2->f0x20_32 = (uint32_t)sub_140432ba0(v1);
    }
    v4 = sub_141176a50();
    if (v4 != 0) {
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, v1);
        sub_143659ea0(v4 + 80, local_130, a2, 1);
    }
    return;
}

int8_t sub_14255bd70(struct s_14255bd70_0 *a1, struct s_14255bd70_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_14255bf50(a1, a2, a3);
    v2 = sub_14255bf80(a1, a2, a3);
    a2->f0x1c_32 = 0xe4df46d5;
    v3 = (uint8_t)v2 & (uint8_t)v1;
    sub_14255bfb0(a1->f0x18_64, a2, a3);
    return v3;
}

uint64_t sub_14255bdd0(struct s_14255bdd0_0 *a1, struct s_143667850_1 *a2)
{
    void *v1, *v2;
    struct s_14255bdd0_35 *v3;
    uint32_t v4;
    struct s_14255bdd0_34 *v5;
    uint64_t v6;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = (void *)sub_141176a50();
    if (v1 == NULL) {
        return 0;
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    v2 = (void *)sub_143667850(v1, a2, local_38);
    if (v2 == NULL) {
        return 0;
    }
    VCALL(v2, 6)(v2, &local_3c);
    if (local_3c != 0x7f4ba261) {
        VCALL(v2, 6)(v2, &local_3c);
        if (local_3c != 0xe580e401) {
            VCALL(v2, 6)(v2, &local_3c);
            if (local_3c == 0xeccf1226) {
                v3 = (struct s_14255bdd0_35 *)VCALL(v2, 19)(v2);
                goto L_b5;
            }
            VCALL(v2, 6)(v2, &local_3c);
            if (local_3c != 0xd7aaa7ad) {
                return 0;
            }
            v3 = (struct s_14255bdd0_35 *)sub_141f87b50(v2);
            goto L_b5;
        }
    }
    v4 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    v5 = (struct s_14255bdd0_34 *)sub_144d9f7c0(v4);
    v3 = (struct s_14255bdd0_35 *)VCALL(v2, 19)(v2, v5->f0x1eb0_64 + 176);
L_b5:
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, &local_3c);
        if (local_3c == 0xc1c343ff) {
            v6 = sub_140394630(v3->f0x8_32, v3->f0xc_32);
            return v6;
        }
    }
    return 0;
}

uint64_t sub_14255bf00(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 == 1), 0)) {
        v1 = VCALL(a2, 4)(a2, &local_c);
        return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0x990466ed);
    }
    return VCALL(a2, 3)(a2, 0x990466ed);
}

int8_t sub_14255bf50(struct s_14255c1e0_0 *a1, struct s_14255bf50_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14255c1e0(a1, &local_14, a3);
    v1 = local_14;
    a2->f0x18_32 = v1;
    return v1 != 0;
}

int8_t sub_14255bf80(struct s_14255c0d0_0 *a1, struct s_14255bf80_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14255c0d0(a1, &local_14, a3);
    v1 = local_14;
    a2->f0x2c_32 = v1;
    return v1 != 0;
}

void sub_14255bfb0(void *a1, struct s_14255bfb0_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v7, v8;
    int32_t v5;
    uint32_t v6, v9, v10;

    v1 = a1 + ((uint64_t)a3 << 5);
    v2 = v1 + 4;
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    v3 = 4;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)(v1 + 8) + v3);
        if (v5 > -958870976) {
            if (v5 == -958870975 || v5 == -369323422) goto continue_b12;
        } else if (v5 == -1519711758 || v5 == -1131150392) goto continue_b12;
        v6 = a2->f0x28_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, 0,   &v7);
        if (v6 != (uint32_t)v7) {
            v8 = sub_14255c070((uint32_t)v5);
            v9 = a2->f0x28_32;
            if (v9 == (uint32_t)v8) {
                v10 = 0;
            } else {
                if (((v5 == -1197045434) | (v9 != 0xb8a68946)) != 0) goto continue_b12;
                v10 = v5;
            }
        } else {
            v10 = v5;
        }
        a2->f0x28_32 = v10;
    continue_b12:
        v4 = v4 + 1;
        v3 = v3 + 20;
    } while (v4 < *(uint32_u *)v2);
    return;
}

uint64_t sub_14255c070(int32_t a1)
{
    if (a1 > -903769459) {
        if (a1 == -903769458) {
            return 0x2da8d93a;
        }
        if (a1 == 766040378) {
            return 0xca21928e;
        }
    } else {
        if (a1 == -1573444563) {
            return 0xa237242d;
        }
        if (a1 == -1519711758) {
            return 0xbc9403c8;
        }
        if (a1 == -1131150392) {
            return 0xa56b09f2;
        }
    }
    return 0x8451f94f;
}

void sub_14255c0d0(struct s_14255c0d0_0 *a1, void *a2, uint32_t a3)
{
    struct s_14255c0d0_32 *v1;
    uint64_t v2, v5, v6, v8, v9;
    uint32_t v3, v10;
    void *v4, *v7;
    uint8_t local_38[16];

    v1 = (struct s_14255c0d0_32 *)sub_141f87bc0();
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        *(uint128_t *)local_38 = 0;
        v2 = a1->f0x18_64 + ((uint64_t)a3 << 5);
        sub_141f87c30(*(uint32_u *)(v2 + 4), *(uint64_u *)(v2 + 8), local_38);
        v3 = *(uint32_u *)&local_38[4];
        if (v3 == 0) {
            *(uint32_u *)a2 = 0;
            v4 = *(ptr_u *)&local_38[8];
        } else {
            v4 = *(ptr_u *)&local_38[8];
            v5 = sub_144dd1920(v4, 4, 0);
            v6 = sub_144dd1920(v4 + 4, 4, (uint32_t)v5);
            if (v3 != 1) {
                v8 = (uint64_t)v3 - 1;
                v7 = v4 + 12;
                do {
                    v9 = sub_144dd1920(v7 - 4, 4, (uint32_t)v6);
                    v6 = sub_144dd1920(v7, 4, (uint32_t)v9);
                    v7 = v7 + 8;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            v10 = v6 * 9;
            sub_143608050(v1->f0x18_32, v1->f0x20_64, a2, ((v10 >> 11) ^ v10) * 0x8001);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_14255c1e0(struct s_14255c1e0_0 *a1, void *a2, uint32_t a3)
{
    struct s_14255c1e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3, v7;
    uint8_t local_50[8];
    uint8_t local_48[4];
    uint8_t local_44[28];

    v1 = (struct s_14255c1e0_32 *)sub_1411769e0();
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    *(uint64_u *)local_50 = 8;
    v2 = a1->f0x18_64 + ((uint64_t)a3 << 5);
    sub_14255c2b0(*(uint32_u *)(v2 + 4), *(uint64_u *)(v2 + 8), local_50);
    v3 = *(uint32_u *)&local_50[4];
    if (v3 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v4 = sub_144dd1920(local_48, 4, 0);
    if (v3 != 1) {
        v5 = (uint64_t)local_44;
        v6 = (uint64_t)v3 - 1;
        do {
            v4 = sub_144dd1920(v5, 4, (uint32_t)v4);
            v5 = v5 + 4;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = v4 * 9;
    sub_143608050(v1->f0x18_32, v1->f0x20_64, a2, ((v7 >> 11) ^ v7) * 0x8001);
    return;
}

void sub_14255c2b0(uint32_t a1, void *a2, struct s_14255c2b0_2 *a3)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3, v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 4);
        v3 = a3->f0x4_32;
        v4 = 0;
        do {
            v5 = v3 + 1;
            a3->f0x4_32 = v5;
            v6 = v4 + 20;
            *(uint32_u *)((void *)a3 + ((uint64_t)v3 << 2) + 8) = *(uint32_u *)(a2 + v4 + 8);
            v3 = v5;
            v4 = v6;
        } while (v2 != v4);
    }
    return;
}

void sub_14255c2f0(struct s_14255c2f0_0 *a1, struct s_14255c2f0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v15, v18, v19, v20, v22, v26;
    void *v5, *v9, *v10, *v11, *v16, *v24, *v25;
    int32_t v6, v7, v8, v12, v23;
    struct s_14255c2f0_32 *v13;
    struct s_14255c2f0_33 *v14;
    struct s_14255c2f0_34 *v17, *v21;

    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = sub_145560820(a2, a1->f0x4_32, a1->f0x8_64);
    v2 = sub_1401eaba0(a1, a2);
    if (a1->f0x132_8 == 1 && (a2->f0x34_32 & 0xfffffffc) != 4) {
        return;
    }
    if ((uint32_t)v1 >= a1->f0x4_32) {
        return;
    }
    if ((uint32_t)v2 >= a1->f0x14_32) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 << 5;
    v4 = a1->f0x18_64 + v3;
    v5 = (void *)(v4 + 4);
    v6 = *(uint32_u *)v5;
    if ((int32_t)v6 < 1) {
        v7 = v6;
    } else {
        v8 = (uint32_t)v1 - (uint32_t)v2;
        if (v8 >= v6) {
            v7 = v6;
        } else {
            v9 = *(ptr_u *)(v4 + 8);
            v10 = v9 + (uint64_t)v8 * 20;
            v11 = v10 + 20;
            memmove(v10, v11, v9 + (int64_t)(int32_t)v6 * 20 - (uint64_t)v11);
            v12 = *(uint32_u *)v5 - 1;
            *(uint32_u *)v5 = v12;
            v7 = v12;
        }
    }
    if (v7 != 0) {
        return;
    }
    v13 = *(ptr_u *)(v4 + 16);
    if (v13 != NULL) {
        v14 = (struct s_14255c2f0_33 *)sub_144fdddd0(v13->f0x48_32, v13->f0x4c_32);
        if (v14 != NULL) {
            a1->f0x13a_8 = (v14->f0x28_8 >> 1) & 1;
        }
    }
    v15 = a1->f0x14_32;
    v16 = (void *)a1->f0x18_64;
    v17 = v16 + v3;
    v18 = v15 << 5;
    if ((uint64_t)v17 + 32 != (uint64_t)v16 + v18) {
        v19 = v18 - v3 - 32;
        do {
            v17->f0x4_32 = 0;
            v20 = v17->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v21 = (void *)v17 + 32;
            v17->f0x8_64 = 0;
            v17->f0x0_32 = 0;
            sub_141c03850(v17, v21);
            v22 = v17->f0x30_64;
            v17->f0x17_64 = v17->f0x37_64;
            v17->f0x10_64 = v22;
            v17 = v21;
            v19 = v19 - 32;
        } while (v19 != 0);
        v16 = (void *)a1->f0x18_64;
        v15 = a1->f0x14_32;
    }
    v23 = (uint32_t)v15 - 1;
    v24 = v16 + ((uint64_t)v23 << 5);
    a1->f0x14_32 = v23;
    *(uint32_u *)(v24 + 4) = 0;
    v25 = v24 + 8;
    v26 = *(uint64_u *)v25;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)v24 = 0;
    *(uint64_u *)v25 = 0;
    return;
}

void sub_14255c480(struct s_14255c480_0 *a1)
{
    if ((uint8_t)sub_14255ad00() != 0) {
        a1->f0x140_8 = 1;
    }
    return;
}

void sub_14255c4a0(struct s_14255c4a0_0 *a1)
{
    sub_1418b4cd0(a1->f0x0_64, (void *)a1 + 8, a1->f0x20_32, a1->f0x24_32); return;
}

void sub_14255c4c0(struct s_14255c4c0_0 *a1, struct s_14255c4c0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x20_64 = a2->f0x20_64;
    }
    return;
}

void sub_14255c4f0(void *a1)
{
    sub_1418b4e80(*(uint64_u *)a1, a1 + 8); return;
}

void sub_14255c500(struct s_14255c500_0 *a1, struct s_14255c500_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        a1->f0x18_32 = a2->f0x18_32;
    }
    return;
}

int8_t sub_14255c520(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14255c520_33 *v2;
    struct s_14255c520_34 *v3;
    struct s_14255c520_35 *v4;
    uint64_t v5;

    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = (struct s_14255c520_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14255c520_34 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = (struct s_14255c520_35 *)v3->f0x350_64;
            if (v4 != NULL) {
                v5 = sub_141257d60(v4->f0x18_64, v4->f0x20_32, 3, a2);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
