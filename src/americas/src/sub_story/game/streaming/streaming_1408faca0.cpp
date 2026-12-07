#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc910.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/task/ai_14050c560.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc610.h"
#include "americas/src/sub_story/game/task/ai_1408fc720.h"
#include "americas/src/sub_story/game/peds/peds_1408fc870.h"
#include "americas/src/sub_story/game/peds/peds_1408fc8e0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/system/system_140af4eb0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/audio/audio_1438ac2e0.h"
#include "americas/src/sub_story/game/task/ai_1438b2ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"
#include "americas/src/sub_story/game/peds/peds_145416710.h"
#include "americas/src/sub_story/game/task/ai_145416760.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e0320.h"

void sub_1408faca0(struct class_146519000 *a1)
{
    void *v1, *v5, *v22;
    uint32_t v2, v4, v6, v7, v9, v10, v11, v15, v17, v18, v19, v26, v29, v30, v31, v32, v34, v35, v42;
    struct s_1408faca0_36 *v3;
    uint64_t v8, v14, v20, v21, v23, v27, v43;
    uint16_t v12, v25;
    struct s_1408faca0_33 *v13, *v24, *v36;
    struct s_1408faca0_39 *v16;
    struct s_1408faca0_40 *v28;
    struct s_1408faca0_41 *v33;
    struct s_14026cae0_0 *v37;
    struct s_1438ac2e0_0 *v38;
    struct s_1408faca0_34 *v39;
    uint8_t v40;
    struct s_1408faca0_35 *v41;
    uint16_t local_104a;
    uint8_t local_1048[16];
    uint128_t local_1038;
    uint128_t local_1028;
    uint8_t local_1018[16];
    uint8_t local_1008[16];
    uint8_t local_ff8[16];
    uint8_t local_fe8[16];
    uint8_t local_fd8[128];
    uint8_t local_f38[3828];

    __chkstk();
    if (__builtin_expect(!!((uint8_t)sub_1408fb310(a1) != 0), 1)) {
        sub_1408fbab0(a1);
    }
    if (__builtin_expect(!!(a1->f0x458_8 == 1), 0)) {
        v1 = ((char *)((void *)a1)) + 544;
        sub_1408fb980(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32, 22);
        sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
        if (a1->f0x458_8 != 0) {
            return;
        }
        v2 = a1->f0x240_32;
        if (v2 == 0x1ffff) {
            a1->f0x4e4_8 = 1;
            return;
        }
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
        if ((v2 ^ v6) > 0x1ffff || (v7 = v3->f0x30_32, (v6 & v7) != v7)) {
            a1->f0x4e4_8 = 1;
            return;
        }
        v8 = v3->f0x0_64;
        if (v8 == 0) {
            a1->f0x4e4_8 = 1;
            return;
        }
        v9 = v3->f0x8_32;
        v10 = v4 * v9;
        v11 = (v10 / v9) & 0x1ffff;
        a1->f0x140_32 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        v12 = a1->f0x450_16;
        if (a1->f0x170_16 != v12) {
            a1->f0x170_16 = v12;
        }
        v13 = (struct s_1408faca0_33 *)a1->f0x10_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v14 = v8 + v10;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_fd8[7] = 0;
            *(uint64_u *)local_fd8 = 0;
        }
        sub_1408fbe60(local_fd8);
        sub_144f92060(v14, ((struct s_1401a1ca0_37 *)(local_fe8)));
        local_1038 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_1038, local_ff8);
        sub_140eda650(((struct s_140eda650_0 *)(local_f38)), v13, local_ff8, local_fe8);
        *(uint32_u *)&local_f38[48] = 0x3f800000;
        *(ptr_u *)&local_f38[56] = local_fd8;
        sub_140edb250(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 280)), ((struct s_140edb250_1 *)(local_f38)));
        a1->f0x64b_8 = a1->f0x64b_8 | 1;
        sub_1408fb980(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32, 22);
        return;
    }
    v15 = a1->f0x140_32;
    if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
        v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((v15 ^ v18) <= 0x1ffff) {
            v19 = v16->f0x30_32;
            if ((v18 & v19) == v19) {
                v20 = v16->f0x0_64;
                if (v20 != 0) {
                    v21 = v17 * v16->f0x8_32;
                    sub_1408fb980(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32, 22);
                    v22 = ((char *)((void *)a1)) + 280;
                    if (__builtin_expect(!!((a1->f0x134_8 & 4) == 0), 0)) {
                        v23 = v20 + v21;
                        v24 = (struct s_1408faca0_33 *)a1->f0x10_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144f92060(v23, ((struct s_1401a1ca0_37 *)(local_1008)));
                        local_1028 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                        sub_144dc3790(&local_1028, local_1018);
                        sub_140eda650(((struct s_140eda650_0 *)(local_f38)), v24, local_1018, local_1008);
                        *(uint32_u *)&local_f38[48] = 0x3f800000;
                        sub_140edb250(((struct s_1403fb050_0 *)(v22)), ((struct s_140edb250_1 *)(local_f38)));
                        a1->f0x64b_8 = a1->f0x64b_8 | 1;
                    } else {
                        sub_1408fb980(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32, 22);
                        *(uint64_u *)local_f38 = 0xffffffff;
                        *(uint32_u *)&local_f38[8] = 0;
                        *(uint128_t *)&local_f38[16] = 0;
                        *(uint32_u *)&local_f38[1568] = 64;
                        *(v256_u *)&local_f38[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                        *(v256_u *)&local_f38[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                        *(v256_u *)&local_f38[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                        *(v256_u *)&local_f38[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                        *(uint32_u *)&local_f38[1584] = 1;
                        *(uint32_u *)&local_f38[1716] = 0;
                        *(uint32_u *)&local_f38[3824] = 0;
                        if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v22)), ((struct s_1411dd820_1 *)(local_f38))) != 0) {
                            if (*(uint32_u *)&local_f38[4] == 1 && (*(uint8_t *)&local_f38[1584] & 1) != 0) {
                                v25 = a1->f0x170_16;
                                v26 = a1->f0x140_32;
                                if (__builtin_expect(!!(v26 == 0x1ffff), 1)) {
                                    v27 = 0;
                                } else {
                                    v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                                    v29 = v26 & 0x1ffff;
                                    v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                                    if ((v26 ^ v30) > 0x1ffff) {
                                        v27 = 0;
                                    } else {
                                        v31 = v28->f0x30_32;
                                        if ((v30 & v31) != v31) {
                                            v27 = 0;
                                        } else {
                                            v27 = v29 * v28->f0x8_32 + v28->f0x0_64;
                                        }
                                    }
                                }
                                sub_1408fc920(a1, ((void *)(v27)), v25);
                                a1->f0x64a_8 = a1->f0x64a_8 & 0xf7;
                            }
                            a1->f0x4e4_8 = 1;
                            sub_140c47c80(((struct s_1403fb050_0 *)(v22)));
                            a1->f0x140_32 = 0x1ffff;
                            if (a1->f0x170_16 != 0) {
                                a1->f0x170_16 = 0;
                            }
                            a1->f0x64b_8 = a1->f0x64b_8 & 0xfe;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x4e4_8 != 1) {
        return;
    }
    v32 = a1->f0x1e8_32;
    if (__builtin_expect(!!(v32 != 0x1ffff), 0)) {
        v33 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v34 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)(v32 & 0x1ffff) << 2));
        if ((v32 ^ v34) <= 0x1ffff) {
            v35 = v33->f0x30_32;
            if ((v34 & v35) == v35) {
                if (v33->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v36 = (struct s_1408faca0_33 *)a1->f0x10_64;
    local_104a = 0;
    v37 = (struct s_14026cae0_0 *)sub_144e23bb0(v36->f0x9c_32);
    if (v37 == NULL) {
        return;
    }
    v38 = (struct s_1438ac2e0_0 *)sub_14026cae0(v37, &local_104a);
    if (v38 == NULL) {
        return;
    }
    *(uint32_u *)local_1048 = 0;
    *(uint64_u *)&local_1048[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_1048)));
    v39 = (struct s_1408faca0_34 *)sub_144f1b9b0(local_104a);
    *(uint16_u *)local_f38 = 0;
    *(uint8_t *)&local_f38[2] = 1;
    *(v256_u *)&local_f38[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f38[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_f38[72] = 0;
    *(v256_u *)&local_f38[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f38[112] = 0;
    *(v256_u *)&local_f38[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f38[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f38[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f38[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f38[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_fd8))->ctor(((struct s_1453576a0_0 *)(local_f38)));
    sub_144ed0120(local_f38, 0, ((void *)(a1->f0x10_64)));
    sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_f38)), v38);
    *(uint8_t *)&local_fd8[94] = 1;
    *(uint8_t *)&local_fd8[92] = 1;
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v40 = (v39->f0x2d_8 & 2) >> 1;
    }
    if ((uint8_t)sub_1408fcb20(a1, __noarg, __noarg, __noarg) != 0) {
        if ((uint8_t)sub_1408fc870(v38, ((struct s_14004dc20_0 *)(local_f38)), &local_104a, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x471_8, v40) != 0) {
            v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v42 = (uint32_t)(((uint64_t)v38 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
            a1->f0x244_32 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
            sub_1408fc920(a1, v38, local_104a);
            sub_1408fc8e0(a1);
        }
    }
    *(ptr_u *)local_fd8 = (void *)&g_146713e68;
    *(uint32_u *)&local_fd8[116] = 0;
    v43 = *(uint64_u *)&local_fd8[120];
    if (__builtin_expect(!!(v43 != 0), 0)) {
        sub_144d9c130(v43);
    }
    if (*(uint32_u *)local_1048 != 0) {
        for (;;) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_1048)));
            if (*(uint32_u *)local_1048 == 0) break;
        }
    }
    return;
}

int32_t sub_1408fb310(struct class_146519000 *a1)
{
    uint64_t rdi;
    int32_t v1, v5, v8, v10, v11, v12, v17;
    uint64_t v2, v4, v6, v15, v16;
    struct s_1408fb310_34 *v3;
    struct s_1408fb310_32 *v7;
    struct s_1408fb310_36 *v9;
    struct s_1408fb310_35 *v13;
    struct s_1408fb310_33 *v14;
    uint8_t local_20[16];

    if ((uint8_t)sub_1408fb5b0(a1->f0x458_8, a1->f0x64a_16) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 15) < 2), 0)) {
        return 0;
    }
    v1 = a1->f0x4e0_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if (__builtin_expect(!!((uint32_t)v2 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a951be0) * 1000), 1)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x4a0_8 == 1), 0)) {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), ((void *)(a1->f0x10_64)));
        v3 = (struct s_1408fb310_34 *)sub_145042180(((struct s_140d885d0_0 *)(local_20)));
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_144f92f40(v3->f0xc_32, ((void *)(v3->f0x10_64)), v3->f0x1c_32)));
            if (v4 != a1->f0x10_64) {
                rdi = (uint64_t)local_20;
                goto L_b20;
            }
        }
        v5 = a1->f0x1e0_32;
        if ((uint8_t)sub_140006170(v5) != 0) {
            v6 = sub_141453a40(v5);
            if ((uint32_t)v6 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a951be4) * 1000) {
                sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
                return 0;
            }
            rdi = v5;
        } else {
            rdi = v5;
        }
    L_b20:
        sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    }
    if ((uint8_t)sub_1408fb5c0(a1) == 0) {
        return 0;
    }
    v7 = (struct s_1408fb310_32 *)sub_1408fb9b0(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = a1->f0x1e8_32;
        if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((v8 ^ v10) <= 0x1ffff) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    if (v9->f0x0_64 != 0) {
                        return 0;
                    }
                }
            }
        }
        v7 = (struct s_1408fb310_32 *)((rdi & 0xffffffffffffff00) | 1);
        v12 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (__builtin_expect(!!(v12 - 1 > 1), 0)) {
            if (v12 <= 27) {
                if (__builtin_expect(!!(((uint32_t)0x8000038 >> (v12 & 0x1f)) & 1), 0)) {
                    return (uint64_t)v7;
                }
            }
        } else {
            if ((uint8_t)sub_1408fbb50(a1) != 0) {
                return 0;
            }
            if (a1->f0x64c_8 != 1) {
                return (uint64_t)v7;
            }
            v13 = (struct s_1408fb310_35 *)sub_1438b2ce0(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32);
            if (v13 == NULL) {
                return (uint64_t)v7;
            }
            if ((v13->f0xd0_32 & 0x1fc0000) != 0x200000) {
                return (uint64_t)v7;
            }
        }
    } else {
        v14 = (struct s_1408fb310_33 *)sub_1409ec6b0(a1);
        if (v14 == NULL) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_1405c70d0(((struct s_14050c730_0 *)(v7->f0x20_64)), v7->f0x68_32) != 0), 0)) {
            v15 = sub_1408fbc70(((struct s_1400682f0_33 *)(v14->f0x4c8_64)), v14->f0x5b0_32);
            v7 = (struct s_1408fb310_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v15 != 0) {
                return (uint64_t)v7;
            }
        }
        v16 = sub_1454167c0(v14->f0xd0_32, v14->f0x6a0_32, 0);
        v7 = (struct s_1408fb310_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
            return (uint64_t)v7;
        }
        if ((uint8_t)sub_140e21360(((struct s_140321750_0 *)(v14))) == 0) {
            return 0;
        }
        if ((v14->f0x599_8 & 1) != 0) {
            return (uint64_t)v7;
        }
        v17 = v14->f0xd0_32;
        if ((int32_t)(v17 << 7) > 201326591) {
            return (uint64_t)v7;
        }
        if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v14->f0x10_64)), v17) != 0) {
            return (uint64_t)v7;
        }
    }
    return 0;
}

