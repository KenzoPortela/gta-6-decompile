#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437c7fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/task/ai_140fe6340.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/network/network_1416eded0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afd00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/camera/camera_142076a20.h"
#include "americas/src/sub_story/game/stats/stats_142089560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270fe30.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14379d720.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f90.h"
#include "americas/src/sub_story/game/camera/camera_143839e80.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/peds/peds_145cca520.h"
#include "americas/src/sub_story/game/stats/stats_145eba120.h"
#include "americas/src/sub_story/game/stats/stats_145eba180.h"
#include "americas/src/sub_story/game/peds/peds_145ef3fd0.h"

void sub_1437c7fd0(struct s_1437c7fd0_0 *a1, struct s_1437c7fd0_1 *a2)
{
    struct s_1437c7fd0_32 *v1;
    uint32_t v2, v14;
    struct s_140003970_0 *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v4, v17;
    struct s_140e61b80_0 *v5;
    struct s_1437c7fd0_33 *v6;
    struct s_1437c7fd0_34 *v15;
    struct s_140003d30_0 *v16;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_1437c7fd0_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10c90_32;
    v3 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 480));
    sub_1437a2f90(&local_44, a2, 0);
    v4 = ((uint64_t)(sub_1404502a0(local_44)));
    if (v4 != 0) {
        v5 = ((struct s_140073030_34 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            v6 = (struct s_1437c7fd0_33 *)sub_140e61b80(v5, v2);
            if (v6 != NULL && v6->f0x25_8 == 1) {
                v7 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 760));
                if (a1->f0x2fc_32 == 0) {
                    v8 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 720));
                    if (a1->f0x2d4_32 == 0) {
                        v9 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 680));
                        if (a1->f0x2ac_32 == 0) {
                            v10 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 640));
                            if (a1->f0x284_32 == 0) {
                                v11 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 600));
                                if (a1->f0x25c_32 == 0) {
                                    v12 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 560));
                                    if (a1->f0x234_32 == 0) {
                                        v13 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 520));
                                        if (a1->f0x20c_32 == 0) {
                                            v14 = a1->f0x1e4_32;
                                            local_50 = (uint64_t)v6;
                                            local_58 = (uint64_t)v7;
                                            if (v14 == 0) {
                                                sub_140003f60(v3, 0);
                                                sub_140003f60(v13, 1);
                                                sub_140003f60(v12, 2);
                                                sub_140003f60(v11, 3);
                                                sub_140003f60(v10, 4);
                                                sub_140003f60(v9, 5);
                                                sub_140003f60(v8, 6);
                                                sub_140003f60(((struct s_140003910_0 *)(local_58)), 7);
                                                v15 = (struct s_1437c7fd0_34 *)local_50;
                                                sub_140e61f20(((struct s_140e61f70_0 *)(v15->f0x8_64)), v15->f0x10_16, v3, 0, 0);
                                                sub_140e61f20(((struct s_140e61f70_0 *)(v15->f0x8_64)), v15->f0x10_16, v13, 1, 0);
                                                sub_140e61f20(((struct s_140e61f70_0 *)(v15->f0x8_64)), v15->f0x10_16, v12, 2, 0);
                                                sub_140e61f20(((struct s_140e61f70_0 *)(v15->f0x8_64)), v15->f0x10_16, v11, 3, 0);
                                                sub_140e61f20(((struct s_140e61f70_0 *)(v15->f0x8_64)), v15->f0x10_16, v10, 4, 0);
                                                sub_140e61f20(((struct s_140e61f70_0 *)(v15->f0x8_64)), v15->f0x10_16, v9, 5, 0);
                                                sub_140e61f20(((struct s_140e61f70_0 *)(v15->f0x8_64)), v15->f0x10_16, v8, 6, 0);
                                                v16 = (struct s_140003d30_0 *)local_58;
                                                sub_140e61f20(((struct s_140e61f70_0 *)(v15->f0x8_64)), v15->f0x10_16, v16, 7, 0);
                                                sub_140003d30(v3, 0, 0);
                                                sub_140003d30(v13, 0, 0);
                                                sub_140003d30(v12, 0, 0);
                                                sub_140003d30(v11, 0, 0);
                                                sub_140003d30(v10, 0, 0);
                                                sub_140003d30(v9, 0, 0);
                                                sub_140003d30(v8, 0, 0);
                                                sub_140003d30(v16, 0, 0); return;
                                            }
                                            v7 = v3;
                                        } else {
                                            v7 = v13;
                                        }
                                    } else {
                                        v7 = v12;
                                    }
                                } else {
                                    v7 = v11;
                                }
                            } else {
                                v7 = v10;
                            }
                        } else {
                            v7 = v9;
                        }
                    } else {
                        v7 = v8;
                    }
                }
                v17 = ((uint64_t)(sub_14056e490(v7)));
                a1->f0x450_8 = (a1->f0x450_8 & 0xfe) | (uint8_t)v17;
                return;
            }
        }
    }
    if ((a1->f0x450_8 & 1) != 0) {
        sub_140003970(v3);
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 520)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 560)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 600)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 640)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 680)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 720)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 760)));
        a1->f0x450_8 = a1->f0x450_8 & 0xfe;
    }
    return;
}

void sub_1437c83a0(struct s_1437c83a0_0 *a1, struct s_1437c83d0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1437c83d0(((struct s_1437c83d0_0 *)(a1)), a2);
    a1->f0x450_8 = (a1->f0x450_8 & 0x7f) | ((uint8_t)v1 << 7);
    return;
}