int8_t sub_1408fb5b0(uint8_t a1, uint16_t a2)
{
    return ((uint8_t)(a2 >> 8) | a1) & 1;
}

int32_t sub_1408fb5c0(struct s_1408fb5c0_0 *a1)
{
    uint64_t rsi;
    struct s_1408fb5c0_32 *v1;
    uint32_t v2, v7, v9;
    struct s_1408fb5c0_33 *v3;
    uint64_t v4, v6, v10;
    struct s_1450b04f0_0 *v5;
    struct s_1406b8d70_0 *v8;
    struct s_1408fb5c0_34 *v11;
    struct s_1408fb5c0_35 *v12;

    if (a1->f0x488_8 != 0 || a1->f0x4a0_8 == 1) {
        if (a1->f0x678_8 != 0) {
            return 0;
        }
        v1 = (struct s_1408fb5c0_32 *)a1->f0x10_64;
        v2 = v1->f0x9c_32;
        if (__builtin_expect(!!((v1->f0xe8_32 & 0x380000) != 0x180000), 0)) {
            v3 = (struct s_1408fb5c0_33 *)sub_144e591d0(v2);
            if (v3 != NULL && (v3->f0x10_8 & 8) != 0) {
                v4 = sub_1401bc910(0);
                if ((int32_t)((uint32_t)sub_1401bc910(6) + (uint32_t)v4) > -1) {
                    return 0;
                }
                rsi = 0;
            }
        }
        v5 = (struct s_1450b04f0_0 *)sub_144dd7540(v2);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1450b04f0(v5) != 0), 1)) {
                return 0;
            }
        }
        v6 = sub_144dd79f0(v2);
        if (v6 != 0 && (*(uint8_t *)(v6 + 1088) != 0 || *(uint8_t *)(v6 + 1094) != 0)) {
            return 0;
        }
        if ((uint8_t)sub_1408fb730(a1) == 0) {
            return 0;
        }
        v7 = v1->f0x9c_32;
        v8 = (struct s_1406b8d70_0 *)sub_144fab120(v7);
        v9 = (rsi & 0xffffffffffffff00) | 1;
        if (v8 == NULL) {
            return v9;
        }
        v10 = ((uint64_t)(sub_1406b8d70(v8)));
        if (*(uint8_t *)(v10 + 60) == 1) {
            v11 = (struct s_1408fb5c0_34 *)sub_144d9f7c0(v7);
            if (v11 != NULL) {
                if ((uint8_t)sub_144eada70(v11->f0x14_32, v11->f0x40_8, 4) != 0 || v11->f0x16f0_32 == 0xb283e4e4) {
                    return 0;
                }
            }
        }
        if (*(uint8_t *)(v10 + 43) == 0) {
            v12 = (struct s_1408fb5c0_35 *)sub_144da10f0(v7);
            if (v12 == NULL || (*(uint8_t *)(v12->f0x580_64 + 198) & 0x40) == 0) {
                return v9;
            }
        }
    }
    return 0;
}