int8_t sub_1437c83d0(struct s_1437c83d0_0 *a1, struct s_1437c83d0_1 *a2)
{
    uint32_t v1, v5, v10, v11;
    struct s_1437c83d0_33 *v2;
    struct s_14352f1f0_0 *v3;
    struct s_1437c83d0_34 *v4;
    uint64_t v6, v12, v14;
    struct s_140a51600_1 *v7, *v9;
    struct s_1437c83d0_35 *v8;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v15;
    uint8_t local_148[269];

    if (__builtin_expect(!!(a2->f0x5_8 != 1), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x454_32 < 301) {
        return 0;
    }
    v2 = (struct s_1437c83d0_33 *)sub_144da6540(*(uint32_u *)(a2->f0x20_64 + 156));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14352f1f0_0 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        return 0;
    }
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
    if ((a1->f0x451_8 & 4) != 0) {
        v4 = (struct s_1437c83d0_34 *)sub_144eda700(*(uint32_u *)(a2->f0x20_64 + 156));
        if (v4 != NULL) {
            v5 = v4->f0x1194_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v7 = NULL;
                sub_140a51600(((struct class_1466e4b68 *)(local_148)), v7);
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v10 = v8->f0x30_32;
                    v11 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                    v9 = (struct s_140a51600_1 *)((((v5 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
                }
                sub_140a51600(((struct class_1466e4b68 *)(local_148)), v9);
            }
        }
    } else {
        sub_14352f1f0(v3, local_148, 0, 0, f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v1 - a1->f0x454_32) * 0.001f));
        a1->f0x454_32 = v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1400028d0(((struct s_1400028d0_0 *)(local_148)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 800))) == 0), 0)) {
        sub_1437c8690(a1, ((struct s_1400016d0_33 *)(a2->f0x20_64)), ((struct s_1400028d0_0 *)(local_148)));
        *(ptr_u *)local_148 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_148[252] = 0;
        v12 = *(uint64_u *)&local_148[256];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)&local_148[248] = 0;
        *(uint64_u *)&local_148[256] = 0;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
        if (v13 != NULL) {
            sub_1452e2b10(v13, *(uint16_u *)&local_148[232]);
        }
        return 1;
    }
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_148[252] = 0;
    v14 = *(uint64_u *)&local_148[256];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_148[248] = 0;
    *(uint64_u *)&local_148[256] = 0;
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (v15 != NULL) {
        sub_1452e2b10(v15, *(uint16_u *)&local_148[232]);
    }
    return 0;
}

void sub_1437c8690(void *a1, struct s_1437c8690_1 *a2, struct s_14012ae30_1 *a3)
{
    void *v1;
    struct s_140fe6750_0 *v2;

    v1 = ((char *)(a1)) + 800;
    sub_14012ae30(((struct class_1466e4b68 *)(v1)), a3);
    v2 = (struct s_140fe6750_0 *)sub_144eda700(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_140fe6750(v2, ((struct s_1400028d0_0 *)(v1))); return;
}

void sub_1437c86e0(void *a1, struct s_1437c8690_1 *a2)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    uint8_t local_148[269];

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
    sub_1437c8690(a1, a2, ((struct s_1400028d0_0 *)(local_148)));
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_148[252] = 0;
    v1 = *(uint64_u *)&local_148[256];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&local_148[248] = 0;
    *(uint64_u *)&local_148[256] = 0;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)&local_148[232]);
    }
    return;
}

int32_t sub_1437c8800(void *a1, struct s_1437c8800_1 *a2)
{
    uint64_t v1;

    if (a2->f0x10_64 == 0) {
        a1 = NULL;
    } else {
        if (a2->f0x3_8 != 1 || a2->f0x6_8 != 1) {
            v1 = 0;
        } else {
            v1 = sub_1437c8860(a1, ((struct s_1400016d0_33 *)(a2->f0x20_64)), 1);
            a1 = (void *)__clobbered_rcx;
        }
        if (a2->f0x6_8 == 1) {
            a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if (((uint8_t)v1 | (a2->f0x3_8 ^ 1)) != 1) {
                return (uint64_t)a1;
            }
        }
        a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x2_8);
    }
    return (uint64_t)a1;
}

int32_t sub_1437c8860(void *a1, struct s_1437c8860_1 *a2, uint8_t a3)
{
    void *v1;
    struct s_1437c8860_32 *v2;
    struct s_14352f1f0_0 *v3;

    v1 = ((char *)(a1)) + 800;
    if (a3 != 0) {
        v2 = (struct s_1437c8860_32 *)sub_144da6540(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14352f1f0_0 *)v2->f0x10c8_64;
            if (v3 != NULL) {
                sub_14352f1f0(v3, v1, 0, 0, 0);
            }
        }
    }
    return sub_1437c88c0(a2, ((struct s_140955430_42 *)(v1)));
}

int32_t sub_1437c88c0(struct s_1437c88c0_0 *a1, struct s_1437c88c0_1 *a2)
{
    uint64_t v1, v7, v11;
    void *v2;
    struct s_1437c88c0_32 *v3;
    struct s_1450aa8f0_0 *v4;
    bool v5;
    uint8_t v6;
    struct s_1437c88c0_33 *v8;
    struct s_1437c88c0_34 *v9;
    struct s_1437c88c0_36 *v10;

    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (void *)(v1 + 5136);
    v3 = (struct s_1437c88c0_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2)), 0);
    v4 = (struct s_1450aa8f0_0 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2)), 1);
    v5 = v3 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_1450aa7c0(v3, 0xffffffff);
    }
    if (v4 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_1450aa7c0(v4, 0xffffffff);
    }
    if (v5) {
        return 0;
    }
    if ((v6 | (uint8_t)v7) == 0) {
        return 0;
    }
    v8 = (struct s_1437c88c0_33 *)v3->f0x28_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1437c88c0_34 *)v8->f0x28_64;
    }
    if ((*(uint8_t *)(v9->f0x10_64 + 850) & 0x20) != 0) {
        return 0;
    }
    if (v9->f0x118_16 != 0) {
        v10 = ((struct s_1437c88c0_36 *)(*(ptr_u *)v9->f0x110_64));
        if (v10 != NULL && (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2) {
            v11 = sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8);
            return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0), 0)) {
        return 1;
    }
    v11 = sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8);
    return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
}

int8_t sub_1437c89d0(void *a1, struct s_1437c89d0_1 *a2)
{
    void *v1;
    struct s_141a714c0_1 *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_aac;
    uint8_t local_aa8[400];
    uint8_t local_918[2273];

    if ((uint8_t)sub_1437c8800(a1, a2) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((char *)(a1)) + 800;
    local_aac = 1;
    sub_141bbec10(((struct s_1406d2e80_0 *)(local_918)), ((void *)(a2->f0x20_64)), ((struct s_1400028d0_0 *)(v1)), &local_aac);
    v2 = (struct s_141a714c0_1 *)sub_140a22d50(*(uint32_u *)&local_918[1760]);
    v3 = sub_141a714c0(((void *)(a2->f0x20_64)), v2);
    v4 = *(uint32_u *)&local_918[2228];
    *(uint32_u *)&local_918[2228] = (v4 & 8) ^ ((v4 & 0xffffffdf) | ((uint32_t)(uint8_t)v3 << 5));
    *(uint8_t *)&local_918[2272] = 0;
    sub_1406d5560(local_aa8, local_918);
    if ((uint8_t)sub_14469cca0(((struct s_14469cca0_0 *)(a2->f0x10_64)), ((struct s_1406d2d80_0 *)(local_aa8)), ((struct s_1437af2d0_2 *)(((char *)(a1)) + 48))) != 0) {
        sub_14012ae30(((struct class_1466e4b68 *)(((char *)(a1)) + 192)), ((struct s_1400028d0_0 *)(v1)));
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
        return 1;
    }
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
    return 0;
}

int8_t sub_1437c8af0(void *a1)
{
    if (*(uint8_t *)(((char *)(a1)) + 1) == 1 && *(uint8_t *)(((char *)(a1)) + 4) == 1 && (*(uint8_t *)(((char *)(a1)) + 6) != 1 || *(uint8_t *)(((char *)(a1)) + 3) != 1 || *(uint8_t *)(((char *)(a1)) + 12) == 1)) {
        if (*(uint8_t *)(((char *)(a1)) + 5) != 1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1437c8b20(struct s_1437c8b20_0 *a1, struct s_1437c8b20_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v8;
    uint8_t local_2a8[308];
    uint8_t local_158[269];

    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    if ((uint8_t)sub_1437c8da0(a1, a2, ((struct class_1466e4b68 *)(local_158))) == 0) {
        v1 = 0;
    } else {
        a1->f0x450_8 = (a1->f0x450_8 & 0xfd) | (a2->f0x9_8 << 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (uint32_t)a2->f0x9_8 ^ 1;
        sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), ((void *)(a2->f0x20_64)), ((struct s_1400028d0_0 *)(local_158)));
        *(uint32_u *)&local_2a8[304] = v2;
        sub_140a51a00(a1, local_2a8, 0x4e658302);
        if (a1->f0x28_32 != 2 || a1->f0x30_64 == 0) {
            *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
            *(uint32_u *)&local_2a8[268] = 0;
            v3 = *(uint64_u *)&local_2a8[272];
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            *(uint32_u *)&local_2a8[264] = 0;
            *(uint64_u *)&local_2a8[272] = 0;
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)&local_2a8[248]);
            }
            v1 = 0;
        } else {
            if (a2->f0x9_8 == 1) {
                a1->f0x450_8 = a1->f0x450_8 | 4;
            }
            *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
            *(uint32_u *)&local_2a8[268] = 0;
            v5 = *(uint64_u *)&local_2a8[272];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)&local_2a8[264] = 0;
            *(uint64_u *)&local_2a8[272] = 0;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
            if (v6 != NULL) {
                sub_1452e2b10(v6, *(uint16_u *)&local_2a8[248]);
            }
            v1 = ((uint64_t)local_2a8 & 0xffffffffffffff00) | 1;
        }
    }
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_158[252] = 0;
    v7 = *(uint64_u *)&local_158[256];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_158[248] = 0;
    *(uint64_u *)&local_158[256] = 0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)&local_158[232]);
    }
    return v1;
}

uint64_t sub_1437c8da0(struct s_1437c8da0_0 *a1, struct s_1437c8da0_1 *a2, struct class_1466e4b68 *a3)
{
    uint32_t v1, v6, v10, v11, v12, v15, v16, v20, v25, v26, v28, v30, v34, v35, v37, v38, v40, v41;
    struct s_1437c8da0_33 *v2;
    struct s_14352f1f0_0 *v3;
    uint8_t v4, v5, v27, v36;
    uint64_t v7, v9, v13, v17, v21, v29, v32, v33, v42;
    struct s_1437c8da0_34 *v8;
    struct s_1437c8da0_35 *v14;
    bool v18;
    struct s_1437c8da0_36 *v19;
    struct s_140a51600_1 *v22, *v24;
    struct s_1437c8da0_37 *v23;
    struct s_1437c8da0_38 *v31;
    struct s_1437c8da0_39 *v39;

    v1 = *(uint32_u *)(a2->f0x20_64 + 156);
    v2 = (struct s_1437c8da0_33 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_14352f1f0_0 *)v2->f0x10c8_64;
        if (v3 != NULL) goto L_b4;
    }
    if ((a1->f0x451_8 & 4) == 0) {
        return 0;
    }
    v3 = NULL;