int32_t sub_1408fb730(struct s_1408fb730_0 *a1)
{
    struct s_1408fb730_32 *v1;
    uint32_t v2, v9, v11, v12, v13, v16, v18, v19, v20;
    struct s_1408fb730_33 *v3;
    struct s_1408fb730_34 *v4;
    struct s_1408fb730_35 *v5;
    int32_t v6;
    void *v7, *v8, *v14, *v21;
    struct s_1408fb730_36 *v10;
    uint64_t v15, v22;
    struct s_1408fb730_37 *v17;
    uint128_t v23, v24, v25;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144f92f10(((struct s_140d885d0_0 *)(local_48)), ((void *)(a1->f0x10_64)));
    v1 = (struct s_1408fb730_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_48)));
    v2 = ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return v2;
    }
    v3 = (struct s_1408fb730_33 *)sub_144f92f40(v1->f0xc_32, ((void *)(v1->f0x10_64)), v1->f0x1c_32);
    if ((uint64_t)v3 == a1->f0x10_64) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return v2;
    }
    if (v3 == NULL || (a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return v2;
    }
    v4 = (struct s_1408fb730_34 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return v2;
    }
    v5 = (struct s_1408fb730_35 *)v4->f0x650_64;
    v6 = v5->f0x10_32;
    if (v6 < 0) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return v2;
    }
    v7 = *(ptr_u *)(((char *)((void *)v5)) + ((int64_t)v6 << 3) + 32);
    if (v7 == NULL) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return v2;
    }
    v8 = (void *)VCALL(v7, 67)(v7, 0);
    if (v8 == NULL) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return v2;
    }
    if (__builtin_expect(!!(sub_145416710(v8) != 0), 0)) {
        v9 = a1->f0x1e8_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v9 ^ v12) <= 0x1ffff) {
                v13 = v10->f0x30_32;
                if ((v12 & v13) == v13) {
                    v14 = (void *)v10->f0x0_64;
                    if (v14 != NULL) {
                        sub_1454166a0(((char *)(v14)) + v11 * v10->f0x8_32, local_58);
                        v15 = *(uint64_u *)local_58;
                        sub_1454166a0(v8, local_68);
                        if (v15 == *(uint64_u *)local_68) {
                            v2 = 0;
                            sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
                            return v2;
                        }
                    }
                }
            }
        }
        v16 = a1->f0x198_32;
        if (v16 != 0x1ffff) {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((v16 ^ v19) <= 0x1ffff) {
                v20 = v17->f0x30_32;
                if ((v19 & v20) == v20) {
                    v21 = (void *)v17->f0x0_64;
                    if (v21 != NULL) {
                        sub_1454166a0(((char *)(v21)) + v18 * v17->f0x8_32, local_58);
                        v22 = *(uint64_u *)local_58;
                        sub_1454166a0(v8, local_68);
                        if (v22 == *(uint64_u *)local_68) {
                            v2 = 0;
                            sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
                            return v2;
                        }
                    }
                }
            }
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_38, local_58);
    sub_144f92060(((uint64_t)(v8)), ((struct s_1401a1ca0_37 *)(local_68)));
    v23 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)local_58);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v2 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
    return v2;
}

struct s_1408fb980_16 *sub_1408fb980(struct s_1408fb9c0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1408fb980_16 *v1;

    v1 = (struct s_1408fb980_16 *)sub_1408fb9b0(a1, a2);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1405c7010_34 *)(sub_1408fb9f0(((struct s_14050c730_0 *)(v1->f0x20_64)), v1->f0x68_32, a3)));
}

uint64_t sub_1408fb9b0(struct s_1408fb9c0_0 *a1, uint32_t a2)
{
    return sub_1408fb9c0(a1, a2);
}

uint64_t sub_1408fb9c0(struct s_1408fb9c0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 116), 0)) {
        a1 = NULL;
    }
    return (uint64_t)a1;
}

struct s_1408fbc10_0 *sub_1408fb9f0(struct s_14050c730_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1408fb9f0_32 *v1;
    struct s_1408fbc10_0 *v2;

    v1 = (struct s_1408fb9f0_32 *)sub_14050c730(a1, a2);
    if (v1 != NULL) {
        return ((struct s_1408fbc10_0 *)(sub_1408fba50(((struct s_140321750_0 *)(v1->f0x20_64)), v1->f0x68_32, a3)));
    }
    v2 = (struct s_1408fbc10_0 *)sub_1408fba90(a1, a2);
    if (v2 == NULL) {
        return v2;
    }
    return ((struct s_1408fbc10_0 *)(sub_1408fbc10(v2, a3)));
}