L_b4:
    v4 = a1->f0x450_8;
    if ((v4 & 8) != 0) {
        return 0;
    }
    if (a2->f0x9_8 != 0) {
        v5 = a2->f0xa_8;
        sub_14352f1f0(v3, a3, v5, ((uint64_t)(uint32_t)(((uint64_t)a3 & 0xffffffffffffff00) | v5) & 0xffffffffffffff00) | (v5 ^ 1), 0);
        v6 = a3->f0x60_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = v8->f0x30_32;
                v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
            }
        } else {
            v9 = 0;
        }
        v12 = a1->f0x380_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 != NULL) {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                v17 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
                v18 = v9 == v17;
                return (v9 & 0xffffffffffffff00) | (uint8_t)!v18;
            }
        }
        v17 = 0;
        v18 = v9 == v17;
        return (v9 & 0xffffffffffffff00) | (uint8_t)!v18;
    }
    if ((v4 & 4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0x380_32, a1->f0x3d0_8) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x451_8 & 4) != 0), 1)) {
        v19 = (struct s_1437c8da0_36 *)sub_144eda700(v1);
        if (v19 != NULL) {
            v20 = v19->f0x1194_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) {
                v22 = NULL;
                sub_140a51600(a3, v22);
            } else {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v23 == NULL) {
                    v24 = NULL;
                } else {
                    v25 = v23->f0x30_32;
                    v26 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                    v24 = (struct s_140a51600_1 *)((((v20 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0);
                }
                sub_140a51600(a3, v24);
            }
        }
    } else {
        v27 = a2->f0xa_8;
        sub_14352f1f0(v3, a3, v27, ((uint64_t)(uint32_t)((__clobbered_r8 & 0xffffffffffffff00) | v27) & 0xffffffffffffff00) | (v27 ^ 1), 0);
        v28 = a3->f0x60_32;
        if ((uint8_t)sub_14501bbd0(v28, a3->f0xb0_8) == 0) {
            v29 = __clobbered_r9;
        } else {
            v30 = v28 & 0x1ffff;
            if (v30 != 0x1ffff) {
                v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                if (v31 == NULL) {
                    v32 = v30;
                    v33 = 0;
                    v29 = __clobbered_r9;
                } else {
                    v34 = v31->f0x30_32;
                    v32 = v30 * v31->f0x8_32 + v31->f0x0_64;
                    v35 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v30 << 2));
                    v33 = (((v28 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v32 : 0;
                    v29 = v34;
                }
            } else {
                v32 = v30;
                v33 = 0;
                v29 = __clobbered_r9;
            }
            if (a1->f0x448_64 != v33) {
                return (v32 & 0xffffffffffffff00) | 1;
            }
        }
        v36 = a2->f0xa_8;
        sub_14352f1f0(v3, a3, v36 ^ 1, (v29 & 0xffffffffffffff00) | v36, 0);
    }
    v37 = a3->f0x60_32;
    if ((uint8_t)sub_14501bbd0(v37, a3->f0xb0_8) == 0) {
        return 0;
    }
    v38 = v37 & 0x1ffff;
    if (v38 != 0x1ffff) {
        v39 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
        if (v39 != NULL) {
            v40 = v39->f0x30_32;
            v9 = v38 * v39->f0x8_32 + v39->f0x0_64;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v38 << 2));
            v42 = (((v37 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v9 : 0;
            v18 = a1->f0x448_64 == v42;
            return (v9 & 0xffffffffffffff00) | (uint8_t)!v18;
        }
    }
    v42 = 0;
    v9 = v38;
    v18 = a1->f0x448_64 == v42;
    return (v9 & 0xffffffffffffff00) | (uint8_t)!v18;
}

int8_t sub_1437c9120(struct s_1437c9120_0 *a1)
{
    struct s_1437c9120_16 *v1;
    uint8_t v2, v3, v4;

    v1 = (struct s_1437c9120_16 *)a1->f0x18_64;
    if (v1 == NULL) {
        if (a1->f0x3_8 != 1) {
            return a1->f0x0_8;
        }
        v2 = 0;
    } else {
        v3 = (uint8_t)v1->f0x78_32 & 8;
        if (__builtin_expect(!!(a1->f0x3_8 == 0), 1)) {
            if (v3 != 0) {
                return a1->f0x0_8;
            }
            return 1;
        }
        v2 = v3 == 0;
    }
    v4 = a1->f0x6_8;
    if ((v2 | v4) == 0) {
        return a1->f0x0_8;
    }
    return v4 ^ 1;
}

void sub_1437c9160(struct s_1437c9160_0 *a1)
{
    uint32_t v1;
    bool v2;

    if ((uint8_t)sub_1437c9120(a1) != 0) {
        v1 = a1->f0x8_32;
        v2 = (*(uint32_u *)(a1->f0x18_64 + 124) >> 11) & 1;
        a1->f0xa_8 = v2 ? 0 : v1;
        a1->f0x9_8 = v2 ? (uint32_t)a1->f0x7_8 : v1;
    }
    return;
}

void sub_1437c91a0(struct s_1437c91a0_0 *a1, struct s_1437c8690_1 *a2)
{
    uint32_t v1, v2, v5, v6;
    struct s_1437c91a0_32 *v3;
    struct s_145302dc0_1 *v4;

    if (a1->f0x458_32 == 0) {
        return;
    }
    v1 = a1->f0x380_32;
    v2 = v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            v4 = (struct s_145302dc0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v2 * v3->f0x8_32 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    sub_145302dc0(((char *)((void *)a1)) + 1096, v4);
    sub_1437c86e0(a1, a2);
    if (a1->f0x458_32 != 0) {
        sub_140255b70();
        a1->f0x458_32 = 0;
    }
    return;
}

struct class_146673140 *class_146673140::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    this->vt = ((struct class_146673140_vtbl *)((void *)&g_146673140));
    this->f0xc0_64 = (uint64_t)&g_1466e4b68;
    this->f0x1bc_32 = 0;
    v1 = this->f0x1c0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x1b0_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x1a8_16);
    }
    this->f0x1b0_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t sub_1437c9340(struct s_1437c9340_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x28_32;
    return sub_1414bfbe0(v1, ((void *)(a1->f0x30_64)));
}

void sub_1437c9350(struct s_1437c9350_0 *a1, struct s_1437c8690_1 *a2)
{
    a1->f0x451_8 = a1->f0x451_8 | 1;
    sub_1437c86e0(a1, a2); return;
}

void *sub_1437c9360(struct s_1437c9360_0 *a1, struct s_1437c7fd0_1 *a2, struct s_1437c9db0_2 *a3, struct class_1463fa7c0 *a4, uint64_t a5)
{
    void *v1;
    int32_t v2, v4, v8;
    uint64_t v3, v5, v9, v10;
    struct s_1437c9360_32 *v6;
    uint8_t v7;
    struct class_1466605f0 *v11;
    uint8_t local_168[44];
    uint8_t local_13c[4];
    uint8_t local_138[264];

    v1 = (void *)a5;
    sub_1437c7fd0(a1, a2);
    v2 = a4->f0x68_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a4)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v4 << 3) + 48) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        while (v4 != 0) {
            v6 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_168 + ((int64_t)v4 << 3) + 40)));
            if ((v6->f0xd0_32 & 0x7ff) == 139) {
                sub_1437c9be0(((struct s_1437c9be0_0 *)(local_138)), a2, ((struct s_1437c9be0_2 *)(v6)));
                sub_1437c9db0(a1, a2, a3, ((struct s_1437c9120_0 *)(local_138)));
                v7 = a1->f0x450_8;
                if ((v7 & 0x40) != 0) {
                    sub_1437c9e60(a1, a2, a3, 0);
                    ((int32_t (*)(FD_ANYARGS))sub_140481d80)(v6, 1, 0, local_13c);
                    return NULL;
                }
                if ((v7 & 0x20) != 0) {
                    sub_1437c9e60(a1, a2, a3, 1);
                    goto L_b15;
                }
                if ((v6->f0xc0_8 & 6) == 0) {
                    return NULL;
                }
                sub_1437c9e60(a1, a2, a3, 0);
                return NULL;
            }
            v8 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v6)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v4 << 3) + 48) = v10;
                    v4 = v4 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    sub_1437c94f0(a1, a2, (a1->f0x451_8 & 4) >> 2);
    if (a1->f0x30_64 == 0) {
        return NULL;
    }