uint64_t sub_1408fba50(struct s_14050c810_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1408fba80_0 *v1;

    v1 = (struct s_1408fba80_0 *)sub_14050c810(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1408fba80)(v1, a3)));
}

void sub_1408fba80(struct s_1408fba80_0 *a1, int32_t a2)
{
    if ((int32_t)a1->f0xb14_32 < a2) {
        a1->f0xb14_32 = a2;
    }
    return;
}

void *sub_1408fba90(struct s_1408fba90_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 118), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_1408fbab0(struct class_146519000 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint8_t local_1f8[288];
    uint64_t local_d8;
    uint64_t local_d0;

    a1->f0x140_32 = 0x1ffff;
    sub_14057a230(((struct s_14057a230_0 *)(local_1f8)));
    sub_1408fbe80(a1, ((struct s_1408fbe80_1 *)(local_1f8)), __noarg, __noarg);
    a1->f0x4e0_32 = *(uint32_u *)&g_14abbef40;
    sub_1408fbca0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 544)), ((void *)(a1->f0x10_64)), ((struct s_1408fbca0_2 *)(local_1f8)), 0);
    v1 = (struct s_1450cb0e0_0 *)local_d0;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_d0);
    }
    local_d0 = 0;
    v2 = (struct s_1450cb0e0_0 *)local_d8;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_d8);
    }
    return;
}

int32_t sub_1408fbb50(struct class_146519000 *a1)
{
    uint64_t rdi;
    struct s_1408fbb50_32 *v1;
    float v2;
    uint32_t v3, v4, v7;
    uint128_t v5;
    uint64_t v6;

    v1 = (struct s_1408fbb50_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14534c8f0(v1) != 0), 0)) {
        v2 = *(float_u *)&g_14a951bf0;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if (v2 == 0.0f) {
            return v3;
        }
        v4 = *(uint32_u *)&g_14abbef40;
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v5);
        if (!(a1->f0x5c0_f32 > as_f32((uint32_t)v5))) {
            v6 = a1->f0x5c4_32;
        } else {
            v7 = f32_to_i32_trunc(*(float_u *)&g_14a951bf0 * 1000.0f) + v4;
            a1->f0x5c4_32 = v7;
            a1->f0x5c0_32 = v5;
            v6 = v7;
        }
        if ((uint8_t)sub_144db7780(v6, v4) == 0) {
            return v3;
        }
        sub_142b83c90(v1);
    } else {
        a1->f0x5c0_32 = 0x4cbebc20;
    }
    return 0;
}

struct s_1408fbc10_16 *sub_1408fbc10(struct s_1408fbc10_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1408fbc10_16 *v2;

    v1 = a1->f0x158_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return ((struct s_14000b5b0_33 *)(sub_141802b90(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32, a2)));
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) <= 0x1ffff) {
        v4 = v2->f0x30_32;
        if (__builtin_expect(!!((v3 & v4) == v4 && v2->f0x0_64 != 0), 0)) {
            return v2;
        }
    }
    return ((struct s_14000b5b0_33 *)(sub_141802b90(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32, a2)));
}

int8_t sub_1408fbc70(struct s_1408fbc70_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1408fbc70_32 *v2;

    v1 = 1;
    if (a1 != NULL) {
        if (a1->f0x10_16 > a2) {
            v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3))));
            if (v2 != NULL) {
                v1 = (v2->f0x8_8 & 0x20) == 0;
            }
        }
    }
    return v1;
}

void sub_1408fbca0(struct s_1408fbca0_0 *a1, void *a2, struct s_1408fbca0_2 *a3, void *a4)
{
    void *v1;
    uint128_t v2;
    v256_t v3;

    sub_140af4eb0(((struct s_14012eab0_0 *)(a1)), __noarg, __noarg, ((uint64_t)(a4)));
    a1->f0x238_16 = 257;
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x23a_8 = 0;
    v1 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v1 = *(v256_u *)a3;
    *(uint128_u *)(((char *)((void *)a1)) + 124) = *(uint128_u *)(((char *)((void *)a3)) + 44);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v2 = *(uint128_u *)(((char *)((void *)a3)) + 60);
    *(uint128_u *)(((char *)((void *)a1)) + 152) = *(uint128_u *)(((char *)((void *)a3)) + 72);
    *(uint128_u *)(((char *)((void *)a1)) + 140) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 168) = *(v256_u *)(((char *)((void *)a3)) + 88);
    v3 = *(v256_u *)(((char *)((void *)a3)) + 152);
    *(v256_u *)(((char *)((void *)a1)) + 200) = *(v256_u *)(((char *)((void *)a3)) + 120);
    *(v256_u *)(((char *)((void *)a1)) + 232) = v3;
    a1->f0x110_32 = a3->f0xc0_32;
    a1->f0x124_32 = a3->f0xd4_32;
    *(uint128_u *)(((char *)((void *)a1)) + 276) = *(uint128_u *)(((char *)((void *)a3)) + 196);
    *(uint128_u *)(((char *)((void *)a1)) + 296) = *(uint128_u *)(((char *)((void *)a3)) + 216);
    a1->f0x138_32 = a3->f0xe8_32;
    a1->f0x13c_32 = a3->f0xec_32;
    a1->f0x150_64 = a3->f0x100_64;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a3)) + 240);
    a1->f0x160_64 = a3->f0x110_64;
    a1->f0x168_16 = a3->f0x118_16;
    if (v1 != a3) {
        sub_145302dc0(((char *)((void *)a1)) + 368, ((struct s_1400016d0_33 *)(a3->f0x120_64)));
        sub_140872980(((char *)((void *)a1)) + 376, ((struct s_1400016d0_33 *)(a3->f0x128_64)));
    }
    memcpy(((char *)((void *)a1)) + 384, ((char *)((void *)a3)) + 304, 147);
    a1->f0x214_32 = a3->f0x1c4_32;
    a1->f0x218_32 = a3->f0x1c8_32;
    a1->f0x224_32 = a3->f0x1d4_32;
    a1->f0x21c_64 = a3->f0x1cc_64;
    a1->f0x236_8 = 0;
    a1->f0x40_64 = (uint64_t)a4;
    a1->f0x28_64 = 0;
    return;
}

void sub_1408fbe60(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = ((char *)(a1)) + 4;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
    v2 = ((char *)(a1)) + 6;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    v3 = ((char *)(a1)) + 3;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x80;
    v4 = ((char *)(a1)) + 2;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 0x20;
    v5 = ((char *)(a1)) + 9;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x30;
    *(uint8_t *)a1 = *(uint8_t *)a1 | 0xd;
    return;
}