L_b15:
    v11 = (struct class_1466605f0 *)sub_1437c9ac0(a1);
    sub_1437c9b70(a1, a2, v1);
    return (void *)v11;
}

void sub_1437c94f0(struct s_1437c94f0_0 *a1, struct s_1437c94f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v6, v13, v15, v17, v21, v22, v23, v29, v33, v34, v37;
    bool v2;
    struct s_1437c94f0_32 *v3;
    struct s_1437c94f0_33 *v4;
    struct s_1437c94f0_34 *v5;
    struct s_1437c94f0_35 *v7;
    uint64_t v8, v14, v18, v30, v32, v35, v38, v40;
    void *v9;
    struct s_1437c94f0_36 *v10;
    struct s_1437c94f0_37 *v11;
    struct s_1437c94f0_39 *v12;
    uint8_t v16;
    struct s_1437c94f0_41 *v19, *v26;
    struct s_1437c94f0_43 *v20;
    struct s_1437c94f0_40 *v24;
    struct s_14352f1f0_0 *v25;
    struct s_1437c94f0_42 *v27;
    struct s_14089e730_0 *v28;
    struct s_1437c94f0_44 *v31;
    struct s_1437c94f0_45 *v36;
    struct s_1452e2b10_0 *v39;
    struct s_1452e2b10_0 *v41;
    uint8_t local_2b8[269];
    uint8_t local_198[308];

    if (a1->f0x30_64 != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (uint8_t)sub_144e52860(v1) == 0;
    if (v2) {
        if ((a1->f0x451_8 & 4) == 0) {
            return;
        }
    } else {
        v3 = (struct s_1437c94f0_32 *)sub_144da6540(v1);
        if (v3 != NULL) {
            v4 = (struct s_1437c94f0_33 *)v3->f0x10e8_64;
            if (v4 != NULL && v4->f0x5a_8 != 0) {
                return;
            }
        }
    }
    v5 = (struct s_1437c94f0_34 *)sub_144eda700(v1);
    if (v5 != NULL) {
        if ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v5->f0x10_64 & u128(0x2000002000, 0x2000002000), u128(0x2000002000, 0x2000002000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return;
        }
    }
    if (v2) {
        v6 = v1;
        v7 = NULL;
    } else {
        v7 = (struct s_1437c94f0_35 *)sub_1450718b0(a2, 1);
        if (v7 == NULL) {
            return;
        }
        v6 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_143839e80(v6) == 0) {
        return;
    }
    v8 = ((uint64_t)(sub_144f3a1d0(v6)));
    if (v8 != 0) {
        v9 = (void *)(v8 + 5136);
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v9)), 0, 1) != 0) {
            return;
        }
        v6 = a2->f0x9c_32;
    }
    v10 = (struct s_1437c94f0_36 *)sub_144dd7540(v6);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1437c94f0_37 *)v10->f0x8e8_64;
    if (v11 == NULL) {
        v12 = (struct s_1437c94f0_39 *)v10->f0x898_64;
        if (((v12 == NULL) | ((v10->f0x10_8 & 0x20) == 0)) != 0) {
            return;
        }
    } else {
        v13 = v11->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v13) != 0) {
            if (sub_14296ade0(*(uint64_u *)(((char *)(sub_144f03110(v13))) + 8)) != (uint64_t)a2) {
                return;
            }
            if ((uint8_t)sub_14385bc40(v13) != 0) {
                return;
            }
        }
        v12 = (struct s_1437c94f0_39 *)v10->f0x898_64;
        if (((v12 == NULL) | ((v10->f0x10_8 & 0x20) == 0)) != 0) goto L_b26;
    }
    if (sub_144eb3750(v12->f0x9c_32) != (uint64_t)a2) {
        return;
    }