void sub_1408fbe80(struct class_146519000 *a1, struct s_1408fbe80_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1408fbe80_32 *v1, *v52;
    struct s_1408fbe80_33 *v2;
    struct s_1408fbe80_48 *v3;
    uint32_t v4, v6, v7, v9, v10, v11, v15, v17, v19, v21, v22, v23, v31, v33, v34, v36, v37, v41, v46,
        v48, v51, v53;
    struct s_1408fbe80_34 *v5;
    struct s_1408fbe80_41 *v8;
    void *v12, *v13, *v24, *v39, *v44, *v55;
    uint64_t v14, v16, v25, v26, v30;
    struct s_1408fbe80_44 *v18;
    struct s_1408fbe80_46 *v20;
    uint16_t v27;
    struct class_146400e18 *v28;
    struct s_1408fbe80_42 *v29;
    struct s_1408fbe80_49 *v32;
    struct s_1453b7c50_0 *v35;
    struct s_144fb8950_0 *v38;
    struct s_1408fbe80_45 *v40;
    struct s_1408fbe80_36 *v42;
    struct s_1408fbe80_37 *v43;
    struct s_1408fbe80_43 *v45;
    struct s_1408fbe80_38 *v47;
    struct s_1408fbe80_39 *v49;
    struct s_1408fbe80_40 *v50;
    struct s_1408fbe80_47 *v54;
    uint8_t local_58[8];
    uint64_t local_40;
    uint8_t local_34[4];

    v1 = (struct s_1408fbe80_32 *)a1->f0x10_64;
    v2 = (struct s_1408fbe80_33 *)sub_14026a8d0(v1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 9) <= 2), 0)) {
            v3 = ((struct s_1408fbe80_48 *)(*(ptr_u *)&g_14abbe8c8));
            v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            a2->f0x9c_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
    }
    a2->f0x23_8 = a2->f0x23_8 | 0x80;
    a2->f0x134_8 = 1;
    a2->f0x13b_8 = 1;
    v5 = (struct s_1408fbe80_34 *)sub_144ef6110(v1->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        if (__builtin_expect(!!(sub_144f81f90(v5->f0x128_32) != 0), 0)) {
            if (a1->f0x6f0_64 != 0) {
                a2->f0x13c_8 = 1;
            } else if (sub_1408fc5e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0) != 0) {
                a2->f0x13c_8 = 1;
            }
        }
    }
    if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
        v6 = 0x40a00000;
    } else {
        v6 = *(uint32_u *)&g_1477b2d44;
    }
    a2->f0x150_32 = v6;
    v7 = a1->f0x198_32;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) <= 0x1ffff) {
            v11 = v8->f0x30_32;
            if ((v10 & v11) == v11) {
                v12 = (void *)v8->f0x0_64;
                if (v12 != NULL) {
                    v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
                    v14 = sub_141453a40(a1->f0x1e0_32);
                    if (__builtin_expect(!!((uint64_t)v13 != ((uint64_t)(((struct class_146519000 *)(a1))->vf67(0)))), 0)) {
                        if ((uint32_t)v14 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a951bfc * 1000.0f)) goto L_b7;
                    }
                    a2->f0x80_64 = (uint64_t)v13;
                    v15 = *(uint32_u *)(((char *)(v13)) + 72);
                    if (v15 == 0) goto L_b7;
                    v16 = 0;
                    for (;;) {
                        v17 = *(uint32_u *)(((char *)(v13)) + (v16 << 2) + 40);
                        if ((v17 & 0x3f8000) == 0x50000) break;
                        v16 = v16 + 1;
                        if (v15 == v16) goto L_b7;
                    }
                    v18 = ((struct s_1408fbe80_44 *)(*(ptr_u *)&g_14ab7f6e0));
                    if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x7fff) << 2)) & v18->f0x30_32) != 0 || v18->f0x0_64 == 0) goto L_b7;
                    goto L_b54;
                }
            }
        }
    }
    v19 = a1->f0x178_32;
    if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
        v20 = ((struct s_1408fbe80_46 *)(*(ptr_u *)&g_14ab7f648));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((v19 ^ v22) > 0x1ffff) goto L_b7;
        v23 = v20->f0x30_32;
        if ((v22 & v23) != v23) goto L_b7;
        v24 = (void *)v20->f0x0_64;
        if (v24 == NULL) goto L_b7;
        v25 = v21 * v20->f0x8_32;
        v26 = sub_141453a40(a1->f0x1e0_32);
        if ((uint32_t)v26 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a951bfc * 1000.0f)) goto L_b7;
        v13 = ((char *)(v24)) + v25;
        a2->f0x80_64 = (uint64_t)v13;
        if (sub_145416710(v13) == 0) goto L_b7;
    L_b54:
        sub_1454166a0(v13, local_58);
        a2->f0x90_64 = *(uint64_u *)local_58;
    }
L_b7:
    v27 = a1->f0x1c8_16;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v29 = (struct s_1408fbe80_42 *)sub_144f1ba00(v28->f0xc_32, ((void *)(v28->f0x10_64)), v27);
        if (v29 != NULL && (v29->f0x2a_8 & 2) != 0) {
            v30 = sub_141453a40(a1->f0x1e0_32);
            if ((uint32_t)v30 <= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a951c00 * 1000.0f)) {
                a2->f0xa0_16 = v27;
            }
        }
    }
    a2->f0xb0_8 = a1->f0x4d8_8 ^ 1;
    a2->f0x111_8 = 1;
    a2->f0x119_8 = (uint8_t)sub_1408fc720(a1);
    a2->f0x110_8 = 1;
    a2->f0x13f_8 = 1;
    if (__builtin_expect(!!((a1->f0x64a_8 & 8) != 0), 0)) {
        a2->f0x23_8 = a2->f0x23_8 & 0x7f;
        a2->f0xb3_8 = 1;
        a2->f0x134_8 = 1;
        a2->f0x119_8 = 0;
        a2->f0x13d_16 = 257;
        a2->f0x181_8 = 1;
    }
    v31 = a1->f0x608_32;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((v31 ^ v34) > 0x1ffff) {
            v35 = NULL;
        } else {
            v36 = v32->f0x30_32;
            if ((v34 & v36) != v36) {
                v35 = NULL;
            } else {
                v35 = (struct s_1453b7c50_0 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
            }
        }
    } else {
        v35 = NULL;
    }
    a2->f0xb2_8 = (uint8_t)sub_1408fc5c0(v35);
    v37 = v1->f0x9c_32;
    v38 = (struct s_144fb8950_0 *)sub_144fab120(v37);
    if (__builtin_expect(!!(v38 != NULL), 0)) {
        if ((uint8_t)sub_144fb8930(v38) != 0) {
            v39 = (void *)sub_144e23bb0(v37);
            if (v39 == NULL) goto L_b16;
            v40 = (struct s_1408fbe80_45 *)sub_145130f70(v39, 1);
            if (v40 == NULL || (v40->f0x5a_8 & 0x40) == 0) goto L_b16;
            a2->f0x1b8_32 = 0x41a00000;
            goto L_b16;
        }
        v41 = v37;
    } else {
        a2->f0x145_8 = *(uint32_u *)(v1->f0x20_64 + 456) != 0;
        v41 = v1->f0x9c_32;
    }
    v42 = (struct s_1408fbe80_36 *)sub_144e23c00(v41);
    if (__builtin_expect(!!(v42 != NULL), 0)) {
        if ((uint8_t)sub_144e23d10(v42->f0x48_32) != 0) goto L_b16;
    }
    v43 = (struct s_1408fbe80_37 *)sub_144f3aef0(v41);
    if (__builtin_expect(!!(v43 != NULL), 0)) {
        v44 = (void *)v43->f0xa50_64;
        if (v44 != NULL) {
            if (sub_1408fc610(v44) != 0) {
                a2->f0x15f_8 = 1;
                v45 = (struct s_1408fbe80_43 *)sub_144d9f7c0(v1->f0x9c_32);
                if (v45 != NULL) {
                    sub_141083180(v45->f0x8_64, ((struct s_140008a30_3 *)(local_58)), ((struct s_140341340_1 *)(((char *)((void *)v45)) + 5264)), v45->f0x1318_32);
                    if (0.0f >= *(float_u *)&local_58[4]) {
                        a2->f0x119_8 = 0;
                    }
                }
            }
        }
    }
L_b16:
    v46 = v1->f0x9c_32;
    v47 = (struct s_1408fbe80_38 *)sub_144fa1860(v46);
    if (v47 == NULL) {
        v48 = v46;
    } else {
        a2->f0x1a7_8 = (uint8_t)(v47->f0xe48_64 >> 61) & 1;
        v48 = v1->f0x9c_32;
    }
    v49 = (struct s_1408fbe80_39 *)sub_144d9f7c0(v48);
    if (v49 != NULL) {
        if ((uint8_t)sub_144eada70(v49->f0x14_32, v49->f0x40_8, 4) != 0 || v49->f0x16f0_32 == 0xb283e4e4) {
            a2->f0x15f_8 = 1;
        }
    }
    if (*(uint8_t *)&g_14a9514e0 == 1) {
        a2->f0x172_8 = 1;
    }
    a2->f0x1c0_8 = 1;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_58)), v1);
    v50 = (struct s_1408fbe80_40 *)sub_145042180(((struct s_140d885d0_0 *)(local_58)));
    if (__builtin_expect(!!(v50 != NULL), 0)) {
        v51 = v50->f0xc_32;
        v52 = (struct s_1408fbe80_32 *)sub_144f92f40(v51, ((void *)(v50->f0x10_64)), v50->f0x1c_32);
        sub_1450422a0(((struct s_140d885d0_0 *)(local_58)));
        if (__builtin_expect(!!(v51 >= 2), 0)) {
            a2->f0x1bf_8 = 1;
            if (v52 == v1) goto L_b31;
            a2->f0x182_8 = 1;
            v53 = v52->f0x9c_32;
            v54 = (struct s_1408fbe80_47 *)sub_144e23c00(v53);
            if (v54 != NULL) {
                if ((uint8_t)sub_144e23d10(v54->f0x48_32) != 0) {
                    a2->f0x13b_8 = 0;
                    goto L_b27;
                }
            }
            if (sub_1456e0320(v53) != 0) {
                a2->f0x13b_8 = 0;
                goto L_b27;
            }
            local_40 = 0;
            if ((uint8_t)sub_1408fcdf0(v52, local_58, local_34, &local_40, 1) == 0) goto L_b27;
            v55 = (void *)local_40;
            if (v55 == NULL) goto L_b27;
            if (sub_145416760(v55) == 0) goto L_b27;
            a2->f0x13b_8 = 0;
            goto L_b27;
        }
    } else {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_58)));
        v52 = v1;
    }
    if (a1->f0x4a0_8 == 1) {
        a2->f0x15e_8 = 1;
        a2->f0x1ac_32 = *(uint32_u *)&g_14a951be8;
    }
L_b27:
    if (v52 != v1) goto L_b33;
L_b31:
    sub_140872980(((char *)((void *)a2)) + 296, ((struct s_1400016d0_33 *)(a1->f0x6f0_64)));
    if (a2->f0x128_64 == 0) {
        sub_145302dc0(((char *)((void *)a2)) + 288, ((struct s_1400016d0_33 *)(sub_1408fc5e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0))));
    }
L_b33:
    if ((a2->f0x120_64 | a2->f0x128_64) != 0) {
        a2->f0x130_32 = 0;
    }
    return;
}

int8_t sub_1408fc5c0(struct s_1453b7c50_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = sub_1453b7c50(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