L_b26:
    if (v7 == NULL) {
        v14 = 0;
    } else {
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, local_198, v7->f0x2d90_16, v7->f0x2d92_8);
        v15 = *(uint32_u *)&g_14a9b3f50;
        v14 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_198))))), 0, 0.5f, v15);
    }
    if (a3 == 0) {
        v16 = a1->f0x450_8;
        if ((v16 & 0x10) != 0) {
            a1->f0x450_8 = v16 & 0xef;
        } else if ((uint8_t)v14 == 0) {
            return;
        }
    }
    *(uint32_u *)&local_2b8[40] = 0;
    *(v256_u *)&local_2b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_2b8 = (void *)&g_1466e4b68;
    *(v256_u *)&local_2b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2b8[96] = 0x1ffff;
    *(uint128_u *)&local_2b8[100] = 0;
    *(uint128_u *)&local_2b8[112] = 0;
    *(uint32_u *)&local_2b8[128] = 0xffffff;
    *(uint8_t *)&local_2b8[268] = 0;
    *(uint128_u *)&local_2b8[136] = 0;
    *(uint32_u *)&local_2b8[152] = 0;
    *(uint128_t *)&local_2b8[160] = 0;
    *(uint8_t *)&local_2b8[176] = 0;
    *(uint128_u *)&local_2b8[184] = 0;
    *(uint8_t *)&local_2b8[200] = 0;
    *(uint32_u *)&local_2b8[224] = 0;
    *(uint128_t *)&local_2b8[208] = 0;
    *(uint128_t *)&local_2b8[240] = 0;
    *(uint64_u *)&local_2b8[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_2b8)));
    if (v2) {
        v17 = v5->f0x1194_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) {
            v19 = NULL;
        } else {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                v19 = NULL;
            } else {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                v19 = (struct s_1437c94f0_41 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0);
            }
        }
        sub_140a51600(((struct class_1466e4b68 *)(local_2b8)), v19);
    } else {
        v23 = a2->f0x9c_32;
        v24 = (struct s_1437c94f0_40 *)sub_144da6540(v23);
        if (v24 != NULL) {
            v25 = (struct s_14352f1f0_0 *)v24->f0x10c8_64;
            if (v25 != NULL) {
                v26 = (struct s_1437c94f0_41 *)sub_144fe8850(v23);
                v27 = (struct s_1437c94f0_42 *)sub_144da6540(v23);
                if (v27 == NULL) {
                    v28 = NULL;
                } else {
                    v28 = (struct s_14089e730_0 *)v27->f0x10a8_64;
                }
                if (v26 == NULL || v26->f0x30_8 == 1) {
                    if ((uint8_t)sub_14089e730(v28, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) == 0) {
                        sub_14352f1f0(v25, local_2b8, 0, 0, 0);
                    }
                } else {
                    sub_140a51600(((struct class_1466e4b68 *)(local_2b8)), v26);
                }
            }
        }
    }
    if ((uint32_t)sub_141811db0(a2, 0, 0) == 0) {
        v29 = *(uint32_u *)&local_2b8[96];
        v30 = (uint64_t)v29 & 0x1ffff;
        if (v30 != 0x1ffff) {
            v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) {
                v32 = 0;
            } else {
                v33 = v31->f0x30_32;
                v34 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                v32 = (((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64 : 0;
            }
        } else {
            v32 = 0;
        }
        sub_14379d720(local_198, a2, ((void *)(v32)));
        v35 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_198)));
        if (v35 != 0) {
            v36 = ((struct s_142076a20_34 *)(*(ptr_u *)v35));
            if (v36 != NULL && v36->f0x16b_8 == 1) {
                if ((uint8_t)sub_1437c88c0(a2, ((struct s_140955430_42 *)(local_2b8))) == 0) {
                    sub_141a71a10(((struct s_141a71a10_0 *)(local_198)), a2, ((struct s_1400028d0_0 *)(local_2b8)));
                    v37 = *(uint32_u *)&local_198[304];
                    *(uint32_u *)&local_198[304] = ((uint32_t)(a3 ^ (uint8_t)v37) & 1) ^ v37;
                    sub_140a51a00(a1, local_198, 0xb21afee2);
                    *(ptr_u *)&local_198[16] = (void *)&g_1466e4b68;
                    *(uint32_u *)&local_198[268] = 0;
                    v38 = *(uint64_u *)&local_198[272];
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    *(uint32_u *)&local_198[264] = 0;
                    *(uint64_u *)&local_198[272] = 0;
                    v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_198[256]));
                    if (v39 != NULL) {
                        sub_1452e2b10(v39, *(uint16_u *)&local_198[248]);
                    }
                }
            }
        }
    }
    *(ptr_u *)local_2b8 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2b8[252] = 0;
    v40 = *(uint64_u *)&local_2b8[256];
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_2b8[248] = 0;
    *(uint64_u *)&local_2b8[256] = 0;
    v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[240]));
    if (v41 != NULL) {
        sub_1452e2b10(v41, *(uint16_u *)&local_2b8[232]);
    }
    return;
}

struct class_1466605f0 *sub_1437c9ac0(void *a1)
{
    struct s_1437c9ac0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466605f0 *v10;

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
            v10 = ((struct class_1466605f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466605f0 *)(v10))->ctor(((struct s_144672600_2 *)(((char *)(a1)) + 48)), ((struct s_1400028d0_0 *)(((char *)(a1)) + 192)), 1, 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1437c9b70(struct s_1437c9b70_0 *a1, struct s_1437c8690_1 *a2, void *a3)
{
    a1->f0x440_32 = *(uint32_u *)(a1->f0x30_64 + 16);
    a1->f0x444_32 = a1->f0x90_32;
    sub_1437c8690(a1, a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 192)));
    sub_1437ca1f0(a1);
    sub_1437ca210(a1, a2);
    sub_1437ca470(a1, a3);
    sub_1437ca4a0(a1); return;
}

struct s_1437c9be0_0 *sub_1437c9be0(struct s_1437c9be0_0 *a1, struct s_1437c9be0_1 *a2, struct s_1437c9be0_2 *a3)
{
    uint8_t v1, v4;
    struct s_1437c9be0_32 *v2;
    struct s_1437c9be0_33 *v3;
    struct s_1437c9be0_34 *v5;
    uint32_t v6, v8;
    struct s_1437c9be0_35 *v7;
    uint64_t local_40;

    a1->f0x0_64 = 0;
    a1->f0x5_64 = 0;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    if (a3 == NULL) {
        a1->f0x18_64 = 0;
        a1->f0x4_8 = 0;
        v1 = 0;
    } else {
        v2 = (struct s_1437c9be0_32 *)a3->f0x128_64;
        a1->f0x18_64 = (uint64_t)v2;
        v3 = (struct s_1437c9be0_33 *)a3->f0x5f0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_1437c9be0_34 *)a3->f0x10_64;
            if (v5 != NULL) {
                v5 = (struct s_1437c9be0_34 *)sub_1413c4ae0(v3->f0x39_8, (uint8_t)v3->f0x678_32, v5->f0x9c_32);
                a1->f0x0_8 = (uint8_t)(uint64_t)v5;
            }
            if (v3->f0x11c_32 != 0) {
                v4 = 1;
            } else {
                v4 = v3->f0x13c_32 != 0;
            }
        }
        a1->f0x2_8 = v4;
        a1->f0x3_8 = (uint8_t)sub_1419c2ab0(((struct s_1413a8250_32 *)(a3->f0x5f0_64)), a3->f0xa9b_8);
        a1->f0x4_8 = (a3->f0xd0_32 & 0x1fc0000) == 0xc0000;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v6 = v2->f0xb0_32 >> 25;
            v1 = (uint8_t)v6 & 1;
        }
    }
    a1->f0x1_8 = v1;
    v7 = (struct s_1437c9be0_35 *)sub_1450718b0(a2, 1);
    if (v7 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0), 1)) {
            a1->f0x6_8 = 1;
        }
    } else {
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_40, v7->f0x2d90_16, v7->f0x2d92_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        a1->f0x5_8 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v8);
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_40, v7->f0x2d90_16, v7->f0x2d92_8);
        a1->f0x6_8 = (uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v8);
    }
    a1->f0x7_16 = 0;
    return a1;
}

void sub_1437c9db0(struct s_1437c9db0_0 *a1, struct s_1437c8690_1 *a2, struct s_1437c9db0_2 *a3, struct s_1437c9db0_3 *a4)
{
    uint64_t v1, v3;
    uint8_t v2;

    sub_1437c91a0(a1, a2);
    sub_1437c9160(a4);
    sub_1437c83a0(a1, ((struct s_1437c83d0_1 *)(a4)));
    v1 = sub_1437c8b20(a1, ((struct s_1437c8b20_1 *)(a4)));
    v2 = 32;
    if ((uint8_t)v1 != 0) {
        a1->f0x450_8 = a1->f0x450_8 | v2;
        return;
    }
    if ((uint8_t)sub_1437c89d0(a1, ((struct s_1437c8800_1 *)(a4))) != 0) {
        a1->f0x450_8 = a1->f0x450_8 | v2;
        return;
    }
    v3 = sub_1437c8af0(a4);
    v2 = 64;
    if ((uint8_t)v3 != 0) {
        a1->f0x450_8 = a1->f0x450_8 | v2;
        return;
    }
    if (a3 == NULL || a3->f0x30_8 != 2) {
        a3 = NULL;
    }
    sub_1437c9f70(a1, a2, a3);
    if (a4->f0x0_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1437c8860(a1, a2, 0) == 0) {
        return;
    }
    a1->f0x450_8 = a1->f0x450_8 | v2;
    return;
}

void sub_1437c9e60(struct s_1437c9e60_0 *a1, struct s_1437c8690_1 *a2, struct s_1437c9e60_2 *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_1452dfd90_0 *v2;

    v1 = a1->f0x450_8;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        a1->f0x450_8 = (v1 & 0xf3) | 8;
        if (a1->f0x448_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1452dfd90_0 *)a1->f0x448_64;
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 1096);
            }
            a1->f0x448_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    } else if ((v1 & 2) != 0) {
        a1->f0x450_8 = (v1 & 0xf9) | 4;
    }
    if (a3 == NULL || a3->f0x30_8 != 2) {
        a3 = NULL;
    }
    sub_1437c9f10(a3);
    sub_1437c86e0(a1, a2); return;
}

void sub_1437c9f10(struct s_1437c9f10_0 *a1)
{
    struct s_1437c9f10_32 *v1;
    uint128_t local_18;

    if (a1 != NULL) {
        v1 = (struct s_1437c9f10_32 *)sub_145504340(a1->f0x9c_32);
        if (v1 != NULL) {
            if (v1->f0x50_f32 > 0.17453292f) {
                local_18 = u128(0x3f800000, 0x0);
                v1->f0xbc_8 = (uint8_t)sub_1416eded0(v1, &local_18);
            }
        }
    }
    return;
}

void sub_1437c9f70(struct s_1437c9f70_0 *a1, struct s_1437c9f70_1 *a2, struct s_1437c9f70_2 *a3)
{
    struct s_1437c9f70_32 *v1;
    int32_t v2;
    struct s_1437c9f70_33 *v3;
    uint16_t v4;
    struct s_1437c9f70_34 *v5;
    uint32_t v6, v11, v12;
    uint64_t v7;
    struct s_1437c9f70_37 *v8;
    uint8_t v9;
    void *v10, *v13;
    struct s_1437c9f70_35 *v14;
    struct s_1437c9f70_36 *v15;
    uint128_t local_48;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_1437c9f70_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xfaa0_32;
    if ((uint8_t)sub_1409c7c50(v1, (uint32_t)v2) == 0) {
        return;
    }
    v3 = ((struct s_1437c9f70_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (int64_t)v2 * 1744 + 0xfed8)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x7c_32;
    if ((v4 >> 14) & 1) {
        v5 = (struct s_1437c9f70_34 *)sub_145504340(a3->f0x9c_32);
        if (v5 != NULL) {
            v5->f0xbc_8 = !((v4 >> 11) & 1);
        }
    }
    v6 = a1->f0x380_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
            v10 = NULL;
        } else {
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v11 >> 17) & 0x3ff) != v6 >> 22) {
                v9 = 0;
                v10 = NULL;
            } else {
                v12 = v8->f0x30_32;
                if ((v11 & v12) != v12) {
                    v9 = 0;
                    v10 = NULL;
                } else {
                    v13 = (void *)v8->f0x0_64;
                    if (v13 == NULL) {
                        v9 = 0;
                        v10 = NULL;
                    } else {
                        v10 = ((char *)(v13)) + (uint32_t)v7 * v8->f0x8_32;
                        v9 = *(uint8_t *)(((char *)(v10)) + 48) != 2;
                    }
                }
            }
        }
    } else {
        v9 = 0;
        v10 = NULL;
    }
    v14 = (struct s_1437c9f70_35 *)sub_144fe39f0(a3->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_1437c9f70_36 *)sub_1451a56d0(((struct class_146628a10 *)(v14->f0x78_64)));
    if (v15 == NULL || (v15->f0xd0_32 & 0x7ff) != 507) {
        return;
    }
    if (v9 != 0 && (v3->f0x78_8 & 8) == 0) {
        local_48 = *(uint128_t *)(((char *)(v10)) + 112);
        if ((uint8_t)sub_1437ca120(a3, &local_48) == 0) {
            return;
        }
    }
    sub_1456b8b70(v14, 1); return;
}

int8_t sub_1437ca120(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a1)) + 112);
    local_48 = v_sub16x8(v1, v2);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), local_48, 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v9, v9);
    VCALL(a1, 142)(a1, &local_38, 0, v10);
    v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v10, v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), local_38), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > -0.70710677f);
}

void sub_1437ca1f0(struct s_1437ca1f0_0 *a1)
{
    if ((*(uint8_t *)(a1->f0x30_64 + 182) & 0x10) == 0) {
        a1->f0x454_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1437ca210(struct s_1437ca210_0 *a1, struct s_1437ca210_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v6, v7;
    struct s_1437ca210_33 *v4;
    struct s_140872830_3 *v5;
    void *v8;
    struct s_1437ca210_34 *v9;
    float v10;
    struct s_144e2d5a0_0 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_142089560_0 *v20;
    struct s_1437ca210_32 *v21;
    struct s_1450cb0e0_0 *v22;
    uint8_t local_1b0[56];
    uint8_t local_178[84];
    uint8_t local_78[76];

    v1 = sub_144ef66b0(((struct class_1463e5de0 *)(a2->f0x20_64)));
    v2 = a1->f0x380_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v5 = NULL;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = NULL;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v5 = NULL;
                } else {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 == NULL) {
                        v5 = NULL;
                    } else {
                        v5 = ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32));
                        v9 = (struct s_1437ca210_34 *)sub_144d9f7c0(a2->f0x9c_32);
                        if (v9 == NULL) {
                            v10 = 1.0f;
                        } else {
                            v11 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v9);
                            v12 = sub_144e2d5a0(v11, ((struct s_1400016d0_33 *)(v9->f0x8_64 & 0xfffffffffffffff0)), local_178, 0, 0);
                            v10 = f32_fma(f32_max_x86(v9->f0x14a0_f32, as_f32((uint32_t)v12)), 0.5f, 1.0f);
                        }
                        v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v15 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v17 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v16, v16, 1, 3), v_fneg32x4(v15)));
                        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v10 * v10)) {
                            v20 = (struct s_142089560_0 *)sub_144f3aef0(a2->f0x9c_32);
                            if (v20 != NULL) {
                                sub_142089560(v20, v5);
                            }
                        } else {
                            v5 = NULL;
                        }
                        v1 = (uint32_t)v1;
                    }
                }
            }
        }
    } else {
        v5 = NULL;
    }
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x30_64 + 184) & 2) != 0), 0)) {
        ((struct class_14627fc10 *)((struct class_14627fc10 *)local_178))->ctor_2(a2, v5);
        sub_145eba120(((struct class_14627fc10 *)(local_178)), (uint32_t)v1);
        v21 = (struct s_1437ca210_32 *)a1->f0x30_64;
        *(uint8_t *)&local_78[75] = (v21->f0x80_8 >> 4) & 1;
        sub_14270fe30(((struct class_14627fc10 *)(local_178)));
        sub_145eba180(((struct class_14627fc10 *)(local_178)), v21->f0x8c_32 != 0);
        *(uint32_u *)&local_178[80] = (uint32_t)sub_145ef3fd0(v21->f0xd0_32);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_178)), ((struct s_140057960_0 *)(local_1b0)));
        *(ptr_u *)local_178 = (void *)&g_1467149b0;
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
        if (v22 != NULL) {
            sub_1450cb0e0(v22, local_78);
        }
        *(uint64_u *)local_78 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_178))->dtor();
    }
    return;
}

void sub_1437ca470(struct s_1437ca470_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 0)(a2, a1->f0x440_32, a1->f0x444_32, ((char *)((void *)a1)) + 800); return;
}

void sub_1437ca4a0(struct s_1437ca4a0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x30_64 + 120) & 8) == 0), 1)) {
        a1->f0x450_8 = a1->f0x450_8 & 0x9f;
        sub_1416287d0(((struct class_1465b4690 *)(a1))); return;
    }
    a1->f0x450_8 = (a1->f0x450_8 & 0xf3) | 8;
    if (a1->f0x448_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x448_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 1096);
        }
        a1->f0x448_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x450_8 = a1->f0x450_8 & 0x9f;
    sub_1416287d0(((struct class_1465b4690 *)(a1))); return;
}
