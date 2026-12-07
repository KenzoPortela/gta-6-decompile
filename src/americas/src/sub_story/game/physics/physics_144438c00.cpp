#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140325e30.h"
#include "americas/src/sub_story/game/physics/physics_140340450.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/physics/physics_140340b60.h"
#include "americas/src/sub_story/game/physics/physics_140340ee0.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/vfx/vfx_140414700.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/scene/scene_1405399f0.h"
#include "americas/src/sub_story/game/scene/scene_140573730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6920.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_1414f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1414f1030.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/audio/audio_141a11e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d480.h"
#include "americas/src/sub_story/game/audio/audio_141cd2360.h"
#include "americas/src/sub_story/game/physics/physics_1420f0510.h"
#include "americas/src/sub_story/game/physics/physics_1420f08a0.h"
#include "americas/src/sub_story/game/physics/physics_142125850.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/scene/scene_142c12900.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/physics/physics_144444b60.h"
#include "americas/src/sub_story/game/physics/physics_1447c25c0.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/system/system_144deb550.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_144fee360.h"
#include "americas/src/sub_story/game/physics/physics_144feed00.h"
#include "americas/src/sub_story/game/physics/physics_144feedf0.h"
#include "americas/src/sub_story/game/physics/physics_144feeef0.h"
#include "americas/src/sub_story/game/physics/physics_144fef0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450e61e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"
#include "americas/src/sub_story/game/physics/physics_145365950.h"
#include "americas/src/sub_story/game/physics/physics_1453c7030.h"
#include "americas/src/sub_story/game/physics/physics_1453e75f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/physics/physics_145444570.h"
#include "americas/src/sub_story/game/physics/physics_1454b31c0.h"
#include "americas/src/sub_story/game/physics/physics_1455cda00.h"
#include "americas/src/sub_story/game/peds/peds_1455cdb60.h"
#include "americas/src/sub_story/game/physics/physics_1455d1720.h"
#include "americas/src/sub_story/game/network/network_1455dab90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144438c00(struct s_144438f00_0 *a1, struct s_1402c4ea0_0 *a2, struct s_1402c4ea0_0 *a3)
{
    struct s_144438c00_32 *v1, *v2;
    int16_t v3, v4;
    struct s_144438f00_16 *v5;
    bool v6;
    struct s_144438c00_33 *v7;
    void *v8, *v10, *v12, *v15, *v19, *v23, *v25, *v26, *v29, *v30, *v32;
    int32_t v9, v33;
    struct s_144438c00_34 *v11;
    struct s_144438c00_35 *v13, *v14, *v16, *v22, *v27;
    struct s_144438c00_36 *v17;
    struct s_144438c00_39 *v18;
    struct s_144438c00_37 *v20;
    struct s_144438c00_40 *v21;
    struct s_144438c00_41 *v24;
    struct s_144438c00_38 *v28;
    uint64_t v31;
    struct s_144438c00_42 *v34;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149dd7210)));
    v1 = (struct s_144438c00_32 *)sub_1402c4ea0(a2);
    v2 = (struct s_144438c00_32 *)sub_1402c4ea0(a3);
    if (v1 == v2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
    }
    v3 = v1->f0x150_16;
    v4 = v2->f0x150_16;
    if (__builtin_expect(!!((uint8_t)sub_1450efd40(v1) == 0), 1)) {
        if (VCALL(v1, 93)(v1)   == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
        }
        if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(VCALL(v1, 93)(v1)))) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1450efd40(v2) == 0), 1)) {
        if (VCALL(v2, 93)(v2)   == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
        }
        if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(VCALL(v2, 93)(v2)))) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
        }
    }
    if (__builtin_expect(!!((v4 & (uint32_t)v3) == 0xffff), 0)) {
        v5 = (struct s_144438f00_16 *)sub_144438f00(a1);
        sub_144438f70(((struct s_144438f70_0 *)(v5)), v1, 1);
    } else {
        v6 = v3 == 0xffff;
        if (!v6 && v4 != 0xffff) {
            if (v3 == v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
            }
            v7 = (struct s_144438c00_33 *)sub_1444390c0();
            v8 = (void *)v7->f0x8_64;
            v9 = v7->f0x14_32;
            v10 = ((char *)(v8)) + v4 * v9;
            v11 = ((struct s_144438c00_34 *)(*(ptr_u *)v10));
            if (v11 == NULL) {
                sub_1444390d0(a1, ((struct s_144438f00_16 *)(v10)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
            }
            v12 = ((char *)(v8)) + v9 * v3;
            do {
                sub_1444391c0(((struct s_14002cd70_0 *)(v11)), v3);
                v11 = (struct s_144438c00_34 *)v11->f0x140_64;
            } while (v11 != NULL);
            v13 = ((struct s_144438c00_35 *)(*(ptr_u *)v10));
            if (v13 == NULL) {
                sub_1444390d0(a1, ((struct s_144438f00_16 *)(v10)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
            }
            v14 = ((struct s_144438c00_35 *)(*(ptr_u *)v12));
            v15 = ((char *)(v12)) + 8;
            do {
                v16 = (struct s_144438c00_35 *)v13->f0x140_64;
                v17 = ((struct s_140430820_32 *)(*(ptr_u *)v10));
                if ((void *)v17 == v13) {
                    *(uint64_u *)v10 = v17->f0x140_64;
                    v13->f0x140_64 = 0;
                    v18 = ((struct s_140395c70_33 *)(*(ptr_u *)v10));
                    if (__builtin_expect(!!(v18 == NULL), 1)) {
                        *(uint64_u *)(((char *)(v10)) + 8) = 0;
                    } else {
                        v18->f0x148_64 = 0;
                    }
                } else {
                    v19 = ((char *)(v10)) + 8;
                    v20 = ((struct s_140395c70_33 *)(*(ptr_u *)v19));
                    if ((void *)v20 == v13) {
                        *(uint64_u *)v19 = v20->f0x148_64;
                        v13->f0x148_64 = 0;
                        v21 = ((struct s_140430820_32 *)(*(ptr_u *)v19));
                        if (v21 != NULL) {
                            v21->f0x140_64 = 0;
                        }
                    } else {
                        v22 = (struct s_144438c00_35 *)v13->f0x140_64;
                        *(ptr_u *)(v13->f0x148_64 + 320) = v22;
                        *(uint128_u *)&v13->f0x140_64 = 0;
                        v22->f0x148_64 = v13->f0x148_64;
                    }
                }
                v23 = ((char *)(v10)) + 16;
                *(uint64_u *)v23 = *(uint64_u *)v23 - 1;
                if (v14 == NULL) {
                    v24 = ((struct s_144438c00_38 *)(*(ptr_u *)v15));
                    if (v24 == NULL) {
                        v25 = v15;
                        v26 = v12;
                        *(ptr_u *)v25 = v13;
                    } else {
                        v24->f0x140_64 = (uint64_t)v13;
                        v13->f0x148_64 = *(uint64_u *)v15;
                        *(ptr_u *)v15 = v13;
                        if (*(uint64_u *)v12 != 0) goto continue_144438e7a;
                        v26 = v12;
                    }
                } else {
                    v27 = ((struct s_144438c00_35 *)(*(ptr_u *)v12));
                    if (v27 != v14) {
                        v28 = (struct s_144438c00_38 *)v14->f0x148_64;
                        v13->f0x140_64 = (uint64_t)v14;
                        v13->f0x148_64 = (uint64_t)v28;
                        v29 = ((char *)((void *)v28)) + 320;
                        v30 = ((char *)((void *)v14)) + 328;
                        *(ptr_u *)v29 = v13;
                        *(ptr_u *)v30 = v13;
                        goto continue_144438e7a;
                    }
                    v13->f0x140_64 = (uint64_t)v27;
                    v31 = *(uint64_u *)v12 + 328;
                    v26 = v12;
                    *(ptr_u *)v31 = v13;
                }
                *(ptr_u *)v26 = v13;
            continue_144438e7a:
                v32 = ((char *)(v12)) + 16;
                *(uint64_u *)v32 = *(uint64_u *)v32 + 1;
                v13 = v16;
            } while (v13 != NULL);
            sub_1444390d0(a1, ((struct s_144438f00_16 *)(v10)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
        }
        v2 = v6 ? v1 : v2;
        v33 = v4 == 0xffff ? (uint32_t)v3 : (uint32_t)v4;
        v34 = (struct s_144438c00_42 *)sub_1444390c0();
        v5 = (struct s_144438f00_16 *)(v33 * v34->f0x14_32 + v34->f0x8_64);
    }
    sub_144438f70(((struct s_144438f70_0 *)(v5)), v2, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
}

struct s_144438f00_16 *sub_144438f00(struct s_144438f00_0 *a1)
{
    struct s_144438f00_16 *v1, *v3;
    uint64_t v2, v5;
    void *v4;

    v1 = (struct s_144438f00_16 *)sub_1402ac110(((struct s_1402ac110_0 *)(a1)));
    if (v1 != NULL) {
        sub_1407ff970(v1);
    }
    v2 = a1->f0x20_64;
    if (v2 == 0) {
        v3 = (struct s_144438f00_16 *)a1->f0x28_64;
        if (v3 != NULL) {
            v1->f0x20_64 = a1->f0x28_64;
            v3->f0x18_64 = (uint64_t)v1;
            a1->f0x28_64 = (uint64_t)v1;
            if (a1->f0x20_64 != 0) {
                a1->f0x30_64 = a1->f0x30_64 + 1;
                return v1;
            }
            a1->f0x20_64 = (uint64_t)v1;
            a1->f0x30_64 = a1->f0x30_64 + 1;
            return v1;
        }
        v4 = ((char *)((void *)a1)) + 40;
        *(ptr_u *)v4 = v1;
    } else {
        v5 = a1->f0x20_64 + 32;
        v1->f0x18_64 = v2;
        *(ptr_u *)v5 = v1;
    }
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x30_64 = a1->f0x30_64 + 1;
    return v1;
}

void sub_144438f70(struct s_144438f70_0 *a1, struct s_144438f70_1 *a2, uint8_t a3)
{
    struct s_144438f70_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v10, v13;
    struct s_144438f70_1 *v4, *v8, *v11;
    void *v5, *v12;
    struct s_1402c4ea0_0 *v7;
    uint16_t v9;

    v1 = (struct s_144438f70_32 *)sub_1444390c0();
    v2 = ((uint32_t)(uint64_t)a1 - v1->f0x8_32) / v1->f0x14_32;
    sub_1444391c0(a2, (uint16_t)v2);
    v3 = a1->f0x0_64;
    if (v3 == 0) {
        v4 = (struct s_144438f70_1 *)a1->f0x8_64;
        if (v4 == NULL) {
            v5 = ((char *)((void *)a1)) + 8;
            *(ptr_u *)v5 = a2;
            a1->f0x0_64 = (uint64_t)a2;
        } else {
            v4->f0x140_64 = (uint64_t)a2;
            a2->f0x148_64 = a1->f0x8_64;
            a1->f0x8_64 = (uint64_t)a2;
            if (a1->f0x0_64 == 0) {
                a1->f0x0_64 = (uint64_t)a2;
            }
        }
    } else {
        a2->f0x140_64 = v3;
        v6 = a1->f0x0_64 + 328;
        *(ptr_u *)v6 = a2;
        a1->f0x0_64 = (uint64_t)a2;
    }
    a1->f0x10_64 = a1->f0x10_64 + 1;
    if (a3 == 0) {
        return;
    }
    v7 = (struct s_1402c4ea0_0 *)VCALL(a2, 93)(a2, v2);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144438f70_1 *)sub_1402c4ea0(v7);
    v9 = v8->f0x150_16;
    if (v9 != 0xffff) {
        if (v9 == (uint16_t)v2) {
            return;
        }
        sub_144439250(((struct s_144438f00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20))), v8);
        if (v8->f0x150_16 != 0xffff) {
            return;
        }
    }
    sub_1444391c0(v8, (uint16_t)v2);
    v10 = a1->f0x0_64;
    if (v10 == 0) {
        v11 = (struct s_144438f70_1 *)a1->f0x8_64;
        if (v11 != NULL) {
            v11->f0x140_64 = (uint64_t)v8;
            v8->f0x148_64 = a1->f0x8_64;
            a1->f0x8_64 = (uint64_t)v8;
            if (a1->f0x0_64 != 0) {
                a1->f0x10_64 = a1->f0x10_64 + 1;
                return;
            }
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x10_64 = a1->f0x10_64 + 1;
            return;
        }
        v12 = ((char *)((void *)a1)) + 8;
        *(ptr_u *)v12 = v8;
    } else {
        v8->f0x140_64 = v10;
        v13 = a1->f0x0_64 + 328;
        *(ptr_u *)v13 = v8;
    }
    a1->f0x0_64 = (uint64_t)v8;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}

void *sub_1444390c0(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20);
}

void sub_1444390d0(struct s_1444390d0_0 *a1, struct s_1444390d0_1 *a2)
{
    struct s_1444390d0_32 *v1, *v2;
    struct s_1444390d0_33 *v3, *v4;
    struct s_1444390d0_34 *v5;
    uint64_t v6, v7, v8;
    bool v9;

    v1 = (struct s_1444390d0_32 *)a1->f0x20_64;
    if ((void *)v1 == a2) {
        a1->f0x20_64 = v1->f0x18_64;
        a2->f0x18_64 = 0;
        v2 = (struct s_1444390d0_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            a1->f0x28_64 = 0;
        } else {
            v2->f0x20_64 = 0;
        }
    } else {
        v3 = (struct s_1444390d0_33 *)a1->f0x28_64;
        if ((void *)v3 == a2) {
            a1->f0x28_64 = v3->f0x20_64;
            a2->f0x20_64 = 0;
            v4 = (struct s_1444390d0_33 *)a1->f0x28_64;
            if (v4 != NULL) {
                v4->f0x18_64 = 0;
            }
        } else {
            v5 = (struct s_1444390d0_34 *)a2->f0x18_64;
            *(ptr_u *)(a2->f0x20_64 + 24) = v5;
            v5->f0x20_64 = a2->f0x20_64;
            *(uint128_u *)&a2->f0x18_64 = 0;
        }
    }
    a1->f0x30_64 = a1->f0x30_64 - 1;
    sub_1444391d0(((struct s_1444391d0_0 *)(a2)));
    v6 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a2 - a1->f0x8_32) / a1->f0x14_32) << 32;
    v7 = a1->f0x0_64;
    for (;;) {
        a2->f0x0_16 = (uint16_t)(v7 >> 32);
        v8 = atomic_cas64((uint64_t)a1, v7, (uint32_t)(v7 + 1) | (((v7 & 0xffff000000000000) | v6) + 0x1000000000000));
        v9 = v7 == v8;
        if (v7 != v8) {
            v7 = v9 ? v7 : v8;
        } else {
            break;
        }
    }
    return;
}

void sub_1444391c0(struct s_1444391c0_0 *a1, uint16_t a2)
{
    a1->f0x150_16 = a2;
    return;
}

void sub_1444391d0(struct s_1444391d0_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_1444391d0_32 *v5;

    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        v3 = ((char *)((void *)a1)) + 8;
        do {
            v4 = a1->f0x0_64 + 320;
            a1->f0x0_64 = *(uint64_u *)v4;
            *(uint64_u *)v4 = 0;
            v5 = (struct s_1444391d0_32 *)a1->f0x0_64;
            *(uint64_u *)(v5 == NULL ? (uint64_t)v3 : (uint64_t)v5 + 328) = 0;
            v2 = v2 - 1;
        } while (v2 != 0);
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_144439250(struct s_1444390d0_0 *a1, struct s_144439250_1 *a2)
{
    uint16_t v1;
    struct s_144439250_32 *v2;
    void *v3, *v6, *v10, *v15;
    struct s_144439250_33 *v4;
    struct s_144439250_37 *v5;
    struct s_144439250_34 *v7;
    struct s_144439250_38 *v8;
    struct s_144439250_35 *v9;
    struct s_144439250_39 *v11;
    uint64_t v12;
    struct s_144439250_40 *v13;
    struct s_144439250_44 *v14;
    struct s_144439250_41 *v16;
    struct s_144439250_45 *v17;
    struct s_144439250_42 *v18;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149dd7210)));
    v1 = a2->f0x150_16;
    if (v1 == 0xffff) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
    }
    sub_1444391c0(a2, 0xffff);
    v2 = (struct s_144439250_32 *)sub_1444390c0();
    v3 = (void *)(v2->f0x8_64 + v2->f0x14_32 * v1);
    v4 = ((struct s_140430820_32 *)(*(ptr_u *)v3));
    if ((void *)v4 == a2) {
        *(uint64_u *)v3 = v4->f0x140_64;
        a2->f0x140_64 = 0;
        v5 = ((struct s_140395c70_33 *)(*(ptr_u *)v3));
        if (v5 == NULL) {
            *(uint64_u *)(((char *)(v3)) + 8) = 0;
        } else {
            v5->f0x148_64 = 0;
        }
    } else {
        v6 = ((char *)(v3)) + 8;
        v7 = ((struct s_140395c70_33 *)(*(ptr_u *)v6));
        if ((void *)v7 == a2) {
            *(uint64_u *)v6 = v7->f0x148_64;
            a2->f0x148_64 = 0;
            v8 = ((struct s_140430820_32 *)(*(ptr_u *)v6));
            if (v8 != NULL) {
                v8->f0x140_64 = 0;
            }
        } else {
            v9 = (struct s_144439250_35 *)a2->f0x140_64;
            *(ptr_u *)(a2->f0x148_64 + 320) = v9;
            v9->f0x148_64 = a2->f0x148_64;
            *(uint128_t *)&a2->f0x140_64 = 0;
        }
    }
    v10 = ((char *)(v3)) + 16;
    *(uint64_u *)v10 = *(uint64_u *)v10 - 1;
    v11 = (struct s_144439250_39 *)VCALL(a2, 93)(a2, 0xffff);
    if (v11 == NULL || v11->f0x150_16 != v1) {
        v12 = *(uint64_u *)v10;
    } else {
        sub_1444391c0(v11, 0xffff);
        v13 = ((struct s_140430820_32 *)(*(ptr_u *)v3));
        if ((void *)v13 == v11) {
            *(uint64_u *)v3 = v13->f0x140_64;
            v11->f0x140_64 = 0;
            v14 = ((struct s_140395c70_33 *)(*(ptr_u *)v3));
            if (v14 == NULL) {
                *(uint64_u *)(((char *)(v3)) + 8) = 0;
            } else {
                v14->f0x148_64 = 0;
            }
        } else {
            v15 = ((char *)(v3)) + 8;
            v16 = ((struct s_140395c70_33 *)(*(ptr_u *)v15));
            if ((void *)v16 == v11) {
                *(uint64_u *)v15 = v16->f0x148_64;
                v11->f0x148_64 = 0;
                v17 = ((struct s_140430820_32 *)(*(ptr_u *)v15));
                if (v17 != NULL) {
                    v17->f0x140_64 = 0;
                }
            } else {
                v18 = (struct s_144439250_42 *)v11->f0x140_64;
                *(ptr_u *)(v11->f0x148_64 + 320) = v18;
                v18->f0x148_64 = v11->f0x148_64;
                *(uint128_u *)&v11->f0x140_64 = 0;
            }
        }
        v12 = *(uint64_u *)v10 - 1;
        *(uint64_u *)v10 = v12;
    }
    if (v12 == 0) {
        sub_1444390d0(a1, ((struct s_144438f00_16 *)(v3)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
}

void *sub_144439450(struct s_144439450_0 *a1, void *a2, struct s_144439450_2 *a3, struct s_144439450_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_144439450_32 *v1;
    uint8_t v2;
    struct s_144439450_33 *v3;
    void *v4, *v5, *v13;
    struct s_1450bb4a0_1 *v6;
    uint128_t v7;
    int32_t v8, v10;
    uint64_t v9, v12;
    bool v11;
    uint8_t local_68[32];
    uint128_t local_48;

    v1 = (struct s_144439450_32 *)a5;
    v2 = a6;
    v3 = (struct s_144439450_33 *)v1->f0xa8_64;
    *(ptr_u *)local_68 = a3;
    *(ptr_u *)&local_68[8] = a4;
    *(ptr_u *)&local_68[16] = a2;
    v4 = (void *)(*(uint64_u *)&g_14abbf348 + 344);
    *(uint8_t *)&local_68[24] = v2;
    sub_1455dab90(((struct s_14006eb50_1 *)(((char *)(a2)) + 72)), ((struct s_140074fa0_32 *)(v4)));
    v5 = ((char *)(a2)) + 8;
    sub_145365950(((struct s_145365950_0 *)(v5)), ((struct s_140007210_32 *)(*(uint64_u *)&g_14a95dee0 + 304)), ((struct s_145365950_2 *)(a1->f0x0_64)), ((struct s_145365950_2 *)(a1->f0x8_64)));
    v6 = ((struct s_1450bb4a0_1 *)(*(ptr_u *)a1->f0x20_64));
    if (v6 == NULL) {
        if (v2 == 0) goto L_b9;
    } else if (((uint8_t)sub_1450bb4a0(((struct s_144deb550_0 *)(v1->f0xc0f8_64)), v6, ((struct class_146208640 *)(a3)), ((struct class_146208640 *)(a4))) | v2) == 0) {
        sub_1453c7030(((struct s_1453c7030_0 *)(v5)));
        v7 = v1->f0x30_32;
        local_48 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        sub_144438070(((struct s_144438070_0 *)(local_68)), v5, ((uint64_t)(&local_48)));
        goto L_b9;
    }
    v8 = v3->f0x0_32;
    v9 = v3->f0x4_32;
    for (;;) {
        if ((uint32_t)v9 == v8) {
            return (void *)(((uint64_t)v8 << 5) + v3->f0x8_64);
        }
        v10 = atomic_cas32((uint64_t)&v3->f0x4_32, (uint32_t)v9, (uint32_t)(v9 + 1));
        v11 = (uint32_t)v9 == v10;
        v12 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
        if ((uint32_t)v9 != v10) {
            v9 = v12;
        } else {
            break;
        }
    }
    v13 = (void *)((v12 << 5) + v3->f0x8_64);
    if ((uint32_t)v12 == v8) {
        return v13;
    }
    *(v256_u *)v13 = *(v256_u *)local_68;
    return v13;
L_b9:
    sub_144deb550(((struct s_144deb550_0 *)(v1->f0xc0f8_64)), ((struct s_140340570_34 *)(a3)), a3->f0x10_16);
    if ((void *)a3 != a4) {
        sub_144deb550(((struct s_144deb550_0 *)(v1->f0xc0f8_64)), ((struct s_140340570_34 *)(a4)), a4->f0x10_16);
    }
    return NULL;
}

void sub_1444395a0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v7, v11, v13, v22, v24, v25, v40, v43, v49, v87;
    void *v2, *v3, *v12, *v23, *v28, *v29, *v38, *v39, *v44, *v50, *v52, *v55, *v60, *v62, *v64, *v66,
        *v72, *v81, *v83, *v84, *v85, *v86, *v92, *v96, *v100, *v104, *v105, *v106, *v108, *v111, *v114;
    int64_t v4, v6, v9, v10, v14, v17, v18, v19, v20, v21, v26, v30;
    uint8_t v8, v15, v16, v27, v31, v32, v35, v36, v37, v41, v42, v45, v47, v48, v51, v53, v54, v56, v58,
        v59, v61, v63, v65, v67, v69, v70, v71, v73, v74, v75, v78, v79, v80, v82, v88, v91, v93, v97,
        v98, v99, v101, v102, v103, v107, v110, v112, v113;
    float v33, v34, v46, v57, v68, v76, v77, v89, v90, v94, v95, v109;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 33) {
        v2 = ((char *)(a4)) + 28;
        v3 = a2;
        do {
            v4 = v1 >> 1;
            if ((int64_t)a3 < 1) {
                v5 = v1 - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v4 - 1;
                    v8 = *(uint8_t *)(((char *)(a1)) + v4 - 1);
                    if (v4 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = v10 << 1;
                            v12 = ((char *)(a1)) + v11;
                            if (*(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)(((char *)(v12)) + 2) << 4)) > *(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)(((char *)(v12)) + 1) << 4))) {
                                v9 = v11 + 1;
                            } else {
                                v9 = v11 + 2;
                            }
                            *(uint8_t *)(((char *)(a1)) + v10) = *(uint8_t *)(((char *)(a1)) + v9);
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 1) == 0 && v9 == v6) {
                        *(uint8_t *)(((char *)(a1)) + v6) = *(uint8_t *)(((char *)(a1)) + v5);
                        v9 = v5;
                    }
                    if (__builtin_expect(!!(v9 >= v4), 0)) {
                        v13 = ((uint32_t)v8 << 4) + (uint64_t)v2;
                        for (;;) {
                            v14 = (v9 - 1) >> 1;
                            v15 = *(uint8_t *)(((char *)(a1)) + v14);
                            if (!(*(float_u *)(((char *)(v2)) + ((uint32_t)v15 << 4)) > *(float_u *)v13)) break;
                            *(uint8_t *)(((char *)(a1)) + v9) = v15;
                            if (v14 < v4) {
                                v9 = v14;
                                break;
                            }
                            v9 = v14;
                        }
                    }
                    *(uint8_t *)(((char *)(a1)) + v9) = v8;
                    if (v4 > 1) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 2) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 1;
                    v16 = *(uint8_t *)a2;
                    *(uint8_t *)a2 = *(uint8_t *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = v21 << 1;
                            v23 = ((char *)(a1)) + v22;
                            if (*(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)(((char *)(v23)) + 2) << 4)) > *(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)(((char *)(v23)) + 1) << 4))) {
                                v20 = v22 + 1;
                            } else {
                                v20 = v22 + 2;
                            }
                            *(uint8_t *)(((char *)(a1)) + v21) = *(uint8_t *)(((char *)(a1)) + v20);
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v17 & 1) == 0 && v20 == v19) {
                        *(uint8_t *)(((char *)(a1)) + v19) = *(uint8_t *)(((char *)(a1)) + v18);
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b111;
                    v24 = ((uint32_t)v16 << 4) + (uint64_t)v2;
                    for (;;) {
                        v25 = v20 - 1;
                        v26 = v25 >> 1;
                        v27 = *(uint8_t *)(((char *)(a1)) + v26);
                        if (!(*(float_u *)(((char *)(v2)) + ((uint32_t)v27 << 4)) > *(float_u *)v24)) break;
                        *(uint8_t *)(((char *)(a1)) + v20) = v27;
                        if (v25 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v26;
                    }
                continue_b111:
                    *(uint8_t *)(((char *)(a1)) + v20) = v16;
                    if (v17 <= 1) {
                        return;
                    }
                }
            }
            v28 = ((char *)(a2)) - 1;
            v29 = ((char *)(a1)) + v4;
            v30 = (uint64_t)v28 - (uint64_t)a1;
            if (v30 < 41) {
                v32 = *(uint8_t *)a1;
                v31 = *(uint8_t *)v29;
                v33 = *(float_u *)(((char *)(v2)) + ((uint32_t)v31 << 4));
                if (!(v33 > *(float_u *)(((char *)(v2)) + ((uint32_t)v32 << 4)))) {
                    v34 = v33;
                    v35 = v31;
                } else {
                    *(uint8_t *)a1 = v31;
                    *(uint8_t *)v29 = v32;
                    v36 = *(uint8_t *)v29;
                    v34 = *(float_u *)(((char *)(v2)) + ((uint32_t)v36 << 4));
                    v35 = v36;
                }
                v37 = *(uint8_t *)v28;
                v38 = ((char *)(v2)) + ((uint32_t)v37 << 4);
                if (!(*(float_u *)v38 > v34)) {
                    v39 = v29;
                    v40 = v37;
                } else {
                    *(uint8_t *)v28 = v35;
                    *(uint8_t *)v29 = v37;
                    v41 = *(uint8_t *)a1;
                    if (!(*(float_u *)v38 > *(float_u *)(((char *)(v2)) + ((uint32_t)v41 << 4)))) {
                        v39 = v29;
                        v40 = v37;
                    } else {
                        *(uint8_t *)v29 = v41;
                        *(uint8_t *)a1 = v37;
                        v39 = v29;
                        v40 = v37;
                    }
                }
            } else {
                v42 = *(uint8_t *)a1;
                v43 = (uint64_t)(v30 + 1) >> 3;
                v44 = ((char *)(a1)) + v43;
                v45 = *(uint8_t *)v44;
                v46 = *(float_u *)(((char *)(v2)) + ((uint32_t)v45 << 4));
                if (!(v46 > *(float_u *)(((char *)(v2)) + ((uint32_t)v42 << 4)))) {
                    v47 = v45;
                } else {
                    *(uint8_t *)v44 = v42;
                    *(uint8_t *)a1 = v45;
                    v48 = *(uint8_t *)v44;
                    v46 = *(float_u *)(((char *)(v2)) + ((uint32_t)v48 << 4));
                    v47 = v48;
                }
                v49 = v43 << 1;
                v50 = ((char *)(a1)) + v49;
                v51 = *(uint8_t *)v50;
                v52 = ((char *)(v2)) + ((uint32_t)v51 << 4);
                if (*(float_u *)v52 > v46) {
                    *(uint8_t *)v50 = v47;
                    *(uint8_t *)v44 = v51;
                    v53 = *(uint8_t *)a1;
                    if (*(float_u *)v52 > *(float_u *)(((char *)(v2)) + ((uint32_t)v53 << 4))) {
                        *(uint8_t *)v44 = v53;
                        *(uint8_t *)a1 = v51;
                    }
                }
                v54 = *(uint8_t *)v29;
                v55 = ((char *)(v29)) - v43;
                v40 = -v43;
                v56 = *(uint8_t *)v55;
                v57 = *(float_u *)(((char *)(v2)) + ((uint32_t)v54 << 4));
                if (!(v57 > *(float_u *)(((char *)(v2)) + ((uint32_t)v56 << 4)))) {
                    v58 = v54;
                } else {
                    *(uint8_t *)v29 = v56;
                    *(uint8_t *)v55 = v54;
                    v59 = *(uint8_t *)v29;
                    v57 = *(float_u *)(((char *)(v2)) + ((uint32_t)v59 << 4));
                    v58 = v59;
                }
                v60 = ((char *)(v29)) + v43;
                v61 = *(uint8_t *)v60;
                v62 = ((char *)(v2)) + ((uint32_t)v61 << 4);
                if (*(float_u *)v62 > v57) {
                    *(uint8_t *)v60 = v58;
                    *(uint8_t *)v29 = v61;
                    v63 = *(uint8_t *)v55;
                    if (*(float_u *)v62 > *(float_u *)(((char *)(v2)) + ((uint32_t)v63 << 4))) {
                        *(uint8_t *)v29 = v63;
                        *(uint8_t *)v55 = v61;
                    }
                }
                v64 = ((char *)(v28)) - v43;
                v65 = *(uint8_t *)v64;
                v66 = ((char *)(v28)) - v49;
                v67 = *(uint8_t *)v66;
                v68 = *(float_u *)(((char *)(v2)) + ((uint32_t)v65 << 4));
                if (!(v68 > *(float_u *)(((char *)(v2)) + ((uint32_t)v67 << 4)))) {
                    v69 = v65;
                } else {
                    *(uint8_t *)v64 = v67;
                    *(uint8_t *)v66 = v65;
                    v70 = *(uint8_t *)v64;
                    v68 = *(float_u *)(((char *)(v2)) + ((uint32_t)v70 << 4));
                    v69 = v70;
                }
                v71 = *(uint8_t *)v28;
                v72 = ((char *)(v2)) + ((uint32_t)v71 << 4);
                if (*(float_u *)v72 > v68) {
                    *(uint8_t *)v28 = v69;
                    *(uint8_t *)v64 = v71;
                    v73 = *(uint8_t *)v66;
                    if (*(float_u *)v72 > *(float_u *)(((char *)(v2)) + ((uint32_t)v73 << 4))) {
                        *(uint8_t *)v64 = v73;
                        *(uint8_t *)v66 = v71;
                    }
                }
                v74 = *(uint8_t *)v29;
                v75 = *(uint8_t *)v44;
                v76 = *(float_u *)(((char *)(v2)) + ((uint32_t)v74 << 4));
                if (!(v76 > *(float_u *)(((char *)(v2)) + ((uint32_t)v75 << 4)))) {
                    v77 = v76;
                    v78 = v74;
                } else {
                    *(uint8_t *)v29 = v75;
                    *(uint8_t *)v44 = v74;
                    v79 = *(uint8_t *)v29;
                    v77 = *(float_u *)(((char *)(v2)) + ((uint32_t)v79 << 4));
                    v78 = v79;
                }
                v80 = *(uint8_t *)v64;
                v81 = ((char *)(v2)) + ((uint32_t)v80 << 4);
                if (!(*(float_u *)v81 > v77)) {
                    v39 = v29;
                } else {
                    *(uint8_t *)v64 = v78;
                    *(uint8_t *)v29 = v80;
                    v82 = *(uint8_t *)v44;
                    v40 = (uint32_t)v82 << 4;
                    if (!(*(float_u *)v81 > *(float_u *)(((char *)(v2)) + v40))) {
                        v39 = v29;
                    } else {
                        *(uint8_t *)v29 = v82;
                        *(uint8_t *)v44 = v80;
                        v39 = v29;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v83 = ((char *)(v39)) - 1;
                v40 = (uint32_t)*(uint8_t *)v83 << 4;
                if (f32_lessgreater(*(float_u *)(((char *)(v2)) + v40), *(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)v39 << 4)))) break;
                v39 = v83;
            }
            v84 = ((char *)(v29)) + 1;
            while ((uint64_t)v84 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)v84 << 4)), *(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)v39 << 4)))) break;
                v84 = ((char *)(v84)) + 1;
            }
            v85 = v84;
            v86 = v39;
            for (;;) {
                if ((uint64_t)v84 < (uint64_t)a2) {
                    v87 = (uint64_t)a2 - (uint64_t)v84;
                    for (;;) {
                        v88 = *(uint8_t *)v84;
                        v89 = *(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)v39 << 4));
                        v90 = *(float_u *)(((char *)(v2)) + ((uint32_t)v88 << 4));
                        if (v89 > v90) goto continue_b42;
                        if (v90 > v89) {
                            v40 = v88;
                            break;
                        }
                        if (v84 != v85) {
                            v91 = *(uint8_t *)v85;
                            *(uint8_t *)v85 = v88;
                            *(uint8_t *)v84 = v91;
                        }
                        v85 = ((char *)(v85)) + 1;
                    continue_b42:
                        v84 = ((char *)(v84)) + 1;
                        if (v87 == 1) {
                            v40 = v88;
                            break;
                        }
                        v87 = v87 - 1;
                    }
                }
                if ((uint64_t)v86 <= (uint64_t)a1) {
                    v92 = v86;
                } else {
                    do {
                        v92 = ((char *)(v86)) - 1;
                        v93 = *(uint8_t *)v92;
                        v94 = *(float_u *)(((char *)(v2)) + ((uint32_t)*(uint8_t *)v39 << 4));
                        v95 = *(float_u *)(((char *)(v2)) + ((uint32_t)v93 << 4));
                        if (!(v95 > v94)) {
                            if (v94 > v95) {
                                v92 = v86;
                                v40 = v93;
                                goto L_b53;
                            }
                            v96 = ((char *)(v39)) - 1;
                            if (v86 == v39) {
                                v39 = v96;
                            } else {
                                v97 = *(uint8_t *)v96;
                                *(uint8_t *)v96 = v93;
                                *(uint8_t *)v92 = v97;
                                v39 = v96;
                            }
                        }
                        v86 = v92;
                    } while ((uint64_t)v86 > (uint64_t)a1);
                    v40 = v93;
                }
            L_b53:
                if (v84 == a2 && v92 == a1) break;
                if (v92 == a1) {
                    v98 = *(uint8_t *)v39;
                    if (v85 == v84) {
                        v99 = v98;
                    } else {
                        *(uint8_t *)v39 = *(uint8_t *)v85;
                        *(uint8_t *)v85 = v98;
                        v99 = *(uint8_t *)v39;
                    }
                    *(uint8_t *)v39 = *(uint8_t *)v84;
                    *(uint8_t *)v84 = v99;
                    v84 = ((char *)(v84)) + 1;
                    v39 = ((char *)(v39)) + 1;
                    v85 = ((char *)(v85)) + 1;
                    v86 = v92;
                } else {
                    v86 = ((char *)(v92)) - 1;
                    if (v84 == a2) {
                        v100 = ((char *)(v39)) - 1;
                        v101 = *(uint8_t *)v100;
                        if (v92 == v39) {
                            v40 = (v40 & 0xffffffffffffff00) | v101;
                        } else {
                            v102 = *(uint8_t *)v86;
                            *(uint8_t *)v86 = v101;
                            *(uint8_t *)v100 = v102;
                            v40 = (uint32_t)(((uint64_t)v92 & 0xffffffffffffff00) | v102);
                        }
                        v85 = ((char *)(v85)) - 1;
                        *(uint8_t *)v100 = *(uint8_t *)v85;
                        *(uint8_t *)v85 = v40;
                        v39 = v100;
                    } else {
                        v103 = *(uint8_t *)v84;
                        *(uint8_t *)v84 = *(uint8_t *)v86;
                        *(uint8_t *)v86 = v103;
                        v84 = ((char *)(v84)) + 1;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v85)), 0)) {
                sub_1444395a0(v85, a2, a3, a4);
                v3 = v39;
                a2 = v39;
                v85 = a1;
            } else {
                sub_1444395a0(a1, v39, a3, a4);
                v3 = a2;
                a1 = v85;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 32);
        a1 = v85;
    }
    if (a1 == a2) {
        return;
    }
    v104 = ((char *)(a1)) + 1;
    if (v104 == a2) {
        return;
    }
    v105 = ((char *)(a4)) + 28;
    v106 = a1;
    do {
        v107 = *(uint8_t *)(((char *)(v106)) + 1);
        v108 = ((char *)(v105)) + ((uint32_t)v107 << 4);
        v109 = *(float_u *)v108;
        if (!(v109 > *(float_u *)(((char *)(v105)) + ((uint32_t)*(uint8_t *)a1 << 4)))) {
            v110 = *(uint8_t *)(((char *)(v104)) - 1);
            if (!(v109 > *(float_u *)(((char *)(v105)) + ((uint32_t)v110 << 4)))) {
                v111 = v104;
                goto continue_b76;
            }
            v112 = v110;
            v111 = v104;
            do {
                *(uint8_t *)v111 = v112;
                v113 = *(uint8_t *)(((char *)(v111)) - 2);
                v111 = ((char *)(v111)) - 1;
                v112 = v113;
            } while (*(float_u *)v108 > *(float_u *)(((char *)(v105)) + ((uint32_t)v112 << 4)));
        } else {
            sub_140301860(a1, v104, ((char *)(v106)) + 2);
            v111 = a1;
        }
    continue_b76:
        v114 = ((char *)(v104)) + 1;
        *(uint8_t *)v111 = v107;
        v106 = v104;
        v104 = v114;
    } while (v104 != a2);
    return;
}

void sub_144439d10(void *a1, struct s_144439d10_1 *a2, uint16_t a3)
{
    uint128_t v1, v2, v3, v4, v5;

    if (a3 != 0xfffe && a2->f0x10_8 == 6) {
        a2 = ((struct s_1406894d0_44 *)(*(ptr_u *)(a2->f0x70_64 + ((uint64_t)a3 << 3))));
    }
    v1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)(((char *)((void *)a2)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v2 = (uint32_t)v1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    v5 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_fsub32x4(v_fadd32x4(v_fsub32x4(v4, v_fmin_x86_32x4(v_fmin_x86_32x4(v3, v4), v5)), v_fadd32x4(v3, v5)), v_fmax_x86_32x4(v_fmax_x86_32x4(v3, v4), v5));
    return;
}

int32_t sub_144439d80(struct s_144439d80_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144439d80_32 *v1;
    uint32_t v2, v4, v28, v31, v33, v47, v49, v56, v57, v77, v79, v90, v91, v106, v107, v109;
    struct s_144439d80_33 *v3;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v21, v22, v30, v35, v44, v45, v51, v55,
        v58, v59, v60, v61, v62, v65, v66, v67, v68, v72, v75, v81, v92, v93, v94, v95, v96, v99, v100,
        v101, v103;
    uint128_t v15, v19, v25, v27;
    v256_t v17, v18, v20, v23, v24, v26;
    uint16_t v29, v34, v46, v50, v71, v73, v76, v80, v102;
    void *v32, *v36, *v37, *v38, *v40, *v48, *v53, *v54, *v64, *v69, *v74, *v78, *v83, *v87, *v89, *v98,
        *v104, *v108;
    struct s_144439d80_36 *v39;
    struct s_144439d80_37 *v41;
    uint8_t v42, v43, v52, v63, v70, v84, v86, v88, v97, v105;
    struct s_144439d80_38 *v82, *v85;
    uint64_t local_c8;
    uint8_t local_c0[40];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (struct s_144439d80_32 *)a1->f0xa8_64;
    local_c8 = (uint64_t)v1;
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_c0[32] = v2;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144439d80_33 *)a1->f0xc0f8_64;
    v4 = v3->f0x10_32;
    if (v4 == 0) {
        return 0;
    }
    if (v3->f0x14_8 != 1) {
        return 0;
    }
    *(uint32_u *)&local_c0[36] = a1->f0xb0_16;
    v5 = mulhi_u64((uint64_t)v4 * 100 + 74, 0x369d0369d0369d1) - 1;
    v6 = (v5 >> 1) | v5;
    v7 = (v6 >> 2) | v6;
    v8 = (v7 >> 4) | v7;
    v9 = (v8 >> 8) | v8;
    v10 = (v9 >> 16) | v9;
    v11 = ((v10 >> 32) | v10) + 1;
    v12 = v11 << 4;
    __chkstk();
    v13 = (uint64_t)&local_c8 - v12;
    *(uint32_u *)&local_88[4] = 0;
    *(uint64_u *)&local_88[8] = v13;
    *(uint32_u *)local_88 = v11;
    if ((uint32_t)v11 != 0) {
        v14 = (uint32_t)v11;
        v15 = v_eq32x4(a4, a4);
        v16 = (v14 + 3) & 0xfffffffffffffffc;
        v17 = zext256_64(v14 - 1);
        v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
        v19 = trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000);
        v20 = xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = 0;
        v22 = v13 + 48;
        do {
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v19) & 1) != 0) {
                *(uint64_u *)(v22 - 48) = 0;
            }
            v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
            v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v15) >> 32) & 1) != 0) {
                *(uint64_u *)(v22 - 32) = 0;
            }
            v26 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
            v27 = extract64_256(v26, 128);
            if (((uint8_t)((v_shuffle64x2(v27, v27, 0, 0) ^ v15) >> 64) & 1) != 0) {
                *(uint64_u *)(v22 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v26, 128), extract128_256(v26, 128), 2, 2, 2, 2) ^ v15) >> 96) & 1) != 0) {
                *(uint64_u *)v22 = 0;
            }
            v21 = v21 + 4;
            v22 = v22 + 64;
        } while (v16 != v21);
    }
    *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 192;
    v28 = 0;
    for (;;) {
        v29 = a1->f0xb2_16;
        if ((uint32_t)((uint64_t)v29 + 3) >= *(uint32_u *)&local_c0[36]) break;
        v30 = ((uint32_t)(uint16_t)v28 << 5) + *(uint64_u *)(local_c8 + 8);
        if (v29 != a1->f0xb0_16) {
            v31 = v29;
            v32 = (void *)a1->f0xb8_64;
        } else {
            v33 = (v29 < 2 ? 1 : (uint32_t)v29 >> 1) + v29;
            if (__builtin_expect(!!((uint16_t)v33 < 1025), 0)) {
                v34 = v29;
                v32 = *(ptr_u *)&local_88[16];
            } else {
                v32 = (void *)sub_144d9c140(8, (uint64_t)((uint32_t)(uint16_t)v33 << 4) * 3);
                v34 = a1->f0xb2_16;
            }
            if (v34 != 0) {
                memcpy(v32, ((void *)(a1->f0xb8_64)), (uint64_t)((uint32_t)v34 << 4) * 3);
            }
            v35 = a1->f0xb8_64;
            if (((v35 == 0) | (*(uint64_u *)&local_88[16] == v35)) == 0) {
                sub_144d9c130(v35);
            }
            a1->f0xb8_64 = (uint64_t)v32;
            a1->f0xb0_16 = v33;
            v31 = a1->f0xb2_16;
            r15 = v33;
        }
        a1->f0xb2_16 = v31 + 1;
        v36 = ((char *)(v32)) + ((uint32_t)((uint64_t)v29 * 3) << 4);
        *(ptr_u *)v36 = (void *)sub_14443a690;
        v37 = ((char *)(v36)) + 8;
        *(uint32_u *)v37 = 0;
        *(uint16_u *)(((char *)(v36)) + 12) = 4101;
        *(ptr_u *)(((char *)(v36)) + 32) = a1;
        *(uint16_u *)(((char *)(v36)) + 40) = v28;
        v38 = (void *)(v30 + 16);
        sub_1453c7030(((struct s_1453c7030_0 *)(*(uint64_u *)v38 + 8)));
        if (*(uint64_u *)(*(uint64_u *)v38 + 8) == 0) goto continue_b81;
        v39 = ((struct s_144439d80_36 *)(*(ptr_u *)v30));
        v40 = (void *)(v30 + 8);
        v41 = ((struct s_1400b87a0_0 *)(*(ptr_u *)v40));
        v42 = v39->f0x19_8;
        r15 = (r15 & 0xffffffffffffff00) | v42;
        v43 = v41->f0x19_8;
        r13 = (r13 & 0xffffffffffffff00) | v43;
        if (__builtin_expect(!!((v42 & 2) != 0), 1)) {
            v44 = ((uint64_t)v41 & 0xffffffffffffff00) | v39->f0x1e_8;
            *(uint8_t *)&local_88[26] = v43;
            *(uint64_u *)&local_c0[24] = v44;
            v45 = VCALL(v39, 133)(v39);
            v46 = a1->f0xb2_16;
            *(uint64_u *)&local_98[8] = v45;
            *(uint16_u *)&local_88[28] = v46;
            if (v46 != a1->f0xb0_16) {
                v47 = v46;
                v48 = (void *)a1->f0xb8_64;
            } else {
                *(uint8_t *)&local_88[31] = v42;
                v49 = (v46 < 2 ? 1 : (uint32_t)v46 >> 1) + v46;
                if (__builtin_expect(!!((uint16_t)v49 < 1025), 0)) {
                    v50 = v46;
                    v48 = *(ptr_u *)&local_88[16];
                } else {
                    v48 = (void *)sub_144d9c140(8, (uint64_t)((uint32_t)(uint16_t)v49 << 4) * 3);
                    v50 = a1->f0xb2_16;
                }
                if (v50 != 0) {
                    memcpy(v48, ((void *)(a1->f0xb8_64)), (uint64_t)((uint32_t)v50 << 4) * 3);
                }
                v51 = a1->f0xb8_64;
                if (((v51 == 0) | (*(uint64_u *)&local_88[16] == v51)) == 0) {
                    sub_144d9c130(v51);
                }
                a1->f0xb8_64 = (uint64_t)v48;
                a1->f0xb0_16 = v49;
                v47 = a1->f0xb2_16;
                r15 = ((uint64_t)v49 & 0xffffffffffffff00) | *(uint8_t *)&local_88[31];
            }
            v52 = *(uint8_t *)&local_88[26];
            r13 = ((uint64_t)v46 & 0xffffffffffffff00) | v52;
            a1->f0xb2_16 = v47 + 1;
            v53 = ((char *)(v48)) + ((uint32_t)((uint64_t)v46 * 3) << 4);
            *(ptr_u *)v53 = (void *)sub_14443a800;
            v54 = ((char *)(v53)) + 8;
            *(uint32_u *)v54 = 0;
            *(uint16_u *)(((char *)(v53)) + 12) = 4101;
            *(ptr_u *)(((char *)(v53)) + 32) = a1;
            *(uint16_u *)(((char *)(v53)) + 40) = v28;
            if ((v52 & 2) == 0) {
                *(uint8_t *)(((char *)(v53)) + 10) = 1;
                *(ptr_u *)(((char *)(v53)) + 16) = v36;
                *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
            }
            v55 = *(uint64_u *)&local_98[8];
            if (v55 != 0) {
                v56 = *(uint32_u *)local_88;
                if (v56 != 0) {
                    v57 = v56 - 1;
                    v58 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd;
                    v59 = ((v58 >> 33) ^ v58) * 0xc4ceb9fe1a85ec53;
                    v60 = *(uint64_u *)&local_88[8];
                    v61 = ((uint32_t)(v59 >> 33) ^ (uint32_t)v59) & v57;
                    v62 = *(uint64_u *)(v60 + (v61 << 4));
                    v63 = v62 != 0;
                    if (__builtin_expect(!!(v62 != 0 && v62 != v55), 1)) {
                        v64 = (void *)(v60 + 16);
                        do {
                            v61 = (uint32_t)(((v61 << 4) + (uint64_t)v64 - v60) >> 4) & v57;
                            v65 = v61 << 4;
                            v66 = *(uint64_u *)(v60 + v65);
                            v63 = v66 != 0;
                        } while (v66 != 0 && v66 != v55);
                    }
                    if (v63 != 0) {
                        v67 = v60 + (v61 << 4) + 8;
                        v68 = a1->f0xb8_64 + ((uint32_t)((uint64_t)*(uint16_u *)v67 * 3) << 4);
                        v69 = (void *)(v68 + 10);
                        v70 = *(uint8_t *)v69;
                        *(uint8_t *)v69 = v70 + 1;
                        v71 = *(uint16_u *)&local_88[28];
                        *(ptr_u *)(v68 + ((uint64_t)v70 << 3) + 16) = v53;
                        *(uint16_u *)v54 = *(uint16_u *)v54 + 1;
                        v55 = *(uint64_u *)&local_98[8];
                        *(uint16_u *)v67 = v71;
                        v72 = v71;
                        goto L_b50;
                    }
                }
            }
            *(uint64_u *)local_98 = v55;
            sub_1455cda00(((struct s_140003fc0_0 *)(local_88)), ((struct s_1400155c0_1 *)(local_c0)), local_98);
            v73 = *(uint16_u *)&local_88[28];
            if (*(uint8_t *)&local_c0[16] != 1) {
                v72 = v73;
            } else {
                *(uint16_u *)(*(uint64_u *)local_c0 + ((uint64_t)*(uint32_u *)&local_c0[12] << 4) + 8) = v73;
                v72 = v73;
            }
        } else {
            *(uint64_u *)&local_c0[24] = 0;
            v55 = 0;
            v72 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
        }
    L_b50:
        if (((uint8_t)r13 & 2) == 0) goto continue_b81;
        v74 = *(ptr_u *)v40;
        *(uint64_u *)&local_98[8] = v55;
        *(uint16_u *)&local_88[28] = v72;
        v75 = VCALL(v74, 133)(v74, v72);
        v76 = a1->f0xb2_16;
        *(uint16_u *)&local_88[26] = v76;
        if (v76 != a1->f0xb0_16) {
            v77 = v76;
            v78 = (void *)a1->f0xb8_64;
        } else {
            *(uint8_t *)&local_88[31] = r15;
            v79 = (v76 < 2 ? 1 : (uint32_t)v76 >> 1) + v76;
            if ((uint16_t)v79 < 1025) {
                v80 = v76;
                v78 = *(ptr_u *)&local_88[16];
            } else {
                v78 = (void *)sub_144d9c140(8, (uint64_t)((uint32_t)(uint16_t)v79 << 4) * 3);
                v80 = a1->f0xb2_16;
            }
            if (v80 != 0) {
                memcpy(v78, ((void *)(a1->f0xb8_64)), (uint64_t)((uint32_t)v80 << 4) * 3);
            }
            v81 = a1->f0xb8_64;
            if (((v81 == 0) | (*(uint64_u *)&local_88[16] == v81)) == 0) {
                sub_144d9c130(v81);
            }
            a1->f0xb8_64 = (uint64_t)v78;
            a1->f0xb0_16 = v79;
            v77 = a1->f0xb2_16;
            r15 = ((uint64_t)v79 & 0xffffffffffffff00) | *(uint8_t *)&local_88[31];
        }
        a1->f0xb2_16 = v77 + 1;
        v82 = ((struct s_1400715f0_33 *)(((char *)(v78)) + ((uint32_t)((uint64_t)v76 * 3) << 4)));
        *(ptr_u *)v82 = (void *)sub_14443a8d0;
        v83 = ((char *)((void *)v82)) + 8;
        *(uint32_u *)v83 = 0;
        *(uint16_u *)(((char *)((void *)v82)) + 12) = 4101;
        *(ptr_u *)(((char *)((void *)v82)) + 32) = a1;
        *(uint16_u *)(((char *)((void *)v82)) + 40) = v28;
        v84 = (uint8_t)r15 & 2;
        if (v84 != 0) {
            v85 = (struct s_144439d80_38 *)(((uint32_t)((uint64_t)*(uint16_u *)&local_88[28] * 3) << 4) + a1->f0xb8_64);
            if (!((*(uint8_t *)&local_c0[24] & 1) == 0)) {
                v82->f0xa_8 = 1;
                *(ptr_u *)(((char *)((void *)v82)) + 16) = v85;
                v87 = ((char *)((void *)v85)) + 8;
                *(uint16_u *)v87 = *(uint16_u *)v87 + 1;
            } else {
                v86 = v85->f0xa_8;
                v85->f0xa_8 = v86 + 1;
                *(ptr_u *)(((char *)((void *)v85)) + ((uint64_t)v86 << 3) + 16) = v82;
                *(uint16_u *)v83 = 1;
                v85 = v82;
            }
            v88 = v85->f0xa_8;
            v85->f0xa_8 = v88 + 1;
            v89 = ((char *)((void *)v85)) + ((uint64_t)v88 << 3) + 16;
        } else {
            v82->f0xa_8 = 1;
            v89 = ((char *)((void *)v82)) + 16;
        }
        *(ptr_u *)v89 = v36;
        *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
        if (v75 != 0) {
            v90 = *(uint32_u *)local_88;
            if (v90 != 0) {
                v91 = v90 - 1;
                v92 = ((v75 >> 33) ^ v75) * 0xff51afd7ed558ccd;
                v93 = ((v92 >> 33) ^ v92) * 0xc4ceb9fe1a85ec53;
                v94 = *(uint64_u *)&local_88[8];
                v95 = ((uint32_t)(v93 >> 33) ^ (uint32_t)v93) & v91;
                v96 = *(uint64_u *)(v94 + (v95 << 4));
                v97 = v96 != 0;
                if (v96 != 0 && v96 != v75) {
                    v98 = (void *)(v94 + 16);
                    do {
                        v95 = (uint32_t)(((v95 << 4) + (uint64_t)v98 - v94) >> 4) & v91;
                        v99 = v95 << 4;
                        v100 = *(uint64_u *)(v94 + v99);
                        v97 = v100 != 0;
                    } while (v100 != 0 && v100 != v75);
                }
                if (v97 != 0) {
                    v101 = v94 + (v95 << 4) + 8;
                    v102 = *(uint16_u *)v101;
                    if (v84 == 0 || (*(uint64_u *)&local_98[8] != v75 && v102 != *(uint16_u *)&local_88[28])) {
                        v103 = a1->f0xb8_64 + ((uint32_t)((uint64_t)v102 * 3) << 4);
                        v104 = (void *)(v103 + 10);
                        v105 = *(uint8_t *)v104;
                        *(uint8_t *)v104 = v105 + 1;
                        *(ptr_u *)(v103 + ((uint64_t)v105 << 3) + 16) = v82;
                        *(uint16_u *)v83 = *(uint16_u *)v83 + 1;
                    }
                    *(uint16_u *)v101 = *(uint16_u *)&local_88[26];
                    r13 = v76;
                    goto continue_b81;
                }
            }
        }
        *(uint64_u *)local_98 = v75;
        sub_1455cda00(((struct s_140003fc0_0 *)(local_88)), ((struct s_1400155c0_1 *)(local_c0)), local_98);
        if (*(uint8_t *)&local_c0[16] != 1) {
            r13 = v76;
        } else {
            *(uint16_u *)(*(uint64_u *)local_c0 + ((uint64_t)*(uint32_u *)&local_c0[12] << 4) + 8) = *(uint16_u *)&local_88[26];
            r13 = v76;
        }
    continue_b81:
        v106 = v28 + 1;
        if (*(uint32_u *)&local_c0[32] <= (uint16_t)v106) {
            v28 = v106;
            break;
        }
        v28 = v106;
    }
    v107 = *(uint32_u *)&local_88[4];
    if (v107 == 0) {
        return v28;
    }
    v108 = *(ptr_u *)&local_88[8];
    v109 = v107;
    do {
        if (*(uint64_u *)v108 != 0) {
            *(uint64_u *)v108 = 0;
            v109 = v109 - 1;
        }
        v108 = ((char *)(v108)) + 16;
    } while (v109 != 0);
    return v28;
}

int8_t sub_14443a690(struct s_14443a690_0 *a1)
{
    struct s_14443a690_33 *v1;
    struct s_14443a690_34 *v2;
    uint128_t v3;
    struct s_144deb550_0 *v4;
    void *v5, *v8, *v10;
    struct s_14443a690_36 *v6;
    struct s_14443a690_37 *v7;
    uint16_t v9, v11;
    uint32_t v12;
    uint128_t local_58;

    v1 = ((struct s_140573730_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x1370_16 = v1->f0x1370_16 + 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 + 1;
    v1->f0x1389_8 = 1;
    ((fn_t)*(uint64_u *)&g_149fd6ac8)(&g_149fd6ab0);
    v2 = (struct s_14443a690_34 *)a1->f0x20_64;
    v3 = v2->f0x30_32;
    v4 = (struct s_144deb550_0 *)v2->f0xc0f8_64;
    v5 = (void *)(*(uint64_u *)(v2->f0xa8_64 + 8) + ((uint32_t)a1->f0x28_16 << 5));
    v6 = ((struct s_140340570_34 *)(*(ptr_u *)v5));
    v7 = ((struct s_140340570_34 *)(*(ptr_u *)(((char *)(v5)) + 8)));
    v8 = (void *)(*(uint64_u *)(((char *)(v5)) + 16) + 8);
    if (((v7->f0x19_8 | v6->f0x19_8) & 2) != 0) {
        sub_1453c7030(((struct s_1453c7030_0 *)(v8)));
    }
    local_58 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_144438070(((struct s_144438070_0 *)(v5)), v8, ((uint64_t)(&local_58)));
    v9 = v6->f0x10_16;
    v10 = ((char *)(v5)) + 24;
    if (*(uint8_t *)v10 != 1) {
        sub_144deb550(v4, v6, v9);
    } else {
        sub_1450e61e0(v4, v6, v9);
    }
    if ((void *)v6 != v7) {
        v11 = v7->f0x10_16;
        if (*(uint8_t *)v10 != 1) {
            sub_144deb550(v4, v7, v11);
        } else {
            sub_1450e61e0(v4, v7, v11);
        }
    }
    v12 = atomic_add32((uint64_t)&v2->f0xc0c0_32, 0xffffffff);
    if (v12 == 0x80000001) {
        SetEvent(((void *)(v2->f0xc0c8_64)));
    }
    v1->f0x1389_8 = 0;
    ((fn_t)*(uint64_u *)&g_149fd6af8)(&g_149fd6ae0);
    v1->f0x1370_16 = v1->f0x1370_16 - 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 - 1;
    return 1;
}

int8_t sub_14443a800(struct s_14443a800_0 *a1)
{
    struct s_14443a800_33 *v1;
    struct s_14443a800_34 *v2;
    uint64_t v3;
    struct s_1454b31c0_1 *v4;
    uint32_t v5;

    v1 = ((struct s_140573730_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x1370_16 = v1->f0x1370_16 + 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 + 1;
    v1->f0x1389_8 = 1;
    ((fn_t)*(uint64_u *)&g_149fd6ac8)(&g_149fd6ab0);
    v2 = (struct s_14443a800_34 *)a1->f0x20_64;
    v3 = *(uint64_u *)(v2->f0xa8_64 + 8) + ((uint32_t)a1->f0x28_16 << 5);
    v4 = ((struct class_146208640 *)(*(ptr_u *)v3));
    sub_1454b31c0(((struct s_1454b31c0_0 *)(*(uint64_u *)(*(uint64_u *)(v3 + 16) + 8))), v4, 0, v4, *(uint64_u *)(v3 + 8));
    v5 = atomic_add32((uint64_t)&v2->f0xc0c0_32, 0xffffffff);
    if (v5 == 0x80000001) {
        SetEvent(((void *)(v2->f0xc0c8_64)));
    }
    v1->f0x1389_8 = 0;
    ((fn_t)*(uint64_u *)&g_149fd6af8)(&g_149fd6ae0);
    v1->f0x1370_16 = v1->f0x1370_16 - 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 - 1;
    return 1;
}

int8_t sub_14443a8d0(struct s_14443a8d0_0 *a1)
{
    struct s_14443a8d0_33 *v1;
    struct s_14443a8d0_34 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = ((struct s_140573730_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x1370_16 = v1->f0x1370_16 + 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 + 1;
    v1->f0x1389_8 = 1;
    ((fn_t)*(uint64_u *)&g_149fd6ac8)(&g_149fd6ab0);
    v2 = (struct s_14443a8d0_34 *)a1->f0x20_64;
    v3 = *(uint64_u *)(v2->f0xa8_64 + 8) + ((uint32_t)a1->f0x28_16 << 5);
    sub_1454b31c0(((struct s_1454b31c0_0 *)(*(uint64_u *)(*(uint64_u *)(v3 + 16) + 8))), ((struct class_146208640 *)(*(uint64_u *)(v3 + 8))), 1, ((void *)(*(uint64_u *)v3)), *(uint64_u *)(v3 + 8));
    v4 = atomic_add32((uint64_t)&v2->f0xc0c0_32, 0xffffffff);
    if (v4 == 0x80000001) {
        SetEvent(((void *)(v2->f0xc0c8_64)));
    }
    v1->f0x1389_8 = 0;
    ((fn_t)*(uint64_u *)&g_149fd6af8)(&g_149fd6ae0);
    v1->f0x1370_16 = v1->f0x1370_16 - 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 - 1;
    return 1;
}

uint64_t sub_14443a9a0(struct s_14443a9a0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    struct s_14443a9a0_32 *v1, *v19;
    uint32_t v2, v4, v22;
    uint128_t v3, v8, v14, v16;
    int64_t v5, v10, v17, v18, v20, v21, v23;
    v256_t v6, v7, v9, v12, v13, v15;
    void *v11, *v25;
    struct s_14443a9a0_33 *v24;

    v1 = (struct s_14443a9a0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = v_eq32x4(a4, a4);
    v4 = a2 > 32 ? a2 : 32;
    a1->f0x0_32 = v4;
    v5 = ((uint64_t)v4 + 3) & 0xfffffffffffffffc;
    v6 = zext256_64((uint64_t)v4 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = ((char *)((void *)v1)) + 48;
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(((char *)(v11)) - 48) = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v11)) - 32) = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v11)) - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint64_u *)v11 = 0;
        }
        v10 = v10 + 4;
        v11 = ((char *)(v11)) + 64;
    } while (v5 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v17 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    do {
        v18 = v1->f0x0_64;
        if (v18 == 0) goto continue_14443ab61;
        v19 = (struct s_14443a9a0_32 *)a1->f0x8_64;
        v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
        v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
        v22 = a1->f0x0_32 - 1;
        v23 = ((uint32_t)(v21 >> 33) ^ (uint32_t)v21) & v22;
        v24 = ((struct s_140038110_0 *)(((char *)((void *)v19)) + (v23 << 4)));
        if (v24->f0x0_64 != 0) {
            v25 = ((char *)((void *)v19)) + 16;
            do {
                v23 = (uint32_t)(((v23 << 4) + (uint64_t)v25 - (uint64_t)v19) >> 4) & v22;
                v24 = ((struct s_140038110_0 *)(((char *)((void *)v19)) + (v23 << 4)));
            } while (v24->f0x0_64 != 0);
        }
        v24->f0x0_64 = v18;
        v24->f0x8_16 = v1->f0x8_16;
        v1->f0x0_64 = 0;
    continue_14443ab61:
        v1 = ((struct s_140038110_0 *)(((char *)((void *)v1)) + 16));
    } while ((uint64_t)v1 != v17);
    return (uint64_t)v1;
}

int32_t sub_14443ab90(struct s_14443ab90_0 *a1, uint16_t a2)
{
    struct s_14443ab90_33 *v1;
    uint64_t v2;
    void *v3, *v5, *v12;
    struct s_14443ab90_35 *v4;
    uint128_t v6;
    struct s_14443ab90_36 *v7;
    struct s_14443ab90_37 *v8;
    struct s_14443ab90_38 *v9;
    struct s_1454b31c0_0 *v10;
    uint16_t v11, v13;
    uint64_t local_70;
    uint128_t local_68;

    v1 = ((struct s_140573730_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x1370_16 = v1->f0x1370_16 + 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 + 1;
    v1->f0x1389_8 = 1;
    v2 = (uint32_t)a2 << 5;
    v3 = (void *)(*(uint64_u *)(a1->f0xa8_64 + 8) + v2);
    v4 = ((struct s_14443a800_36 *)(*(ptr_u *)(((char *)(v3)) + 16)));
    if (v4 == NULL) {
        v5 = ((char *)((void *)v1)) + 4976;
    } else {
        v6 = a1->f0x30_32;
        local_70 = (uint64_t)&v1->f0x1370_16;
        v7 = (struct s_14443ab90_36 *)a1->f0xc0f8_64;
        v8 = ((struct s_140340570_34 *)(*(ptr_u *)v3));
        v9 = ((struct s_140340570_34 *)(*(ptr_u *)(((char *)(v3)) + 8)));
        sub_1453c7030(((struct s_1453c7030_0 *)(((char *)((void *)v4)) + 8)));
        v10 = (struct s_1454b31c0_0 *)v4->f0x8_64;
        if (v10 != NULL && v7->f0x14_8 == 1) {
            if ((v8->f0x19_8 & 2) != 0) {
                sub_1454b31c0(v10, ((struct class_146208640 *)(v8)), 0, v8, ((uint64_t)(v9)));
            }
            if ((v9->f0x19_8 & 2) != 0) {
                sub_1454b31c0(((struct s_1454b31c0_0 *)(v4->f0x8_64)), ((struct class_146208640 *)(v9)), 1, v8, ((uint64_t)(v9)));
            }
            sub_1453c7030(((struct s_1453c7030_0 *)(((char *)((void *)v4)) + 8)));
        }
        local_68 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        sub_144438070(((struct s_144438070_0 *)(v3)), ((char *)((void *)v4)) + 8, ((uint64_t)(&local_68)));
        v11 = v8->f0x10_16;
        v12 = ((char *)(v3)) + 24;
        if (*(uint8_t *)v12 != 1) {
            v2 = sub_144deb550(((struct s_144deb550_0 *)(v7)), v8, v11);
        } else {
            v2 = sub_1450e61e0(((struct s_144deb550_0 *)(v7)), v8, v11);
        }
        v5 = (void *)local_70;
        if ((void *)v8 != v9) {
            v13 = v9->f0x10_16;
            if (*(uint8_t *)v12 != 1) {
                v2 = sub_144deb550(((struct s_144deb550_0 *)(v7)), v9, v13);
            } else {
                v2 = sub_1450e61e0(((struct s_144deb550_0 *)(v7)), v9, v13);
            }
        }
    }
    *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 - 1;
    v1->f0x1389_8 = 0;
    return v2;
}

int32_t sub_14443ad00(struct s_14443ad00_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v11, v12, v17, v18, v22, v24, v29, v30, v34, v35, v37, v39, v43, v45, v50, v51,
        v56, v57, v62, v63, v67, v69, v74, v75;
    uint8_t v3, v9, v15, v21, v27, v33, v36, v42, v48, v54, v60, v66, v72;
    void *v4, *v7, *v10, *v13, *v16, *v19, *v23, *v25, *v28, *v31, *v38, *v40, *v44, *v46, *v49, *v52,
        *v55, *v58, *v61, *v64, *v68, *v70, *v73, *v76;
    float v8, v14, v20, v26, v32, v41, v47, v53, v59, v65, v71, v77;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 != 12), 0)) {
        if (v1 > 11) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        switch ((uint64_t)v1) {
        case 0:
            v3 = a1->f0xe8_8;
            if (v3 != 0) {
                v4 = (void *)a1->f0xc0_64;
                v5 = (uint64_t)((uint32_t)v3 << 4) * 5;
                v6 = 0;
                v2 = 0;
                do {
                    v7 = ((char *)(v4)) + v6;
                    v8 = *(float_u *)(((char *)(v7)) + 32);
                    *(float_u *)(((char *)(v7)) + 36) = v8;
                    *(uint16_u *)(((char *)(v7)) + 28) = 0xffff;
                    v6 = v6 + 80;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v8, -3.4028235e38f) | f32_unordered(v8, -3.4028235e38f)));
                } while (v5 != v6);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 1:
            v9 = a1->f0xe8_8;
            if (v9 != 0) {
                v10 = (void *)a1->f0xc0_64;
                v11 = (uint64_t)((uint32_t)v9 << 4) * 5;
                v12 = 0;
                v2 = 0;
                do {
                    v13 = ((char *)(v10)) + v12;
                    v14 = *(float_u *)(((char *)(v13)) + 32);
                    *(float_u *)(((char *)(v13)) + 36) = v14;
                    *(uint16_u *)(((char *)(v13)) + 28) = 0xffff;
                    v12 = v12 + 80;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v14, -3.4028235e38f) | f32_unordered(v14, -3.4028235e38f)));
                } while (v11 != v12);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 2:
            v15 = a1->f0xe8_8;
            if (v15 != 0) {
                v16 = (void *)a1->f0xc0_64;
                v17 = (uint64_t)((uint32_t)v15 << 4) * 5;
                v18 = 0;
                v2 = 0;
                do {
                    v19 = ((char *)(v16)) + v18;
                    v20 = *(float_u *)(((char *)(v19)) + 32);
                    *(float_u *)(((char *)(v19)) + 36) = v20;
                    *(uint16_u *)(((char *)(v19)) + 28) = 0xffff;
                    v18 = v18 + 80;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v20, 3.4028235e38f) | f32_unordered(v20, 3.4028235e38f)));
                } while (v17 != v18);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 3:
            v21 = a1->f0xe8_8;
            if (v21 != 0) {
                v22 = (uint64_t)v21 * 368;
                v23 = (void *)a1->f0xc0_64;
                v24 = 0;
                v2 = 0;
                do {
                    v25 = ((char *)(v23)) + v24;
                    v26 = *(float_u *)(((char *)(v25)) + 32);
                    *(float_u *)(((char *)(v25)) + 36) = v26;
                    *(uint16_u *)(((char *)(v25)) + 28) = 0xffff;
                    v24 = v24 + 368;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v26, 3.4028235e38f) | f32_unordered(v26, 3.4028235e38f)));
                } while (v22 != v24);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 4:
            v27 = a1->f0xe8_8;
            if (v27 != 0) {
                v28 = (void *)a1->f0xc0_64;
                v29 = (uint64_t)((uint32_t)v27 << 5) * 3;
                v30 = 0;
                v2 = 0;
                do {
                    v31 = ((char *)(v28)) + v30;
                    v32 = *(float_u *)(((char *)(v31)) + 32);
                    *(float_u *)(((char *)(v31)) + 36) = v32;
                    *(uint16_u *)(((char *)(v31)) + 28) = 0xffff;
                    v30 = v30 + 96;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v32, 3.4028235e38f) | f32_unordered(v32, 3.4028235e38f)));
                } while (v29 != v30);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 5:
            v33 = a1->f0xe8_8;
            if (v33 != 0) {
                v34 = a1->f0xc0_64;
                v2 = 0;
                v35 = (uint64_t)v33 * 240;
                do {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_14443ad00(((struct s_14443ad00_0 *)(v34))));
                    v34 = v34 + 240;
                    v35 = v35 - 240;
                } while (v35 != 0);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 6:
            v36 = a1->f0xe8_8;
            if (v36 != 0) {
                v37 = (uint64_t)v36 * 112;
                v38 = (void *)a1->f0xc0_64;
                v39 = 0;
                v2 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    v41 = *(float_u *)(((char *)(v40)) + 32);
                    *(float_u *)(((char *)(v40)) + 36) = v41;
                    *(uint16_u *)(((char *)(v40)) + 28) = 0xffff;
                    v39 = v39 + 112;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v41, -3.4028235e38f) | f32_unordered(v41, -3.4028235e38f)));
                } while (v37 != v39);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 7:
            v42 = a1->f0xe8_8;
            if (v42 != 0) {
                v43 = (uint64_t)v42 * 112;
                v44 = (void *)a1->f0xc0_64;
                v45 = 0;
                v2 = 0;
                do {
                    v46 = ((char *)(v44)) + v45;
                    v47 = *(float_u *)(((char *)(v46)) + 32);
                    *(float_u *)(((char *)(v46)) + 36) = v47;
                    *(uint16_u *)(((char *)(v46)) + 28) = 0xffff;
                    v45 = v45 + 112;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v47, -3.4028235e38f) | f32_unordered(v47, -3.4028235e38f)));
                } while (v43 != v45);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 8:
            v48 = a1->f0xe8_8;
            if (v48 != 0) {
                v49 = (void *)a1->f0xc0_64;
                v50 = (uint64_t)((uint32_t)v48 << 5) * 3;
                v51 = 0;
                v2 = 0;
                do {
                    v52 = ((char *)(v49)) + v51;
                    v53 = *(float_u *)(((char *)(v52)) + 32);
                    *(float_u *)(((char *)(v52)) + 36) = v53;
                    *(uint16_u *)(((char *)(v52)) + 28) = 0xffff;
                    v51 = v51 + 96;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v53, -3.4028235e38f) | f32_unordered(v53, -3.4028235e38f)));
                } while (v50 != v51);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 9:
            v54 = a1->f0xe8_8;
            if (v54 != 0) {
                v55 = (void *)a1->f0xc0_64;
                v56 = (uint64_t)((uint32_t)v54 << 5) * 3;
                v57 = 0;
                v2 = 0;
                do {
                    v58 = ((char *)(v55)) + v57;
                    v59 = *(float_u *)(((char *)(v58)) + 32);
                    *(float_u *)(((char *)(v58)) + 36) = v59;
                    *(uint16_u *)(((char *)(v58)) + 28) = 0xffff;
                    v57 = v57 + 96;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v59, -3.4028235e38f) | f32_unordered(v59, -3.4028235e38f)));
                } while (v56 != v57);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 10:
            v60 = a1->f0xe8_8;
            if (v60 != 0) {
                v61 = (void *)a1->f0xc0_64;
                v62 = (uint64_t)((uint32_t)v60 << 6) * 3;
                v63 = 0;
                v2 = 0;
                do {
                    v64 = ((char *)(v61)) + v63;
                    v65 = *(float_u *)(((char *)(v64)) + 32);
                    *(float_u *)(((char *)(v64)) + 36) = v65;
                    *(uint16_u *)(((char *)(v64)) + 28) = 0xffff;
                    v63 = v63 + 192;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v65, -3.4028235e38f) | f32_unordered(v65, -3.4028235e38f)));
                } while (v62 != v63);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 11:
            v66 = a1->f0xe8_8;
            if (v66 != 0) {
                v67 = (uint64_t)v66 * 272;
                v68 = (void *)a1->f0xc0_64;
                v69 = 0;
                v2 = 0;
                do {
                    v70 = ((char *)(v68)) + v69;
                    v71 = *(float_u *)(((char *)(v70)) + 32);
                    *(float_u *)(((char *)(v70)) + 36) = v71;
                    *(uint16_u *)(((char *)(v70)) + 28) = 0xffff;
                    v69 = v69 + 272;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v71, -3.4028235e38f) | f32_unordered(v71, -3.4028235e38f)));
                } while (v67 != v69);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v72 = a1->f0xe8_8;
        if (__builtin_expect(!!(v72 != 0), 1)) {
            v73 = (void *)a1->f0xc0_64;
            v74 = (uint32_t)v72 << 7;
            v75 = 0;
            v2 = 0;
            for (;;) {
                v76 = ((char *)(v73)) + v75;
                v77 = *(float_u *)(((char *)(v76)) + 32);
                *(float_u *)(((char *)(v76)) + 36) = v77;
                *(uint16_u *)(((char *)(v76)) + 28) = 0xffff;
                v75 = v75 + 128;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v77, 3.4028235e38f) | f32_unordered(v77, 3.4028235e38f)));
                if (v74 == v75) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14443b1d0(struct s_14443b1d0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v5;
    struct s_1455cdb60_0 *v3;
    uint64_t v4, v6, v7;

    v1 = a1->f0xd0_32;
    if (v1 == 11) {
        v2 = a1->f0xe8_8;
        if (v2 != 0) {
            v3 = (struct s_1455cdb60_0 *)a1->f0xc0_64;
            v4 = (uint64_t)v2 * 272;
            do {
                sub_1455cdb60(v3);
                v3 = ((struct s_1400d0610_32 *)(((char *)((void *)v3)) + 272));
                v4 = v4 - 272;
            } while (v4 != 0);
        }
    } else {
        if (v1 != 5) {
            return;
        }
        v5 = a1->f0xe8_8;
        if (v5 != 0) {
            v6 = a1->f0xc0_64;
            v7 = (uint64_t)v5 * 240;
            do {
                sub_14443b1d0(((struct s_1400d0610_32 *)(v6)));
                v6 = v6 + 240;
                v7 = v7 - 240;
            } while (v7 != 0);
        }
    }
    return;
}

int32_t sub_14443b260(struct s_14443b260_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;

    v1 = a1->f0xe8_8;
    if (v1 != 0) {
        v2 = (void *)a1->f0xc0_64;
        v3 = a1->f0xc8_32;
        v4 = 0;
        v5 = 0;
        v6 = v1;
        for (;;) {
            v5 = v5 + *(uint16_u *)(((char *)(v2)) + v4 + 26);
            if (v6 == 1) {
                return v5;
            }
            v4 = v4 + v3;
            v6 = v6 - 1;
        }
    }
    return 0;
}

uint64_t sub_14443b2a0(uint64_t a1, uint32_t a2)
{
    return sub_1444408c0(a1, a2);
}

void sub_14443b2b0(struct s_14443b2b0_0 *a1, struct s_1447d1420_0 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v6;
    void *v5;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v5 = ((char *)((void *)a1)) + 48;
    switch ((uint64_t)v1) {
    case 0:
        local_b8 = v2;
        local_c8 = v3;
        ((void (*)(FD_ANYARGS))sub_1447d1930)(a2, &local_b8, &local_c8, 32);
        break;
    case 1:
        local_a8 = v3;
        local_98 = v2;
        ((void (*)(FD_ANYARGS))sub_1447d1420)(a2, &local_98, &local_a8, 32);
        break;
    case 2:
        break;
    case 3:
        v6 = *(uint128_t *)v5;
        local_78 = v_fmuladd32x4(v3, v4, v2);
        local_68 = v2;
        local_88 = v6;
        sub_1447d1700(a2, &local_68, &local_78, &local_88);
        break;
    case 4:
        *(uint128_t *)local_48 = v2;
        *(uint128_t *)&local_48[16] = v3;
        *(uint128_t *)&local_48[32] = v4;
        *(uint128_t *)&local_48[48] = *(uint128_t *)v5;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        ((void (*)(FD_ANYARGS))sub_1447d1650)(a2, &local_58, local_48, 32);
        break;
    default:
        __unreachable();
    }
    return;
}

struct s_14443b3b0_16 *sub_14443b3b0(struct s_14443b3b0_0 *a1)
{
    return (struct s_14443b3b0_16 *)a1->f0x8_64;
}

int32_t class_146622de0::vf1(uint64_t a2, uint64_t a3)
{
    struct s_140780d10_0 *v1;
    void *v2;
    v256_t v3, v4;
    uint64_t v5;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_140780d10_0 *)sub_144febb80(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    local_98 = 0;
    v5 = sub_140780d10(v1, ((void *)(this->f0x10_64)), a3, ((uint64_t)(&local_98)), ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v5;
    return v5;
}

uint64_t sub_14443b440(uint64_t a1, uint32_t a2)
{
    return sub_14443be30(a1, a2);
}

uint64_t sub_14443b450(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return sub_14443be20(a1, a2, a3);
}

int32_t sub_14443b460(struct s_14443b460_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_14443b460_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125;
    struct s_144feedf0_0 *v105;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[32];
    uint8_t local_288[112];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14443b460_32 *)a5;
    local_e8 = *(uint128_t *)a4;
    v2 = sub_144fee360(((uint64_t)(a1)), a2, a3, &local_e8, ((uint64_t)(v1)));
    v3 = *(uint128_t *)a3;
    *(uint128_t *)local_2a8 = *(uint128_t *)(((char *)(a3)) + 16);
    v4 = *(uint128_t *)local_2a8;
    local_2b8 = *(uint128_t *)(((char *)(a3)) + 32);
    v5 = local_2b8;
    v6 = v_fsub32x4(v3, v4);
    v7 = v_fsub32x4(v5, v4);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v11, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v12 = rsqrtps(v11);
        v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
        v14 = rcpps(v13);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v8);
    }
    v15 = *(uint128_t *)a2;
    v16 = *(uint128_t *)(((char *)(a2)) + 16);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v18 = *(uint128_t *)a4;
    v19 = v_fsub32x4(v15, v16);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v8), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0);
    if ((a1->f0x1f_8 & 0x20) != 0 && v22 == 0) {
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = sub_140135d00(local_2a8, &local_2b8);
        v4 = *(uint128_t *)local_2a8;
        v5 = local_2b8;
        v22 = v_eq32x4(v23, v23);
        v2 = (uint32_t)v2;
    }
    v24 = v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v3, v4), v5), v18);
    v25 = v_fadd32x4(v18, v_fmax_x86_32x4(v_fmax_x86_32x4(v3, v4), v5));
    v26 = v_fcmp_olt32x4(*(uint128_t *)(((char *)(a2)) + 32), v25) & v_fcmp_olt32x4(v24, *(uint128_u *)(((char *)(a2)) + 48));
    v27 = (uint32_t)v26;
    if ((v_shuffle32x4(v26, v26, 1, 1, 5, 5) & v_shuffle32x4(v27, v27, 0, 0, 0, 0) & v22 & v_shuffle32x4(v26, v26, 2, 2, 6, 6)) == 0) {
        return v2;
    }
    *(uint128_t *)&local_2a8[16] = v19;
    v28 = v_fadd32x4(v18, v17);
    v29 = v_shuffle32x4(v_fmul32x4(v3, v8), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v33);
    v35 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v33), v28) & v_fcmp_olt32x4(0, v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v2;
    }
    v37 = local_2b8;
    v38 = *(uint128_t *)local_2a8;
    *(uint128_t *)&local_288[80] = v34;
    *(uint128_t *)&local_288[96] = v17;
    local_108 = v8;
    local_138 = v3;
    local_148 = v28;
    local_158 = v15;
    local_118 = v37;
    local_168 = v16;
    local_128 = v38;
    sub_144fef0d0(&local_f8, &local_168, &local_158, &local_148, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_2c8)), ((uint64_t)(local_288)), ((uint64_t)(&local_2d8)));
    if (local_f8 == 0) {
        if (__builtin_expect(!!(a1->f0x60_8 != 1), 0)) {
            return (uint64_t)(uint32_t)v2;
        }
        v39 = v_fcmp_olt32x4(v_fsub32x4(v16, v28), v25) & v_fcmp_olt32x4(v24, v_fadd32x4(v28, v16));
        v40 = (uint32_t)v39;
        if ((v_shuffle32x4(v40, v40, 0, 0, 0, 0) & v_shuffle32x4(v39, v39, 1, 1, 5, 5) & v_shuffle32x4(v39, v39, 2, 2, 6, 6)) == 0) {
            return (uint64_t)(uint32_t)v2;
        }
        v41 = v_fsub32x4(v5, v3);
        v42 = v_fsub32x4(v16, v3);
        v43 = v_fsub32x4(v4, v3);
        v44 = v_fsub32x4(v42, v41);
        v45 = v_fsub32x4(v42, v43);
        v46 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v41, v42), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        local_2e8 = v46;
        *(uint128_t *)&local_288[32] = v47;
        v49 = v_shuffle32x4(v_fmul32x4(v43, v45), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v43, v44), 0, 0, 1, 2, 7);
        v51 = v_shuffle32x4(v_fmul32x4(v45, v41), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        *(uint128_t *)&local_288[16] = v50;
        *(uint128_t *)&local_288[48] = v48;
        v54 = v_fadd32x4(v_shuffle32x4(v52, v48, 0, 2, 4, 6), v_shuffle32x4(v52, v48, 1, 3, 5, 7));
        *(uint128_t *)&local_288[64] = v52;
        v55 = v_shuffle32x4(v_fmul32x4(v44, v41), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v51, 0, 2, 4, 6), v_shuffle32x4(v55, v51, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v56, v57, 0, 2, 4, 6), v_shuffle32x4(v56, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v49, v55, 0, 2, 4, 6), v_shuffle32x4(v49, v55, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v59, v48, 0, 2, 4, 6), v_shuffle32x4(v59, v48, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v57, 0, 2, 4, 6), v_shuffle32x4(v64, v57, 1, 3, 5, 7));
        v66 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 7)), v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 6, 7), v63, 0, 4, 1, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), 0, 4, 1, 5), v_shuffle32x4(v58, v58, 0, 2, 5, 7)));
        v67 = local_2e8;
        v68 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
        v69 = *(uint128_u *)&local_288[32];
        v70 = v_fadd32x4(v_shuffle32x4(v67, v69, 0, 2, 4, 6), v_shuffle32x4(v67, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v68, 0, 2, 4, 6), v_shuffle32x4(v70, v68, 1, 3, 5, 7));
        v72 = v_fsub32x4(v71, v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
        local_2e8 = v71;
        v73 = v_shuffle32x4(v72, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), 0, 1, 7, 7);
        v74 = rcpps(v73);
        v75 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v72, 2, 6, 3, 7), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), 0, 4, 1, 5));
        v76 = (uint32_t)v66;
        v77 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle32x4(v66, v66, 2, 2, 6, 6)), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
        v78 = rcpps(v77);
        v79 = v_fmul32x4(v66, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78));
        v80 = v_fcmp_ole32x4(v_shuffle32x4(v66, 0, 0, 5, 6, 7), pshufb(v72, u128(0xf0e0d0c0f0e0d0c, 0xb0a090880808080)));
        v81 = (uint32_t)v80;
        v82 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0) & v_shuffle32x4(v80, v80, 1, 1, 5, 5) & v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v_fsub32x4(v41, v43), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v43), v_fmuladd32x4(v41, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmul32x4(v43, v_shuffle32x4(v79, v79, 1, 1, 5, 5))));
        v83 = *(uint128_u *)&local_288[48];
        v84 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v82, v66, 5, -1, -1, -1), v63, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v57, 0, 2, 4, 6), v_shuffle32x4(0, v57, 1, 3, 5, 7)));
        v85 = (uint32_t)v84;
        v86 = *(uint128_t *)&local_288[16];
        v87 = v_fadd32x4(v_shuffle32x4(v86, 0, 0, 2, 4, 6), v_shuffle32x4(v86, 0, 1, 3, 5, 7));
        v88 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), v63);
        v89 = (uint32_t)v88;
        v90 = *(uint128_t *)&local_288[64];
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v66, 0, 2, 6, 3, 7), v91, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v83, 0, 2, 4, 6), v_shuffle32x4(0, v83, 1, 3, 5, 7)));
        v93 = (uint32_t)v92;
        v94 = (uint32_t)v75;
        v95 = v_fadd32x4(v_shuffle32x4(v51, 0, 0, 2, 4, 6), v_shuffle32x4(v51, 0, 1, 3, 5, 7));
        v96 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), v91);
        v97 = (uint32_t)v96;
        v98 = v_fcmp_ole32x4(local_2e8, 0);
        v99 = (uint32_t)v98;
        v100 = v_fadd32x4(v3, v_select32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0) & v_shuffle32x4(v98, v98, 1, 1, 5, 5), 0, v_select32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0) & v_shuffle32x4(v96, v96, 1, 1, 5, 5), v43, v_select32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0) & v_shuffle32x4(v92, v92, 1, 1, 5, 5) & v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmul32x4(v43, v_shuffle32x4(v94, v94, 0, 0, 0, 0)), v_select32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0) & v_shuffle32x4(v88, v88, 1, 1, 5, 5), v41, v_select32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5) & v_shuffle32x4(v85, v85, 0, 0, 0, 0) & v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v41), v82))))));
        v101 = v_fsub32x4(v16, v100);
        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v104, v_fmul32x4(v28, v28)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            return (uint64_t)(uint32_t)v2;
        }
        if ((v1->f0x60_64 & a1->f0x8_64) != 0) {
            return (uint64_t)(uint32_t)v2;
        }
        local_1d8 = 0;
        v105 = (struct s_144feedf0_0 *)sub_144feeef0(a1, &local_1d8);
        if (__builtin_expect(!!(v105 == NULL), 1)) {
            return ((uint64_t)v105 & 0xffffffffffffff00) | 1;
        }
        v106 = *(uint128_t *)&local_288[80];
        if ((v_fcmp_uge32x4(0, v106) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v107 = v8;
        } else {
            v108 = rsqrtps(v104);
            v109 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108);
            v107 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104), v_fmul32x4(v101, v109), v8);
            v106 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104) & v_fmul32x4(v109, v104);
        }
        v110 = *(uint128_t *)&local_288[96];
        v111 = v_fmuladd32x4(v107, *(uint128_u *)a4, v100);
        local_1c8 = v8;
        v112 = *(uint128_t *)&local_2a8[16];
        local_1f8 = v107;
        local_1e8 = v111;
        v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = rsqrtps(v115);
        local_208 = v_fadd32x4(v_fsub32x4(v110, v106), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v115));
        local_218 = 0;
        v2 = (((uint64_t)(sub_144feedf0(v105, ((struct s_140005a50_0 *)(&local_1e8)), ((struct s_140005a50_0 *)(&local_1f8)), ((struct s_140005a50_0 *)(&local_1c8)), ((uint64_t)(&local_208)), ((uint64_t)(&local_218)), ((uint64_t)(v1))))) & 0xffffffffffffff00) | 1;
        return v2;
    }
    v118 = local_2d8;
    v117 = *(uint128_t *)&local_2a8[16];
    local_198 = v8;
    v119 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = rsqrtps(v121);
    local_188 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v121), v118);
    v123 = v_fmuladd32x4(*(uint128_t *)local_288, v18, local_2c8);
    v124 = *(uint128_t *)local_288;
    local_2d8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118);
    v125 = local_2d8;
    local_1a8 = v124;
    local_178 = v125;
    local_2c8 = v123;
    local_1b8 = local_2c8;
    v2 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_144feed00(a1, &local_1b8, &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(v1))));
    return v2;
}

uint64_t sub_14443bde0(uint64_t a1, uint32_t a2)
{
    return sub_14443be10(a1, a2);
}

uint64_t sub_14443bdf0(uint64_t a1, uint32_t a2)
{
    return sub_14443be00(a1, a2);
}

uint64_t sub_14443be00(uint64_t a1, uint32_t a2)
{
    return (a2 << 8) + a1;
}

uint64_t sub_14443be10(uint64_t a1, uint32_t a2)
{
    return a2 * 80 + a1;
}

uint64_t sub_14443be20(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return a1 * a3 + a2;
}

uint64_t sub_14443be30(uint64_t a1, uint32_t a2)
{
    return (a2 << 4) + a1;
}

void sub_14443be40(struct s_14443e440_0 *a1, struct s_14443e440_1 *a2, uint64_t a3)
{
    sub_14443e430(a1, a2, a3); return;
}

void sub_14443be50(void *a1, void *a2, void *a3, struct s_14443be50_3 *a4, uint64_t a5)
{
    struct s_14443be50_32 *v1;
    uint128_t v2, v3, v4, v5;
    uint8_t local_78[112];

    v1 = (struct s_14443be50_32 *)a5;
    v2 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    *(ptr_u *)local_78 = v1;
    *(ptr_u *)&local_78[8] = a4;
    *(uint128_t *)&local_78[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a4)) + 64));
    *(uint128_t *)&local_78[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a4)) + 32));
    v5 = *(uint32_u *)(v1->f0x8_64 + 36);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)&local_78[64] = v2;
    *(uint128_t *)&local_78[80] = v_fsub32x4(v3, v2);
    *(uint128_t *)&local_78[96] = v4;
    sub_14443cf50(a4->f0x50_64, local_78);
    return;
}

void sub_14443bed0(void *a1, void *a2, void *a3, struct s_14443bed0_3 *a4, uint64_t a5)
{
    struct s_14443bed0_32 *v1;
    uint128_t v2, v3, v4, v5;
    uint8_t local_78[112];

    v1 = (struct s_14443bed0_32 *)a5;
    v2 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    *(ptr_u *)local_78 = v1;
    *(ptr_u *)&local_78[8] = a4;
    *(uint128_t *)&local_78[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a4)) + 64));
    *(uint128_t *)&local_78[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a4)) + 32));
    v5 = *(uint32_u *)(v1->f0x8_64 + 36);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)&local_78[64] = v2;
    *(uint128_t *)&local_78[80] = v_fsub32x4(v3, v2);
    *(uint128_t *)&local_78[96] = v4;
    sub_14443c230(a4->f0x50_64, local_78);
    return;
}

uint64_t sub_14443bf50(struct s_14443bf50_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    uint32_t v46;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = *(uint128_t *)(((char *)(a2)) + 32);
    v5 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_shuffle32x4(v_fmul32x4(v2, 0x3f800000), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, 0x3f800000), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v3, 0x3f800000), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v2, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v3, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v6, v8, 0, 2, 4, 6), v_shuffle32x4(v6, v8, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v_fmul32x4(v4, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v10, 0, 2, 4, 6), v_shuffle32x4(v13, v10, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v2, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v4, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_fsub32x4(v1, v5), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6));
    v22 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v24 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = v_shuffle32x4(v24, v23, 0, 4, 1, 5);
    v26 = v_zext32to64x2((uint64_t)v22);
    v27 = a1->f0x0_32;
    v28 = a1->f0x4_32;
    v29 = (uint32_t)v21;
    v30 = v_fadd32x4(v_shuffle32x4(v16, 0, 0, 2, 4, 6), v_shuffle32x4(v16, 0, 1, 3, 5, 7));
    v31 = a1->f0x8_32;
    v32 = v_fadd32x4(v_shuffle32x4(v6, v9, 0, 2, 4, 6), v_shuffle32x4(v6, v9, 1, 3, 5, 7));
    v33 = v_fsub32x4(v5, *(uint128_u *)(((char *)(a2)) + 48));
    v34 = v_fadd32x4(v_shuffle32x4(v17, 0, 0, 2, 4, 6), v_shuffle32x4(v17, 0, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v2, v33), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v3, v33), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v8, v10, 0, 2, 4, 6), v_shuffle32x4(v8, v10, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v7, v13, 0, 2, 4, 6), v_shuffle32x4(v7, v13, 1, 3, 5, 7));
    v42 = v_shuffle32x4(v_fmul32x4(v4, v33), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v18, 0, 0, 2, 4, 6), v_shuffle32x4(v18, 0, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v42, v36, 0, 2, 4, 6), v_shuffle32x4(v42, v36, 1, 3, 5, 7));
    v46 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v41, v43, 0, 2, 4, 6), v_shuffle32x4(v41, v43, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v39, v34, 0, 2, 4, 6), v_shuffle32x4(v39, v34, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v32, v30, 0, 2, 4, 6), v_shuffle32x4(v32, v30, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21)))) & v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v38, v45, 0, 2, 4, 6), v_shuffle32x4(v38, v45, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)a1)))));
    return ((uint64_t)v46 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v46 & 7) != 0);
}

void sub_14443c230(uint64_t a1, void *a2)
{
    void *v1, *v3, *v7, *v10, *v12, *v27, *v41;
    uint128_t v2, v4, v6, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v32, v33, v37, v38, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v86;
    uint64_t v5, v36, v39, v42, v46, v78, v79, v84, v85;
    float v29, v75, v76;
    uint32_t v30, v31, v80;
    struct s_14443c230_32 *v34;
    uint8_t v35;
    bool v40, v77;
    uint16_t v81;
    struct s_14443c230_33 *v82;
    struct s_14443c850_0 *v83;
    uint8_t local_3148[64];
    uint8_t local_3108[4152];

    __chkstk();
    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + 32;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a2)) + 48;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 6;
    *(uint128_t *)local_3108 = *(uint128_t *)(a1 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 5) & 0xfffffffffffffff0);
    v6 = v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint128_t *)local_3108 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v7 = ((char *)(a2)) + 96;
    v8 = *(uint128_t *)v7;
    v9 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v4), v_fneg32x4(v8));
    v10 = ((char *)(a2)) + 80;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)(a2)) + 64;
    v13 = *(uint128_t *)v12;
    v14 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4), v8);
    v15 = rcpps(v11);
    *(uint64_u *)&local_3108[32] = 0x8000000080000000;
    *(uint64_u *)&local_3108[40] = 0x8000000080000000;
    v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fcmp_olt32x4(v16, v11);
    v18 = v_fsub32x4(v_select32x4(v17, v9, v14), v13);
    v19 = v_fsub32x4(v_select32x4(v17, v14, v9), v13);
    v20 = v_fcmp_oeq32x4(v11, v16);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v22 = v_select32x4(v20, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v18, v21));
    v23 = v_select32x4(v20, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v18, v19)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v19, v21));
    v24 = (uint32_t)v22;
    v25 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
    v26 = (uint32_t)v23;
    v27 = ((char *)(a2)) + 16;
    v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6));
    v29 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v25, v28) & v_fcmp_ole32x4(v25, *(uint128_u *)v27), v_fmax_x86_32x4(v25, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    if (!(v29 >= 0.0f)) {
        return;
    }
    *(uint64_u *)&local_3108[4144] = a1;
    *(float_u *)&local_3108[48] = v29;
    v30 = 1;
    do {
        v31 = v30 - 1;
        v32 = *(uint128_t *)v27;
        v33 = *(uint32_u *)(local_3148 + ((uint64_t)v31 << 2) + 112);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v30 = v31;
            continue;
        }
        v34 = ((struct s_14010f240_34 *)(*(ptr_u *)(local_3148 + ((uint64_t)v31 << 3) + 4208)));
        v35 = v34->f0xe_8;
        if (v35 == 0) {
            v36 = (uint64_t)v34 + 16;
            v37 = *(uint128_t *)v1;
            v38 = *(uint128_t *)v3;
            v39 = (uint64_t)v34 + 22;
            v40 = v34->f0x1e_8 != 0;
            v41 = ((char *)((void *)v34)) + ((v40 | (v40 ? 0 : (uint32_t)v34->f0x1c_16)) << 4);
            v42 = (uint64_t)v41 + 16;
            *(uint128_t *)local_3108 = *(uint128_t *)(v36 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 21) & 0xfffffffffffffff0);
            v43 = v_fmuladd32x4(v37, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v36 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v38);
            *(uint128_t *)local_3108 = *(uint128_t *)(v39 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 27) & 0xfffffffffffffff0);
            v44 = *(uint128_t *)v7;
            v45 = *(uint128_t *)v10;
            v46 = (uint64_t)v41 + 22;
            v47 = v45 ^ *(uint128_u *)&local_3108[32];
            v48 = v_fneg32x4(v44);
            v49 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v43, v48);
            v50 = *(uint128_t *)v12;
            v51 = v_fcmp_olt32x4(v47, v45);
            v52 = v_fcmp_oeq32x4(v45, v47);
            v53 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v37, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v39 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v38), v44);
            v54 = v_fsub32x4(v_select32x4(v51, v49, v53), v50);
            v55 = v_fsub32x4(v_select32x4(v51, v53, v49), v50);
            v56 = rcpps(v45);
            v57 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56);
            v58 = v_select32x4(v52, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v57, v54));
            v59 = v_select32x4(v52, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v55, v54)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v55, v57));
            v60 = (uint32_t)v58;
            v61 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 1, 1, 5, 5)), v_shuffle32x4(v58, v58, 2, 2, 6, 6));
            *(uint128_t *)local_3108 = *(uint128_t *)(v42 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v41 + 21) & 0xfffffffffffffff0);
            v62 = v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v42 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_3108 = *(uint128_t *)(v46 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v41 + 27) & 0xfffffffffffffff0);
            v63 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v37, v_sitof32x4(v_ashr32x4(v62, 16)), v38), v48);
            v64 = (uint32_t)v59;
            v65 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 2, 2, 6, 6));
            v66 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v37, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v46 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v38), v44);
            v67 = v_fsub32x4(v_select32x4(v51, v63, v66), v50);
            v68 = v_fsub32x4(v_select32x4(v51, v66, v63), v50);
            v69 = v_select32x4(v52, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v57, v67));
            v70 = v_select32x4(v52, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v67, v68)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v57, v68));
            v71 = (uint32_t)v69;
            v72 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 1, 1, 5, 5)), v_shuffle32x4(v69, v69, 2, 2, 6, 6));
            v73 = (uint32_t)v70;
            v74 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 1, 1, 5, 5)), v_shuffle32x4(v70, v70, 2, 2, 6, 6));
            v75 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v74) & v_fcmp_ole32x4(v72, v32) & v_fcmp_olt32x4(v72, v74), v_fmax_x86_32x4(v72, 0), 0xff7fffff));
            v76 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v65) & v_fcmp_ole32x4(v61, v32) & v_fcmp_olt32x4(v61, v65), v_fmax_x86_32x4(v61, 0), 0xff7fffff));
            v77 = v75 > v76;
            v78 = (uint32_t)(v31 + (uint64_t)v77);
            v79 = ((uint32_t)v77 ^ 1) + v31;
            *(float_u *)(local_3148 + (v78 << 2) + 112) = v76;
            *(uint64_u *)(local_3148 + (v78 << 3) + 4208) = v36;
            *(float_u *)(local_3148 + (v79 << 2) + 112) = v75;
            *(uint64_u *)(local_3148 + (v79 << 3) + 4208) = v42;
            v30 = v30 - !(v76 >= 0.0f) + 1 - !(v75 >= 0.0f);
        } else {
            v80 = v34->f0xc_16;
            v81 = v35;
            do {
                v82 = ((struct s_14443c230_33 *)(*(ptr_u *)a2));
                v83 = (struct s_14443c850_0 *)v82->f0x0_64;
                v84 = v82->f0x20_64;
                *(uint128_t *)local_3108 = *(uint128_t *)(((char *)((void *)v82)) + 48);
                v85 = sub_14443c850(v83, ((struct s_1400d0610_32 *)(v82->f0x8_64)), ((struct s_140103c40_33 *)(v82->f0x10_64)), (uint16_t)v80, v82->f0x18_64, ((uint64_t)(local_3108)), v84);
                v82->f0x40_8 = v82->f0x40_8 | (uint8_t)v85;
                v80 = v80 + 1;
                v81 = v81 - 1;
            } while (v81 != 0);
            v86 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 36);
            *(uint128_t *)v27 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            v30 = v31;
        }
    } while (v30 != 0);
    return;
}

int32_t sub_14443c850(struct s_14443c850_0 *a1, struct s_1414f1030_0 *a2, struct s_14443c850_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t xmm8;
    struct s_14443c850_32 *v1;
    struct s_14443c850_33 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v48;
    struct s_14443c850_34 *v7;
    void *v8, *v16, *v18, *v21, *v22, *v30, *v36, *v54;
    uint64_t v9, v10, v11, v12, v13, v14, v29, v35, v49, v50, v51, v52, v53, v55;
    v256_t v15, v17, v33, v34;
    uint128_t v19, v20, v26, v27, v28, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    double v23, v24, v25, v31;
    uint8_t local_2b28[80];
    uint8_t local_2ad8[16];
    uint8_t local_2ac8[80];
    uint8_t local_2a58[6296];
    uint8_t local_218[132];
    uint8_t local_188[26];
    uint128_t local_168;
    uint8_t local_158[104];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[24];
    uint16_t local_6a;

    __chkstk();
    local_6a = a4;
    v1 = (struct s_14443c850_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_14443c850_33 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 >= 2) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((void *)(((uint32_t)v3 << 1) + v2->f0x18_64)), &local_6a, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_14443c850_34 *)a7;
    v8 = (void *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (__builtin_expect(!!(a1->f0x490_8 == 1), 0)) {
        *(ptr_u *)&local_88[16] = a2;
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (v11 == 0) {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        } else {
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
            a4 = (uint32_t)a4;
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        a2 = ((struct s_1400d0610_32 *)(*(ptr_u *)&local_88[16]));
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = ((char *)((void *)v7)) + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_158[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_158[32] = v17;
    *(v256_u *)local_158 = v15;
    *(uint16_u *)&local_158[78] = a4;
    *(uint64_u *)&local_158[96] = v9;
    if ((*(uint8_t *)(((char *)(v8)) + 3) & 7) == 0) {
        v18 = (void *)v1->f0xb0_64;
        v19 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        v20 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        v21 = (void *)a6;
        v22 = ((char *)(v18)) + (uint64_t)*(uint16_u *)(((char *)(v8)) + 4) * 6;
        v23 = (double)as_f32((uint32_t)v19);
        v24 = (double)as_f32((uint32_t)v20);
        v25 = f64_fma(v23, (double)(int32_t)*(int16_u *)v22, v24);
        v26 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v19, v19, 1, 2, 6, 7));
        v27 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v20, v20, 1, 2, 6, 7));
        v28 = insert128(insert128(xmm4, as_u64(v25), 0, 64), as_u32((float)v25), 0, 32);
        v29 = v_fconvert64to32x2(v_fmuladd64x2(v26, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v22)) + 2))), v27));
        *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(insert128(v28, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v28, 0, 1, 2, 4);
        v30 = ((char *)(v18)) + (uint64_t)*(uint16_u *)(((char *)(v8)) + 6) * 6;
        v31 = f64_fma(v23, (double)(int32_t)*(int16_u *)v30, v24);
        v32 = insert128(insert128(xmm8, as_u64(v31), 0, 64), as_u32((float)v31), 0, 32);
        v33 = v_shuffle64x4(v_shuffle64x4(zext256_128(v26), zext256_128(v26), 0, 0, 1, 3), zext256_128(insert128(v19, as_u64(v23), 0, 64)), 4, 1, 2, 3);
        v34 = v_shuffle64x4(v_shuffle64x4(zext256_128(v27), zext256_128(v27), 0, 0, 1, 3), zext256_128(insert128(v20, as_u64(v24), 0, 64)), 4, 1, 2, 3);
        v35 = v_fconvert64to32x2(v_fmuladd64x2(v26, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v30)) + 2))), v27));
        *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v32, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v32, 0, 1, 2, 4);
        v36 = ((char *)(v18)) + (uint64_t)*(uint16_u *)(((char *)(v8)) + 8) * 6;
        v37 = insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(((char *)(v36)) + 4), 32, 16);
        *(uint128_t *)&local_e8[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v37, v37, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v33, v33, 0, 1, 2, 0), v_shuffle64x4(v34, v34, 0, 1, 2, 0)));
        if (a1->f0x48d_8 == 1 && v1->f0x143_8 == 1) {
            v38 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            v39 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            v40 = *(uint128_t *)(((char *)((void *)a2)) + 160);
            *(uint32_u *)&local_218[128] = 3;
            *(ptr_u *)local_188 = v1;
            *(ptr_u *)&local_188[8] = local_158;
            *(ptr_u *)&local_188[16] = local_218;
            *(uint16_u *)&local_188[24] = a4;
            *(uint64_u *)&local_2a58[6288] = 250;
            v41 = v_fsub32x4(v39, v38);
            *(uint128_t *)local_218 = v38;
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            *(v256_u *)local_b8 = *(v256_u *)&g_149e4ec88;
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
            v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v46, v44);
            *(uint128_t *)&local_218[16] = v_fcmp_une32x4(v47, 0) & v_fmul32x4(v46, v41);
            *(uint128_t *)&local_218[32] = v47;
            *(uint128_t *)&local_218[48] = v40;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_b8[24]))(local_b8, local_188, local_2ad8, v47, 400)   != 0), 0)) {
                v48 = *(uint32_u *)&local_2a58[6292];
                if (v48 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v49 = (uint64_t)v48 << 4;
                v50 = 0;
                v14 = 0;
                do {
                    v51 = (uint64_t)local_2a58 + v50;
                    v52 = (uint32_t)*(uint16_u *)(v51 + 6302) << 4;
                    *(uint128_t *)local_b8 = *(uint128_t *)(local_2ac8 + ((uint32_t)*(uint16_u *)(v51 + 6300) << 4));
                    v53 = (uint32_t)*(uint16_u *)(v51 + 6304) << 4;
                    *(uint128_t *)&local_b8[16] = *(uint128_t *)(local_2ac8 + v52);
                    v54 = (void *)a6;
                    *(uint128_t *)&local_b8[32] = *(uint128_t *)(local_2ac8 + v53);
                    *(uint128_t *)local_88 = *(uint128_t *)v54;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_1414f0f10(a2, a3, local_b8, local_88, ((uint64_t)(local_158))));
                    v50 = v50 + 16;
                } while (v49 != v50);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
        }
        local_168 = *(uint128_t *)v21;
        v55 = sub_1414f0f10(a2, a3, local_e8, &local_168, ((uint64_t)(local_158)));
    } else {
        sub_14010e720(v1, ((struct s_14010e720_1 *)(v8)), ((struct class_14667b090 *)(local_2ad8)), local_218);
        *(uint32_u *)&local_2ac8[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2ac8[60] = v9;
        __chkstk();
        v56 = *(uint128_t *)&local_218[48];
        v57 = *(uint128_t *)local_218;
        v58 = *(uint128_t *)&local_218[32];
        v59 = *(uint128_t *)&local_218[16];
        v60 = *(uint32_u *)&local_218[40];
        v61 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 64), v56);
        v62 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
        v63 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
        v64 = v_shuffle32x4(v_shuffle32x4(v57, v58, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v65 = v_shuffle32x4(v62, v63, 0, 4, 1, 5);
        v66 = v_shuffle32x4(v62, v63, 2, 6, 3, 7);
        v67 = (uint32_t)v61;
        v68 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 48), v56);
        v69 = (uint32_t)v68;
        v70 = *(uint32_u *)&local_218[16];
        *(uint128_t *)&local_2b28[48] = v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v65)));
        *(uint128_t *)&local_2b28[64] = v_fmuladd32x4(v64, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
        v71 = a3->f0x0_32;
        v72 = a3->f0x4_32;
        v73 = a3->f0x14_32;
        v74 = a3->f0x10_32;
        v75 = a3->f0x20_32;
        v76 = a3->f0x24_32;
        v77 = a3->f0x8_32;
        v78 = *(uint32_u *)local_218;
        v79 = a3->f0x18_32;
        v80 = a3->f0x28_32;
        *(uint128_t *)local_2b28 = v_fmuladd32x4(v64, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v65)));
        v81 = *(uint32_u *)&local_218[20];
        *(uint128_t *)&local_2b28[16] = v_fmuladd32x4(v64, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v65)));
        v82 = *(uint32_u *)&local_218[4];
        *(uint128_t *)&local_2b28[32] = v_fmuladd32x4(v64, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v65)));
        v83 = *(uint128_t *)v7;
        v84 = *(uint128_t *)(((char *)((void *)v7)) + 16);
        v85 = *(uint32_u *)&local_218[32];
        v86 = *(uint32_u *)&local_218[24];
        v87 = *(uint32_u *)&local_218[36];
        v88 = *(uint32_u *)&local_218[48];
        v89 = *(uint32_u *)&local_218[52];
        v90 = v_fmuladd32x4(v84, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 48)));
        v91 = *(uint128_t *)v16;
        v92 = *(uint32_u *)&local_218[8];
        v93 = *(uint32_u *)&local_218[56];
        *(uint128_t *)local_158 = v_fmuladd32x4(v91, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v83, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        *(uint128_t *)&local_158[16] = v_fmuladd32x4(v91, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v83, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
        *(uint128_t *)&local_158[32] = v_fmuladd32x4(v91, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v83, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        *(uint128_t *)&local_158[48] = v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v90);
        v55 = sub_1414f1030(a2, local_2b28, ((uint64_t)(local_2ad8)), local_158);
    }
    v14 = (uint32_t)v55;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

void sub_14443cf50(uint64_t a1, void *a2)
{
    void *v1, *v3, *v7, *v10, *v12, *v27, *v41;
    uint128_t v2, v4, v6, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v32, v33, v37, v38, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v86;
    uint64_t v5, v36, v39, v42, v46, v78, v79, v84, v85;
    float v29, v75, v76;
    uint32_t v30, v31, v80;
    struct s_14443cf50_32 *v34;
    uint8_t v35;
    bool v40, v77;
    uint16_t v81;
    struct s_14443cf50_33 *v82;
    struct s_14443d570_0 *v83;
    uint8_t local_3148[64];
    uint8_t local_3108[4152];

    __chkstk();
    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + 32;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a2)) + 48;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 6;
    *(uint128_t *)local_3108 = *(uint128_t *)(a1 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 5) & 0xfffffffffffffff0);
    v6 = v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint128_t *)local_3108 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v7 = ((char *)(a2)) + 96;
    v8 = *(uint128_t *)v7;
    v9 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v4), v_fneg32x4(v8));
    v10 = ((char *)(a2)) + 80;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)(a2)) + 64;
    v13 = *(uint128_t *)v12;
    v14 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4), v8);
    v15 = rcpps(v11);
    *(uint64_u *)&local_3108[32] = 0x8000000080000000;
    *(uint64_u *)&local_3108[40] = 0x8000000080000000;
    v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fcmp_olt32x4(v16, v11);
    v18 = v_fsub32x4(v_select32x4(v17, v9, v14), v13);
    v19 = v_fsub32x4(v_select32x4(v17, v14, v9), v13);
    v20 = v_fcmp_oeq32x4(v11, v16);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v22 = v_select32x4(v20, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v18, v21));
    v23 = v_select32x4(v20, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v18, v19)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v19, v21));
    v24 = (uint32_t)v22;
    v25 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
    v26 = (uint32_t)v23;
    v27 = ((char *)(a2)) + 16;
    v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6));
    v29 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v25, v28) & v_fcmp_ole32x4(v25, *(uint128_u *)v27), v_fmax_x86_32x4(v25, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    if (!(v29 >= 0.0f)) {
        return;
    }
    *(uint64_u *)&local_3108[4144] = a1;
    *(float_u *)&local_3108[48] = v29;
    v30 = 1;
    do {
        v31 = v30 - 1;
        v32 = *(uint128_t *)v27;
        v33 = *(uint32_u *)(local_3148 + ((uint64_t)v31 << 2) + 112);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v30 = v31;
            continue;
        }
        v34 = ((struct s_14010f240_34 *)(*(ptr_u *)(local_3148 + ((uint64_t)v31 << 3) + 4208)));
        v35 = v34->f0xe_8;
        if (v35 == 0) {
            v36 = (uint64_t)v34 + 16;
            v37 = *(uint128_t *)v1;
            v38 = *(uint128_t *)v3;
            v39 = (uint64_t)v34 + 22;
            v40 = v34->f0x1e_8 != 0;
            v41 = ((char *)((void *)v34)) + ((v40 | (v40 ? 0 : (uint32_t)v34->f0x1c_16)) << 4);
            v42 = (uint64_t)v41 + 16;
            *(uint128_t *)local_3108 = *(uint128_t *)(v36 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 21) & 0xfffffffffffffff0);
            v43 = v_fmuladd32x4(v37, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v36 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v38);
            *(uint128_t *)local_3108 = *(uint128_t *)(v39 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 27) & 0xfffffffffffffff0);
            v44 = *(uint128_t *)v7;
            v45 = *(uint128_t *)v10;
            v46 = (uint64_t)v41 + 22;
            v47 = v45 ^ *(uint128_u *)&local_3108[32];
            v48 = v_fneg32x4(v44);
            v49 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v43, v48);
            v50 = *(uint128_t *)v12;
            v51 = v_fcmp_olt32x4(v47, v45);
            v52 = v_fcmp_oeq32x4(v45, v47);
            v53 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v37, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v39 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v38), v44);
            v54 = v_fsub32x4(v_select32x4(v51, v49, v53), v50);
            v55 = v_fsub32x4(v_select32x4(v51, v53, v49), v50);
            v56 = rcpps(v45);
            v57 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56);
            v58 = v_select32x4(v52, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v57, v54));
            v59 = v_select32x4(v52, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v55, v54)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v55, v57));
            v60 = (uint32_t)v58;
            v61 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 1, 1, 5, 5)), v_shuffle32x4(v58, v58, 2, 2, 6, 6));
            *(uint128_t *)local_3108 = *(uint128_t *)(v42 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v41 + 21) & 0xfffffffffffffff0);
            v62 = v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v42 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_3108 = *(uint128_t *)(v46 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v41 + 27) & 0xfffffffffffffff0);
            v63 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v37, v_sitof32x4(v_ashr32x4(v62, 16)), v38), v48);
            v64 = (uint32_t)v59;
            v65 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 2, 2, 6, 6));
            v66 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v37, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v46 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v38), v44);
            v67 = v_fsub32x4(v_select32x4(v51, v63, v66), v50);
            v68 = v_fsub32x4(v_select32x4(v51, v66, v63), v50);
            v69 = v_select32x4(v52, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v57, v67));
            v70 = v_select32x4(v52, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v67, v68)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v57, v68));
            v71 = (uint32_t)v69;
            v72 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 1, 1, 5, 5)), v_shuffle32x4(v69, v69, 2, 2, 6, 6));
            v73 = (uint32_t)v70;
            v74 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 1, 1, 5, 5)), v_shuffle32x4(v70, v70, 2, 2, 6, 6));
            v75 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v74) & v_fcmp_ole32x4(v72, v32) & v_fcmp_olt32x4(v72, v74), v_fmax_x86_32x4(v72, 0), 0xff7fffff));
            v76 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v65) & v_fcmp_ole32x4(v61, v32) & v_fcmp_olt32x4(v61, v65), v_fmax_x86_32x4(v61, 0), 0xff7fffff));
            v77 = v75 > v76;
            v78 = (uint32_t)(v31 + (uint64_t)v77);
            v79 = ((uint32_t)v77 ^ 1) + v31;
            *(float_u *)(local_3148 + (v78 << 2) + 112) = v76;
            *(uint64_u *)(local_3148 + (v78 << 3) + 4208) = v36;
            *(float_u *)(local_3148 + (v79 << 2) + 112) = v75;
            *(uint64_u *)(local_3148 + (v79 << 3) + 4208) = v42;
            v30 = v30 - !(v76 >= 0.0f) + 1 - !(v75 >= 0.0f);
        } else {
            v80 = v34->f0xc_16;
            v81 = v35;
            do {
                v82 = ((struct s_14443cf50_33 *)(*(ptr_u *)a2));
                v83 = (struct s_14443d570_0 *)v82->f0x0_64;
                v84 = v82->f0x20_64;
                *(uint128_t *)local_3108 = *(uint128_t *)(((char *)((void *)v82)) + 48);
                v85 = sub_14443d570(v83, ((struct s_1400d0610_32 *)(v82->f0x8_64)), ((void *)(v82->f0x10_64)), (uint16_t)v80, v82->f0x18_64, ((uint64_t)(local_3108)), v84);
                v82->f0x40_8 = v82->f0x40_8 | (uint8_t)v85;
                v80 = v80 + 1;
                v81 = v81 - 1;
            } while (v81 != 0);
            v86 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 36);
            *(uint128_t *)v27 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
            v30 = v31;
        }
    } while (v30 != 0);
    return;
}

int32_t sub_14443d570(struct s_14443d570_0 *a1, struct s_14443b460_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    struct s_14443d570_32 *v1;
    struct s_14443d570_33 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v48;
    struct s_14443d570_34 *v7;
    struct s_14443d570_35 *v8;
    uint64_t v9, v10, v11, v12, v13, v14, v29, v35, v49, v50, v51, v52, v53, v55;
    v256_t v15, v17, v33, v34;
    void *v16, *v18, *v21, *v22, *v30, *v36, *v54;
    uint128_t v19, v20, v26, v27, v28, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    double v23, v24, v25, v31;
    uint8_t local_2b98[64];
    uint8_t local_2b58[16];
    uint8_t local_2b48[80];
    uint8_t local_2ad8[6296];
    uint8_t local_298[132];
    uint8_t local_208[26];
    uint128_t local_1e8;
    uint8_t local_1d8[104];
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint8_t local_108[24];
    uint16_t local_ea;

    __chkstk();
    local_ea = a4;
    v1 = (struct s_14443d570_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_14443d570_33 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 >= 2) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((void *)(((uint32_t)v3 << 1) + v2->f0x18_64)), &local_ea, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_14443d570_34 *)a7;
    v8 = (struct s_14443d570_35 *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (__builtin_expect(!!(a1->f0x490_8 == 1), 0)) {
        *(ptr_u *)&local_108[16] = v8;
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (v11 == 0) {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        } else {
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
            a4 = (uint32_t)a4;
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v8 = ((struct s_14010e720_1 *)(*(ptr_u *)&local_108[16]));
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = ((char *)((void *)v7)) + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_1d8[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_1d8[32] = v17;
    *(v256_u *)local_1d8 = v15;
    *(uint16_u *)&local_1d8[78] = a4;
    *(uint64_u *)&local_1d8[96] = v9;
    if ((v8->f0x3_8 & 7) == 0) {
        v18 = (void *)v1->f0xb0_64;
        v19 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        v20 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        v21 = (void *)a6;
        v22 = ((char *)(v18)) + (uint64_t)v8->f0x4_16 * 6;
        v23 = (double)as_f32((uint32_t)v19);
        v24 = (double)as_f32((uint32_t)v20);
        v25 = f64_fma(v23, (double)(int32_t)*(int16_u *)v22, v24);
        v26 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v19, v19, 1, 2, 6, 7));
        v27 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v20, v20, 1, 2, 6, 7));
        v28 = insert128(insert128(xmm4, as_u64(v25), 0, 64), as_u32((float)v25), 0, 32);
        v29 = v_fconvert64to32x2(v_fmuladd64x2(v26, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v22)) + 2))), v27));
        *(uint128_t *)local_168 = v_shuffle32x4(v_shuffle32x4(insert128(v28, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v28, 0, 1, 2, 4);
        v30 = ((char *)(v18)) + (uint64_t)v8->f0x6_16 * 6;
        v31 = f64_fma(v23, (double)(int32_t)*(int16_u *)v30, v24);
        v32 = insert128((uint128_t)as_u64(v31), as_u32((float)v31), 0, 32);
        v33 = v_shuffle64x4(v_shuffle64x4(zext256_128(v26), zext256_128(v26), 0, 0, 1, 3), zext256_128(insert128(v19, as_u64(v23), 0, 64)), 4, 1, 2, 3);
        v34 = v_shuffle64x4(v_shuffle64x4(zext256_128(v27), zext256_128(v27), 0, 0, 1, 3), zext256_128(insert128(v20, as_u64(v24), 0, 64)), 4, 1, 2, 3);
        v35 = v_fconvert64to32x2(v_fmuladd64x2(v26, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v30)) + 2))), v27));
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(insert128(v32, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v32, 0, 1, 2, 4);
        v36 = ((char *)(v18)) + (uint64_t)v8->f0x8_16 * 6;
        v37 = insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(((char *)(v36)) + 4), 32, 16);
        *(uint128_t *)&local_168[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v37, v37, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v33, v33, 0, 1, 2, 0), v_shuffle64x4(v34, v34, 0, 1, 2, 0)));
        if (a1->f0x48d_8 == 1 && v1->f0x143_8 == 1) {
            v38 = *(uint128_t *)a3;
            v39 = *(uint128_t *)(((char *)(a3)) + 16);
            v40 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            *(uint32_u *)&local_298[128] = 3;
            *(ptr_u *)local_208 = v1;
            *(ptr_u *)&local_208[8] = local_1d8;
            *(ptr_u *)&local_208[16] = local_298;
            *(uint16_u *)&local_208[24] = a4;
            *(uint64_u *)&local_2ad8[6288] = 250;
            v41 = v_fsub32x4(v39, v38);
            *(uint128_t *)local_298 = v38;
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            *(v256_u *)local_138 = *(v256_u *)&g_149e4ec88;
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
            v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v46, v44);
            *(uint128_t *)&local_298[16] = v_fcmp_une32x4(v47, 0) & v_fmul32x4(v46, v41);
            *(uint128_t *)&local_298[32] = v47;
            *(uint128_t *)&local_298[48] = v40;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_138[24]))(local_138, local_208, local_2b58, v47, 400)   != 0), 0)) {
                v48 = *(uint32_u *)&local_2ad8[6292];
                if (v48 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v49 = (uint64_t)v48 << 4;
                v50 = 0;
                v14 = 0;
                do {
                    v51 = (uint64_t)local_2ad8 + v50;
                    v52 = (uint32_t)*(uint16_u *)(v51 + 6302) << 4;
                    *(uint128_t *)local_138 = *(uint128_t *)(local_2b48 + ((uint32_t)*(uint16_u *)(v51 + 6300) << 4));
                    v53 = (uint32_t)*(uint16_u *)(v51 + 6304) << 4;
                    *(uint128_t *)&local_138[16] = *(uint128_t *)(local_2b48 + v52);
                    v54 = (void *)a6;
                    *(uint128_t *)&local_138[32] = *(uint128_t *)(local_2b48 + v53);
                    *(uint128_t *)local_108 = *(uint128_t *)v54;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_14443b460(a2, a3, local_138, local_108, ((uint64_t)(local_1d8))));
                    v50 = v50 + 16;
                } while (v49 != v50);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
        }
        local_1e8 = *(uint128_t *)v21;
        v55 = sub_14443b460(a2, a3, local_168, &local_1e8, ((uint64_t)(local_1d8)));
    } else {
        sub_14010e720(v1, v8, ((struct class_14667b090 *)(local_2b58)), local_298);
        *(uint32_u *)&local_2b48[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2b48[60] = v9;
        __chkstk();
        v56 = *(uint128_t *)&local_298[48];
        v57 = *(uint128_t *)local_298;
        v58 = *(uint128_t *)&local_298[32];
        v59 = *(uint128_t *)&local_298[16];
        v60 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v61 = *(uint32_u *)&local_298[32];
        v62 = *(uint32_u *)&local_298[36];
        v63 = *(uint32_u *)&local_298[52];
        v64 = *(uint32_u *)&local_298[40];
        v65 = *(uint32_u *)&local_298[56];
        v66 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 16), v56);
        v67 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
        v68 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
        v69 = v_fsub32x4(*(uint128_t *)a3, v56);
        v70 = v_shuffle32x4(v_shuffle32x4(v57, v58, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v71 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
        v72 = v_shuffle32x4(v67, v68, 2, 6, 3, 7);
        v73 = *(uint32_u *)&local_298[24];
        v74 = (uint32_t)v66;
        v75 = *(uint32_u *)&local_298[20];
        v76 = v_fmuladd32x4(v70, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v71, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
        v77 = (uint32_t)v69;
        v78 = *(uint32_u *)&local_298[4];
        v79 = *(uint32_u *)&local_298[16];
        v80 = *(uint32_u *)&local_298[8];
        v81 = v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v71)));
        v82 = *(uint32_u *)local_298;
        v83 = *(uint32_u *)&local_298[48];
        *(uint128_t *)local_2b98 = v81;
        *(uint128_t *)&local_2b98[16] = v76;
        *(uint128_t *)&local_2b98[32] = v_fsub32x4(v_fmin_x86_32x4(v81, v76), v60);
        *(uint128_t *)&local_2b98[48] = v_fadd32x4(v_fmax_x86_32x4(v81, v76), v60);
        v84 = *(uint128_t *)v7;
        v85 = *(uint128_t *)(((char *)((void *)v7)) + 16);
        v86 = *(uint128_t *)v16;
        v87 = v_fmuladd32x4(v86, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 48))));
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v86, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v84, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[16] = v_fmuladd32x4(v86, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v84, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[32] = v_fmuladd32x4(v86, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v84)));
        *(uint128_t *)&local_1d8[48] = v87;
        v55 = sub_14443dcb0(a2, local_2b98, ((struct s_14443dcb0_2 *)(local_2b58)), local_1d8);
    }
    v14 = (uint32_t)v55;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

int32_t sub_14443dcb0(struct s_14443dcb0_0 *a1, void *a2, struct s_14443dcb0_2 *a3, void *a4)
{
    uint64_t v1, v6, v13, v20, v21, v22, v23, v25;
    void *v2, *v4;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v24, v26, v27, v28, v29,
        v30;
    uint16_t local_16a;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = sub_144feca00(a1, a2, a3, a4);
    v2 = ((char *)((void *)a1)) + 80;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(a2)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = (uint32_t)v1;
    local_118 = *(uint128_t *)a2;
    local_108 = v5;
    local_128 = v3;
    if (__builtin_expect(!!((uint8_t)sub_144fecc60(&local_108, &local_118, &local_128, a3, ((uint64_t)(&local_158)), ((uint64_t)(&local_138)), ((uint64_t)(&local_168)), ((uint64_t)(&local_148)), ((uint64_t)(&local_16a))) == 0), 0)) {
        if (a1->f0x60_8 != 1) {
            return v6;
        }
        v7 = a3->f0x14_32;
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v2);
        v9 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)(((char *)((void *)a3)) + 64));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fmul32x4(v8, v8)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v6;
        }
        local_a8 = *(uint128_t *)v2;
        local_b8 = *(uint128_t *)v4;
        if ((uint8_t)sub_144fed6a0(&local_b8, &local_a8, a3, &local_158, ((uint64_t)(&local_138)), ((uint64_t)(&local_148)), ((uint64_t)(&local_16a))) == 0) {
            return v6;
        }
        v12 = (uint32_t)nexttowardf(1.0f, 0.0);
        v13 = VCALL(a3, 10)(a3, local_16a);
        local_c8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v4);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = (uint64_t)local_d8;
        v21 = (uint64_t)local_e8;
        v22 = (uint64_t)&local_c8;
        v23 = (uint64_t)local_f8;
    } else {
        v24 = local_168;
        v25 = local_16a;
        v26 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v4);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        local_148 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), v24);
        local_168 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
        v13 = VCALL(a3, 10)(a3, v25, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x80000000800000, 0x80000000800000));
        local_68 = local_168;
        v19 = local_148;
        v20 = (uint64_t)local_78;
        v21 = (uint64_t)local_88;
        v22 = (uint64_t)&local_68;
        v23 = (uint64_t)local_98;
    }
    *(uint128_t *)v20 = v19;
    *(uint128_t *)v23 = local_158;
    *(uint128_t *)v21 = local_138;
    v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_144fdd1c0(a1, ((void *)(v23)), ((void *)(v21)), ((void *)(v20)), v22, v13, ((uint64_t)(a4))));
    return v6;
}

void sub_14443dfb0(struct s_14443dfb0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v4, v5, v21, v23;
    uint128_t v2, v3, v6, v7, v9, v10, v11, v12, v13, v14;
    uint8_t v8, v16, v17, v25;
    uint32_t v15, v18, v22, v24;
    struct s_14443dfb0_32 *v19;
    struct s_140780650_0 *v20;
    float v26;
    bool v27;
    uint8_t local_a8[32];

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        v2 = *(uint128_t *)(((char *)(a3)) + 16);
        v3 = *(uint128_t *)(((char *)(a3)) + 32);
        v4 = (uint64_t)a1 + 6;
        v5 = (uint32_t)v4 & 0xf;
        *(uint128_t *)local_a8 = *(uint128_t *)((uint64_t)a1 & 0xfffffffffffffff0);
        *(uint128_t *)&local_a8[16] = *(uint128_t *)(((uint64_t)a1 + 5) & 0xfffffffffffffff0);
        v6 = v_shuffle16x8(v2, *(uint128_u *)(local_a8 + ((uint32_t)(uint64_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_t *)local_a8 = *(uint128_t *)(v4 & 0xfffffffffffffff0);
        v7 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v3);
        *(uint128_t *)&local_a8[16] = *(uint128_t *)(((uint64_t)a1 + 11) & 0xfffffffffffffff0);
        v8 = a1->f0xe_8;
        v9 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_a8 + v5), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v3);
        v10 = v_fsub32x4(v9, v7);
        v11 = *(uint128_t *)(((char *)(a3)) + 96);
        v12 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 48), v_fadd32x4(v7, v9));
        v13 = *(uint128_t *)(((char *)(a3)) + 80);
        v14 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v10, v13), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = movemask32x4(v_eq32x4(v_shuffle32x4(v14, v14, 0, 1, 6, 6), 0));
        v16 = v15 ^ 0xf;
        if (v15 != 15) {
            v17 = v8;
        } else if (v8 == 0) {
            v17 = 0;
        } else {
            v18 = 0;
            do {
                v19 = ((struct s_14443dfb0_32 *)(*(ptr_u *)a3));
                v20 = (struct s_140780650_0 *)v19->f0x0_64;
                v21 = v19->f0x20_64;
                v22 = a1->f0xc_16 + v18;
                *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v19)) + 48);
                v23 = sub_140780650(v20, ((struct s_1400d0610_32 *)(v19->f0x8_64)), ((struct s_1407800a0_0 *)(v19->f0x10_64)), v22, v19->f0x18_64, ((uint64_t)(local_a8)), v21);
                v19->f0x40_8 = v19->f0x40_8 | (uint8_t)v23;
                v24 = v18 + 1;
                v25 = a1->f0xe_8;
                v18 = v24;
            } while (v18 < v25);
            v17 = v25;
        }
        a1 = ((struct s_1407804f0_0 *)(((char *)((void *)a1)) + ((v16 == 0 ? 1 : (v17 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4)));
        if ((uint64_t)a1 >= v1) break;
        v26 = *(float_u *)(*(uint64_u *)(*(uint64_u *)a3 + 8) + 36);
        v27 = f32_unordered(v26, 3.4028235e38f);
    } while (f32_lessgreater(v26, 3.4028235e38f) || v27);
    return;
}

void sub_14443e1f0(struct s_14443e1f0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v4, v5, v21, v23;
    uint128_t v2, v3, v6, v7, v9, v10, v11, v12, v13, v14;
    uint8_t v8, v16, v17, v25;
    uint32_t v15, v18, v22, v24;
    struct s_14443e1f0_32 *v19;
    struct s_140780650_0 *v20;
    float v26;
    bool v27;
    uint8_t local_a8[32];

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        v2 = *(uint128_t *)(((char *)(a3)) + 32);
        v3 = *(uint128_t *)(((char *)(a3)) + 48);
        v4 = (uint64_t)a1 + 6;
        v5 = (uint32_t)v4 & 0xf;
        *(uint128_t *)local_a8 = *(uint128_t *)((uint64_t)a1 & 0xfffffffffffffff0);
        *(uint128_t *)&local_a8[16] = *(uint128_t *)(((uint64_t)a1 + 5) & 0xfffffffffffffff0);
        v6 = v_shuffle16x8(v2, *(uint128_u *)(local_a8 + ((uint32_t)(uint64_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_t *)local_a8 = *(uint128_t *)(v4 & 0xfffffffffffffff0);
        v7 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v3);
        *(uint128_t *)&local_a8[16] = *(uint128_t *)(((uint64_t)a1 + 11) & 0xfffffffffffffff0);
        v8 = a1->f0xe_8;
        v9 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_a8 + v5), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v3);
        v10 = v_fadd32x4(v_fsub32x4(v9, v7), *(uint128_u *)(((char *)(a3)) + 16));
        v11 = *(uint128_t *)(((char *)(a3)) + 112);
        v12 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 64), v_fadd32x4(v7, v9));
        v13 = *(uint128_t *)(((char *)(a3)) + 96);
        v14 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v10, v13), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = movemask32x4(v_eq32x4(v_shuffle32x4(v14, v14, 0, 1, 6, 6), 0));
        v16 = v15 ^ 0xf;
        if (v15 != 15) {
            v17 = v8;
        } else if (v8 == 0) {
            v17 = 0;
        } else {
            v18 = 0;
            do {
                v19 = ((struct s_14443dfb0_32 *)(*(ptr_u *)a3));
                v20 = (struct s_140780650_0 *)v19->f0x0_64;
                v21 = v19->f0x20_64;
                v22 = a1->f0xc_16 + v18;
                *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v19)) + 48);
                v23 = sub_140780650(v20, ((struct s_1400d0610_32 *)(v19->f0x8_64)), ((struct s_1407800a0_0 *)(v19->f0x10_64)), v22, v19->f0x18_64, ((uint64_t)(local_a8)), v21);
                v19->f0x40_8 = v19->f0x40_8 | (uint8_t)v23;
                v24 = v18 + 1;
                v25 = a1->f0xe_8;
                v18 = v24;
            } while (v18 < v25);
            v17 = v25;
        }
        a1 = ((struct s_1407804f0_0 *)(((char *)((void *)a1)) + ((v16 == 0 ? 1 : (v17 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4)));
        if ((uint64_t)a1 >= v1) break;
        v26 = *(float_u *)(*(uint64_u *)(*(uint64_u *)a3 + 8) + 36);
        v27 = f32_unordered(v26, 3.4028235e38f);
    } while (f32_lessgreater(v26, 3.4028235e38f) || v27);
    return;
}

void sub_14443e430(struct s_14443e440_0 *a1, struct s_14443e440_1 *a2, uint64_t a3)
{
    sub_14443e440(a1, a2, a3); return;
}

void sub_14443e440(struct s_14443e440_0 *a1, struct s_14443e440_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v10;
    uint8_t local_b8[140];

    v1 = a1->f0x80_32;
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint128_t *)a1;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        *(uint64_u *)local_b8 = a3;
        *(ptr_u *)&local_b8[8] = a2;
        v4 = v_fsub32x4(v2, v3);
        v5 = v_fadd32x4(v3, v2);
        *(uint128_t *)&local_b8[16] = v4;
        *(uint128_t *)&local_b8[32] = v5;
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v5, v6), v7), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v9 = v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v4, v6), v7), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4);
        v10 = (uint64_t)local_b8;
        break;
    case 1:
        v11 = *(uint128_t *)a1;
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        *(uint64_u *)local_b8 = a3;
        *(ptr_u *)&local_b8[8] = a2;
        *(uint128_t *)&local_b8[16] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a2)) + 64));
        v13 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        *(uint128_t *)&local_b8[32] = v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v14 = v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v15 = v_fmuladd32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
        v16 = v_fmuladd32x4(v_fneg32x4(v11), u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
        *(uint128_t *)&local_b8[48] = v15;
        *(uint128_t *)&local_b8[96] = v16;
        *(uint128_t *)&local_b8[64] = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_b8[80] = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v17 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v18 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v11, v12), v13), v17), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v19 = v_ftosi_rtz32x4(v_shuffle32x4(v18, v18, 1, 2, 6, 7));
        *(uint64_u *)&local_b8[112] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v11, v12), v13), v17), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v18, 0, 1, 2, 4)));
        *(uint32_u *)&local_b8[120] = v_shuffle16x8(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7);
        ((void (*)(FD_ANYARGS))sub_14443e9b0)(a2->f0x50_64, a2->f0x58_32, local_b8, 240);
        return;
    case 2: case 5:
        return;
    case 3:
        v20 = *(uint128_t *)a1;
        v21 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)(((char *)((void *)a1)) + 32), v20);
        *(uint64_u *)local_b8 = a3;
        *(ptr_u *)&local_b8[8] = a2;
        *(uint128_t *)&local_b8[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a2)) + 64));
        v22 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v23 = v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v24 = v_fmuladd32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000), v23);
        v25 = v_fmuladd32x4(v_fneg32x4(v20), u128(0x3f0000003f000000, 0x3f0000003f000000), v23);
        *(uint128_t *)&local_b8[48] = v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v26 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        *(uint128_t *)&local_b8[64] = v24;
        *(uint128_t *)&local_b8[112] = v25;
        *(uint128_t *)&local_b8[80] = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_b8[96] = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&local_b8[16] = v26;
        v27 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v28 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v26, v22), v_fmax_x86_32x4(v21, v20)), v27), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v29 = v_ftosi_rtz32x4(v_shuffle32x4(v28, v28, 1, 2, 6, 7));
        *(uint64_u *)&local_b8[128] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v21, v20), v_fadd32x4(v22, v26)), v27), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v28, 0, 1, 2, 4)));
        *(uint32_u *)&local_b8[136] = v_shuffle16x8(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7);
        ((void (*)(FD_ANYARGS))sub_14443ebc0)(a2->f0x50_64, a2->f0x58_32, local_b8, 240);
        return;
    case 4:
        v30 = a1->f0x44_32;
        v31 = a1->f0x40_32;
        v32 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v33 = *(uint128_u *)(((char *)((void *)a1)) + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_fmuladd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        *(uint64_u *)local_b8 = a3;
        v35 = a1->f0x48_32;
        *(ptr_u *)&local_b8[8] = a2;
        v36 = v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34);
        v37 = v_fsub32x4(v32, v36);
        v38 = v_fadd32x4(v36, v32);
        *(uint128_t *)&local_b8[16] = v37;
        *(uint128_t *)&local_b8[32] = v38;
        v39 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v40 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v38, v39), v40), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v9 = v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v37, v39), v40), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4);
        v10 = (uint64_t)local_b8;
        break;
    case 6:
        *(uint64_u *)local_b8 = a3;
        *(ptr_u *)&local_b8[8] = a2;
        v41 = *(uint128_t *)a1;
        v42 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v43 = v_fadd32x4(v41, v42);
        v44 = v_fsub32x4(v41, v42);
        *(uint128_t *)&local_b8[16] = v44;
        *(uint128_t *)&local_b8[32] = v43;
        v45 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v46 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v47 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v43, v45), v46), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        *(uint64_u *)&local_b8[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v44, v45), v46), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v47, 0, 1, 2, 4)));
        v48 = v_shuffle32x4(v47, v47, 1, 2, 6, 7);
        v10 = (uint64_t)local_b8;
        goto L_b8;
    default:
        __unreachable();
    }
    *(uint64_u *)(v10 + 48) = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v48 = v_shuffle32x4(v8, v8, 1, 2, 6, 7);
L_b8:
    v49 = v_ftosi_rtz32x4(v48);
    *(uint32_u *)(v10 + 56) = v_shuffle16x8(v49, v49, 0, 2, 2, 3, 4, 5, 6, 7);
    ((void (*)(FD_ANYARGS))sub_14443e890)(a2->f0x50_64, a2->f0x58_32, v10, 240);
    return;
}

void sub_14443e890(struct s_14443e890_0 *a1, int32_t a2, struct s_14443e890_2 *a3)
{
    uint64_t v1;
    uint16_t v2, v4;
    uint8_t v3, v5, v6;
    uint32_t v7, v9;
    struct s_14443e890_32 *v8;
    float v10;
    bool v11;

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        if ((int16_t)a3->f0x30_16 <= (int16_t)a1->f0x6_16) {
            v2 = a1->f0x0_16;
            v3 = v2 <= (int16_t)a3->f0x36_16;
        } else {
            v3 = 0;
        }
        if ((int16_t)a3->f0x32_16 <= (int16_t)a1->f0x8_16) {
            v4 = a1->f0x2_16;
            v5 = v4 <= (int16_t)a3->f0x38_16;
        } else {
            v5 = 0;
        }
        if ((int16_t)a3->f0x34_16 <= (int16_t)a1->f0xa_16) {
            if ((v3 & v5) != 1 || (int16_t)a1->f0x4_16 > (int16_t)a3->f0x3a_16) {
                v6 = 0;
            } else if (a1->f0xe_8 == 0) {
                v6 = 1;
            } else {
                v7 = 0;
                do {
                    v8 = (struct s_14443e890_32 *)a3->f0x0_64;
                    sub_14443ede0(((struct s_14443ede0_0 *)(v8->f0x0_64)), ((void *)(v8->f0x10_64)), (uint16_t)(a1->f0xc_16 + v7), ((struct class_14667b160 *)(v8->f0x18_64)), v8->f0x20_64);
                    v9 = v7 + 1;
                    v7 = v9;
                } while (v7 < a1->f0xe_8);
                v6 = 1;
            }
        } else {
            v6 = 0;
        }
        a1 = ((struct s_1407804f0_0 *)(((char *)((void *)a1)) + ((v6 != 0 ? 1 : (a1->f0xe_8 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4)));
        if ((uint64_t)a1 >= v1) break;
        v10 = *(float_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 36);
        v11 = f32_unordered(v10, 3.4028235e38f);
    } while (f32_lessgreater(v10, 3.4028235e38f) || v11);
    return;
}

void sub_14443e9b0(struct s_14443e9b0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v4, v5;
    uint128_t v2, v3, v6, v7, v9, v10, v11, v12, v13, v14;
    uint8_t v8, v16, v17, v20;
    uint32_t v15, v18, v21;
    struct s_14443e9b0_32 *v19;
    float v22;
    bool v23;
    uint8_t local_98[32];

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        v2 = *(uint128_t *)(((char *)(a3)) + 16);
        v3 = *(uint128_t *)(((char *)(a3)) + 32);
        v4 = (uint64_t)a1 + 6;
        v5 = (uint32_t)v4 & 0xf;
        *(uint128_t *)local_98 = *(uint128_t *)((uint64_t)a1 & 0xfffffffffffffff0);
        *(uint128_t *)&local_98[16] = *(uint128_t *)(((uint64_t)a1 + 5) & 0xfffffffffffffff0);
        v6 = v_shuffle16x8(v2, *(uint128_u *)(local_98 + ((uint32_t)(uint64_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_t *)local_98 = *(uint128_t *)(v4 & 0xfffffffffffffff0);
        v7 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v3);
        *(uint128_t *)&local_98[16] = *(uint128_t *)(((uint64_t)a1 + 11) & 0xfffffffffffffff0);
        v8 = a1->f0xe_8;
        v9 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_98 + v5), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v3);
        v10 = v_fsub32x4(v9, v7);
        v11 = *(uint128_t *)(((char *)(a3)) + 96);
        v12 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 48), v_fadd32x4(v7, v9));
        v13 = *(uint128_t *)(((char *)(a3)) + 80);
        v14 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v10, v13), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = movemask32x4(v_eq32x4(v_shuffle32x4(v14, v14, 0, 1, 6, 6), 0));
        v16 = v15 ^ 0xf;
        if (v15 != 15) {
            v17 = v8;
        } else if (v8 == 0) {
            v17 = 0;
        } else {
            v18 = 0;
            do {
                v19 = ((struct s_14443e9b0_32 *)(*(ptr_u *)a3));
                sub_14443ede0(((struct s_14443ede0_0 *)(v19->f0x0_64)), ((void *)(v19->f0x10_64)), (uint16_t)(a1->f0xc_16 + v18), ((struct class_14667b160 *)(v19->f0x18_64)), v19->f0x20_64);
                v20 = a1->f0xe_8;
                v21 = v18 + 1;
                v18 = v21;
            } while (v18 < v20);
            v17 = v20;
        }
        a1 = ((struct s_1407804f0_0 *)(((char *)((void *)a1)) + ((v16 == 0 ? 1 : (v17 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4)));
        if ((uint64_t)a1 >= v1) break;
        v22 = *(float_u *)(*(uint64_u *)(*(uint64_u *)a3 + 8) + 36);
        v23 = f32_unordered(v22, 3.4028235e38f);
    } while (f32_lessgreater(v22, 3.4028235e38f) || v23);
    return;
}

void sub_14443ebc0(struct s_14443ebc0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v4, v5;
    uint128_t v2, v3, v6, v7, v9, v10, v11, v12, v13, v14;
    uint8_t v8, v16, v17, v20;
    uint32_t v15, v18, v21;
    struct s_14443ebc0_32 *v19;
    float v22;
    bool v23;
    uint8_t local_98[32];

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        v2 = *(uint128_t *)(((char *)(a3)) + 32);
        v3 = *(uint128_t *)(((char *)(a3)) + 48);
        v4 = (uint64_t)a1 + 6;
        v5 = (uint32_t)v4 & 0xf;
        *(uint128_t *)local_98 = *(uint128_t *)((uint64_t)a1 & 0xfffffffffffffff0);
        *(uint128_t *)&local_98[16] = *(uint128_t *)(((uint64_t)a1 + 5) & 0xfffffffffffffff0);
        v6 = v_shuffle16x8(v2, *(uint128_u *)(local_98 + ((uint32_t)(uint64_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_t *)local_98 = *(uint128_t *)(v4 & 0xfffffffffffffff0);
        v7 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v3);
        *(uint128_t *)&local_98[16] = *(uint128_t *)(((uint64_t)a1 + 11) & 0xfffffffffffffff0);
        v8 = a1->f0xe_8;
        v9 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_98 + v5), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v3);
        v10 = v_fadd32x4(v_fsub32x4(v9, v7), *(uint128_u *)(((char *)(a3)) + 16));
        v11 = *(uint128_t *)(((char *)(a3)) + 112);
        v12 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 64), v_fadd32x4(v7, v9));
        v13 = *(uint128_t *)(((char *)(a3)) + 96);
        v14 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v10, v13), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = movemask32x4(v_eq32x4(v_shuffle32x4(v14, v14, 0, 1, 6, 6), 0));
        v16 = v15 ^ 0xf;
        if (v15 != 15) {
            v17 = v8;
        } else if (v8 == 0) {
            v17 = 0;
        } else {
            v18 = 0;
            do {
                v19 = ((struct s_14443ebc0_32 *)(*(ptr_u *)a3));
                sub_14443ede0(((struct s_14443ede0_0 *)(v19->f0x0_64)), ((void *)(v19->f0x10_64)), (uint16_t)(a1->f0xc_16 + v18), ((struct class_14667b160 *)(v19->f0x18_64)), v19->f0x20_64);
                v20 = a1->f0xe_8;
                v21 = v18 + 1;
                v18 = v21;
            } while (v18 < v20);
            v17 = v20;
        }
        a1 = ((struct s_1407804f0_0 *)(((char *)((void *)a1)) + ((v16 == 0 ? 1 : (v17 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4)));
        if ((uint64_t)a1 >= v1) break;
        v22 = *(float_u *)(*(uint64_u *)(*(uint64_u *)a3 + 8) + 36);
        v23 = f32_unordered(v22, 3.4028235e38f);
    } while (f32_lessgreater(v22, 3.4028235e38f) || v23);
    return;
}

void sub_14443ede0(struct s_14443ede0_0 *a1, void *a2, uint64_t a3, struct s_14443ede0_3 *a4, uint64_t a5)
{
    struct s_14443ede0_32 *v1;
    uint16_t v2, v3;
    uint32_t v4, v5;
    struct s_14443ede0_33 *v6;
    void *v7;
    uint64_t v8, v9, v10, v11, v12, v13;
    v256_t v14, v15, v16;
    uint16_t local_2a3a;
    uint8_t local_2a38[104];
    uint8_t local_29c8[32];
    uint8_t local_29a8[26];
    uint8_t local_2988[144];
    uint8_t local_28f8[6424];

    __chkstk();
    local_2a3a = a3;
    if (a1->f0x8_32 == 1) {
        v1 = (struct s_14443ede0_32 *)a1->f0x10_64;
        if ((int32_t)v1->f0x0_32 >= 2) {
            v2 = v1->f0x20_16;
            v3 = v1->f0x22_16;
            v4 = (uint64_t)v2 + 1;
            v5 = v3 < (uint16_t)v4 ? (uint32_t)v3 : v4;
            v1->f0x20_16 = v5;
            memcpy(((void *)(((uint32_t)v2 << 1) + v1->f0x18_64)), &local_2a3a, (uint32_t)(uint16_t)(v5 - v2) << 1);
            a3 = (uint32_t)a3;
        }
    }
    v6 = (struct s_14443ede0_33 *)a5;
    v7 = (void *)(((uint32_t)(uint16_t)a3 << 4) + a4->f0x88_64);
    v8 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + (uint16_t)a3) << 3));
    if (__builtin_expect(!!(a1->f0x490_8 == 1), 0)) {
        v9 = v6->f0x40_64;
        v10 = a1->f0x460_64;
        v11 = a1->f0x468_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v12 = ((fn_t)v11)(v9, a4, a3, v8);
            v13 = (uint32_t)a3;
        } else {
            v13 = (uint32_t)a3;
            v12 = ((fn_t)v11)(v10, v9, a4, v13, v8);
        }
        if ((uint8_t)v12 == 0) {
            return;
        }
        a3 = (uint32_t)v13;
    }
    v14 = *(v256_u *)v6;
    v15 = *(v256_u *)(((char *)((void *)v6)) + 32);
    *(v256_u *)&local_2a38[64] = *(v256_u *)&v6->f0x40_64;
    *(v256_u *)&local_2a38[32] = v15;
    *(v256_u *)local_2a38 = v14;
    *(uint16_u *)&local_2a38[78] = a3;
    *(uint64_u *)&local_2a38[96] = v8;
    if ((*(uint8_t *)(((char *)(v7)) + 3) & 7) != 0) {
        sub_14010e720(a4, ((struct s_14010e720_1 *)(v7)), ((struct class_14667b090 *)(local_28f8)), local_2988);
        return;
    }
    if (a1->f0x48d_8 != 1 || a4->f0x143_8 != 1) {
        return;
    }
    memcpy(local_2988, a2, 144);
    v16 = *(v256_u *)&g_149e4ec88;
    *(ptr_u *)&local_29a8[8] = local_2a38;
    *(ptr_u *)local_29a8 = a4;
    *(ptr_u *)&local_29a8[16] = local_2988;
    *(uint64_u *)local_28f8 = 400;
    *(uint16_u *)&local_29a8[24] = a3;
    *(uint64_u *)&local_28f8[6416] = 250;
    *(v256_u *)local_29c8 = v16;
    ((fn_t)*(uint64_u *)&local_29c8[24])(local_29c8, local_29a8, local_28f8);
    return;
}

int32_t sub_14443f000(struct s_14443f000_0 *a1, void *a2, struct s_14443f000_2 *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v21, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41;
    void *v2;
    float v13;
    uint64_t v20, v22, v32, v33, v34;
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a2)) + 16;
    v3 = v_fsub32x4(*(uint128_t *)v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 64), v1)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v10);
    v13 = a3->f0x14_f32;
    local_148 = 0;
    local_158 = 0;
    v14 = (uint128_t)as_u32(v13 + 0.01f);
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10));
    v16 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v15, v12));
    v17 = v_fmax_x86_32x4(0, v_fsub32x4(v12, v15));
    if (((v_fcmp_olt32x4(v16, 0) | v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    local_178 = 0;
    local_188 = 0;
    v18 = v_fmuladd32x4(v17, v3, v1);
    v19 = v_fsub32x4(v_fmuladd32x4(v16, v3, v1), v18);
    if ((a1->f0x1f_8 & 0x18) != 16) {
        local_a8 = v19;
        local_b8 = v18;
        v20 = VCALL(a3, 17)(a3, &local_b8, &local_a8, &local_178, &local_148, &local_160, &local_188, &local_158, &local_168);
    } else {
        local_88 = v19;
        local_98 = v18;
        v20 = sub_1447c25c0(((struct class_14667b090 *)(a3)), &local_98, &local_88, &local_178, ((uint64_t)(&local_148)), ((uint64_t)(&local_160)), ((uint64_t)(&local_188)), ((uint64_t)(&local_158)), ((uint64_t)(&local_168)));
    }
    if ((uint32_t)v20 != 0) {
        v21 = v_fsub32x4(v16, v17);
        v22 = local_160;
        v23 = v_fmuladd32x4(local_178, v21, v17);
        v24 = v_fmuladd32x4(v21, local_188, v17);
        local_178 = v23;
        local_188 = v24;
        v25 = v_fmuladd32x4(v3, v23, *(uint128_u *)a2);
        v26 = v_fsub32x4(v25, *(uint128_u *)v2);
        local_f8 = v25;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = local_178;
        local_d8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
        local_e8 = local_148;
        local_c8 = v31;
        v32 = sub_144fdd1c0(a1, &local_f8, &local_e8, &local_d8, ((uint64_t)(&local_c8)), v22, ((uint64_t)(a4)));
        v33 = (uint32_t)v32;
        if ((uint32_t)v20 == 1) {
            return v33;
        }
        v34 = local_168;
        v35 = v_fmuladd32x4(v3, local_188, *(uint128_u *)a2);
        v36 = v_fsub32x4(v35, *(uint128_u *)v2);
        local_138 = v35;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = local_188;
        local_118 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
        local_108 = v41;
        local_128 = local_158;
        v33 = (v33 & 0xffffffffffffff00) | ((uint8_t)v32 | (uint8_t)sub_144fdd1c0(a1, &local_138, &local_128, &local_118, ((uint64_t)(&local_108)), v34, ((uint64_t)(a4))));
        return v33;
    }
    return 0;
}

uint64_t sub_14443f3e0(void *a1, struct s_14443f3e0_1 *a2, struct class_14667b510 *a3, struct s_14443f3e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11;
    v256_t v2, v3;
    int16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v15;
    float v6, v16;
    uint128_t v14;
    bool v17;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a7;
    local_140 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a3->f0xd4_16;
    local_148 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (__builtin_expect(!!(v6 == -3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_140 + 136) + (v8 << 3);
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        *(uint16_u *)&local_d8[78] = v12;
        local_118 = 0;
        v14 = *(uint128_t *)a1;
        *(uint64_u *)&local_d8[96] = v13;
        local_138 = *(uint128_t *)(((char *)(a1)) + 16);
        local_128 = v14;
        v15 = sub_141b0d480(a2, &local_128, &local_138, local_108, ((uint64_t)(&local_118)), ((uint64_t)(local_d8)));
        v5 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v5);
        if (v9 >= local_148) break;
        v16 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v17 = f32_unordered(v16, -3.4028235e38f);
    } while (f32_lessgreater(v16, -3.4028235e38f) || v17);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_14443f5c0(void *a1, struct s_14443f5c0_1 *a2, struct class_14667b510 *a3, struct s_14443f5c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11, *v14;
    v256_t v2, v3;
    int16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v16;
    float v6, v17;
    uint128_t v15;
    bool v18;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a7;
    local_138 = (uint64_t)a1;
    local_130 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a3->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (__builtin_expect(!!(v6 == 3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_130 + 136) + (v8 << 3);
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        *(uint16_u *)&local_d8[78] = v12;
        v14 = (void *)local_138;
        *(uint64_u *)&local_d8[96] = v13;
        v15 = *(uint128_t *)v14;
        local_128 = 0;
        local_118 = v15;
        v16 = sub_145444570(a2, &local_118, local_108, &local_128, ((uint64_t)(local_d8)));
        v5 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 | (uint8_t)v5);
        if (v9 >= v4) break;
        v17 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v18 = f32_unordered(v17, 3.4028235e38f);
    } while (f32_lessgreater(v17, 3.4028235e38f) || v18);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_14443f790(void *a1, struct s_14443f790_1 *a2, struct class_14667b510 *a3, struct s_14443f790_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11, *v14;
    v256_t v2, v3;
    int16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v15;
    float v6, v16;
    bool v17;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a7;
    local_128 = (uint64_t)a1;
    local_120 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a3->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (__builtin_expect(!!(v6 == 3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_120 + 136) + (v8 << 3);
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        v14 = (void *)local_128;
        *(uint16_u *)&local_d8[78] = v12;
        local_118 = 0;
        *(uint64_u *)&local_d8[96] = v13;
        v15 = sub_14052c910(a2, v14, local_108, &local_118, ((uint64_t)(local_d8)));
        v5 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v5);
        if (v9 >= v4) break;
        v16 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v17 = f32_unordered(v16, 3.4028235e38f);
    } while (f32_lessgreater(v16, 3.4028235e38f) || v17);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_14443f940(struct s_144e39140_0 *a1, void *a2, struct class_14667b510 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v6;
    v256_t v2, v3;
    uint16_t v4, v11;
    uint64_t v5, v7, v8, v9, v12;
    struct s_14443f940_32 *v10;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_c8[104];

    v1 = (void *)a7;
    local_118 = a4;
    local_110 = (uint64_t)a2;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_c8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_c8[32] = v3;
    *(v256_u *)local_c8 = v2;
    v4 = a3->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a6;
        v7 = (uint32_t)v4 << 1;
        v8 = 0;
        v5 = 0;
        do {
            v9 = a3->f0x88_64 + (v8 << 3);
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)(v6)) + ((uint32_t)*(uint16_u *)(v9 + 4) << 4));
            *(uint128_t *)&local_f8[16] = *(uint128_t *)(((char *)(v6)) + ((uint32_t)*(uint16_u *)(v9 + 6) << 4));
            *(uint128_t *)&local_f8[32] = *(uint128_t *)(((char *)(v6)) + ((uint32_t)*(uint16_u *)(v9 + 8) << 4));
            if ((uint8_t)sub_140780cb0(a1, local_f8) == 0) {
                v10 = (struct s_14443f940_32 *)local_118;
                v11 = *(uint16_u *)(*(uint64_u *)a5 + v8);
                v12 = *(uint64_u *)(v10->f0xf0_64 + ((uint64_t)*(uint8_t *)(v10->f0x118_64 + v11) << 3));
                *(uint16_u *)&local_c8[78] = v11;
                local_108 = 0;
                *(uint64_u *)&local_c8[96] = v12;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_140780d10(((struct s_140780d10_0 *)(local_110)), a1, ((uint64_t)(local_f8)), ((uint64_t)(&local_108)), ((uint64_t)(local_c8))));
            }
            v8 = v8 + 2;
        } while (v7 != v8);
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_14443fad0(void *a1, struct s_14443fad0_1 *a2, struct class_14667b510 *a3, struct s_14443fad0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11, *v14;
    v256_t v2, v3;
    int16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v15;
    float v6, v16;
    bool v17;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a7;
    local_128 = (uint64_t)a1;
    local_120 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a3->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (__builtin_expect(!!(v6 == -3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_120 + 136) + (v8 << 3);
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        v14 = (void *)local_128;
        *(uint16_u *)&local_d8[78] = v12;
        local_118 = 0;
        *(uint64_u *)&local_d8[96] = v13;
        v15 = sub_144fee360(((uint64_t)(a2)), v14, local_108, &local_118, ((uint64_t)(local_d8)));
        v5 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v5);
        if (v9 >= v4) break;
        v16 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v17 = f32_unordered(v16, -3.4028235e38f);
    } while (f32_lessgreater(v16, -3.4028235e38f) || v17);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_14443fc80(void *a1, struct s_14443fc80_1 *a2, struct class_14667b510 *a3, struct s_14443fc80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11, *v14;
    v256_t v2, v3;
    int16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v15;
    float v6, v16;
    bool v17;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a7;
    local_128 = (uint64_t)a1;
    local_120 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a3->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (__builtin_expect(!!(v6 == -3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_120 + 136) + (v8 << 3);
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        v14 = (void *)local_128;
        *(uint16_u *)&local_d8[78] = v12;
        local_118 = 0;
        *(uint64_u *)&local_d8[96] = v13;
        v15 = sub_14443b460(a2, v14, local_108, &local_118, ((uint64_t)(local_d8)));
        v5 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v5);
        if (v9 >= v4) break;
        v16 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v17 = f32_unordered(v16, -3.4028235e38f);
    } while (f32_lessgreater(v16, -3.4028235e38f) || v17);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_14443fe30(void *a1, struct s_14443fe30_1 *a2, struct class_14667b510 *a3, struct s_14443fe30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11;
    v256_t v2, v3;
    int16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v14;
    float v6, v15;
    bool v16;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a7;
    local_128 = (uint64_t)a1;
    local_120 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a3->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (__builtin_expect(!!(v6 == -3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_120 + 136) + (v8 << 3);
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        *(uint64_u *)&local_d8[96] = v13;
        *(uint16_u *)&local_d8[78] = v12;
        local_118 = 0;
        v14 = sub_1453e75f0(a2, ((void *)(local_128)), local_108, &local_118, ((uint64_t)(local_d8)));
        v5 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)v5);
        if (v9 >= v4) break;
        v15 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v16 = f32_unordered(v15, -3.4028235e38f);
    } while (f32_lessgreater(v15, -3.4028235e38f) || v16);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_14443ffe0(void *a1, struct s_14443ffe0_1 *a2, struct class_14667b510 *a3, struct s_14443ffe0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11, *v14;
    v256_t v2, v3;
    int16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v15;
    float v6, v16;
    bool v17;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a7;
    local_128 = (uint64_t)a1;
    local_120 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a3->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (__builtin_expect(!!(v6 == -3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_120 + 136) + (v8 << 3);
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        v14 = (void *)local_128;
        *(uint16_u *)&local_d8[78] = v12;
        local_118 = 0;
        *(uint64_u *)&local_d8[96] = v13;
        v15 = sub_1414f0f10(a2, v14, local_108, &local_118, ((uint64_t)(local_d8)));
        v5 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v5);
        if (v9 >= v4) break;
        v16 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v17 = f32_unordered(v16, -3.4028235e38f);
    } while (f32_lessgreater(v16, -3.4028235e38f) || v17);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_144440190(void *a1, struct s_144440190_1 *a2, struct class_14667b510 *a3, struct s_144440190_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11, *v14;
    v256_t v2, v3;
    int16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v15;
    float v6, v16;
    bool v17;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[48];
    uint8_t local_c8[104];

    v1 = (void *)a7;
    local_108 = (uint64_t)a1;
    local_100 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_c8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_c8[32] = v3;
    *(v256_u *)local_c8 = v2;
    v4 = a3->f0xd4_16;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (__builtin_expect(!!(v6 == -3.4028235e38f), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_100 + 136) + (v8 << 3);
        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_f8[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_f8[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        v14 = (void *)local_108;
        *(uint16_u *)&local_c8[78] = v12;
        *(uint64_u *)&local_c8[96] = v13;
        v15 = sub_14531a210(a2, v14, local_f8, ((uint64_t)(local_c8)));
        v5 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v5);
        if (v9 >= v4) break;
        v16 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v17 = f32_unordered(v16, -3.4028235e38f);
    } while (f32_lessgreater(v16, -3.4028235e38f) || v17);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_144440320(struct s_144440320_0 *a1, uint64_t a2, struct s_144440320_2 *a3, struct s_144440320_3 *a4)
{
    uint128_t xmm10;
    uint16_t v1, v2;
    struct s_144440320_34 *v3, *v69, *v75;
    float v4, v62;
    uint32_t v5, v26, v29, v64;
    bool v6;
    void *v7, *v14, *v23, *v32, *v40, *v42, *v51;
    v256_t v8, v9, v71, v72;
    struct s_144440320_35 *v10;
    uint128_t v11, v12, v15, v16, v18, v19, v20, v33, v34, v35, v36, v37, v38, v39, v41, v43, v44, v45,
        v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v65, v66, v67;
    uint64_t v13, v24, v27, v28, v31, v68, v70, v73, v74;
    struct s_144440320_36 *v17;
    uint8_t v21, v22;
    struct s_144440320_37 *v25;
    struct s_144440320_38 *v30;
    uint8_t local_248[96];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[104];

    v1 = *(uint16_u *)(a3->f0x0_64 + 12);
    v2 = *(uint16_u *)(a3->f0x10_64 + 12);
    if (v2 != a1->f0x30_16) {
        v3 = (struct s_144440320_34 *)a1->f0x10_64;
        if ((v3->f0x1f_8 & 3) != 1) {
            v4 = v3->f0x24_f32;
        } else {
            v5 = v3->f0x20_32;
            v3->f0x24_32 = v5;
            v3->f0x1c_16 = 0xffff;
            v4 = as_f32(v5);
        }
        v6 = !f32_unordered(v4, 3.4028235e38f);
        a1->f0x32_8 = !f32_lessgreater(v4, 3.4028235e38f) & v6;
        a1->f0x30_16 = v2;
        if (!f32_lessgreater(v4, 3.4028235e38f) && v6) {
            return 0;
        }
    } else {
        if ((a1->f0x32_8 & 1) != 0) {
            return 0;
        }
        v3 = (struct s_144440320_34 *)a1->f0x10_64;
    }
    v7 = (void *)a1->f0x28_64;
    v8 = *(v256_u *)v7;
    v9 = *(v256_u *)(((char *)(v7)) + 32);
    *(v256_u *)&local_248[64] = *(v256_u *)(((char *)(v7)) + 64);
    *(v256_u *)&local_248[32] = v9;
    *(v256_u *)local_248 = v8;
    v10 = (struct s_144440320_35 *)v3->f0x140_64;
    v11 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    if (v10->f0x10_8 == 6) {
        v12 = (uint32_t)v11;
        v13 = v10->f0x78_64 + ((uint32_t)v1 << 6);
        v11 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)(v13 + 32), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)(v13 + 16), v_fmuladd32x4(*(uint128_t *)v13, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v13 + 48))));
        *(uint16_u *)&local_248[80] = v1;
    }
    v14 = (void *)a1->f0x18_64;
    v15 = (uint32_t)v11;
    v16 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v17 = (struct s_144440320_36 *)a1->f0x20_64;
    v18 = *(uint128_t *)a4;
    v19 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    v20 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)(((char *)(v14)) + 176), v_fmuladd32x4(v16, *(uint128_u *)(((char *)(v14)) + 160), v_fmuladd32x4(*(uint128_t *)(((char *)(v14)) + 144), v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 192))));
    v21 = v17->f0x10_8;
    if (__builtin_expect(!!(v21 != 6), 0)) {
        v22 = v21;
    } else {
        v23 = *(ptr_u *)&local_248[64];
        v24 = ((uint32_t)v2 << 6) + v17->f0x78_64;
        if (v23 == NULL) {
            v25 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v26 = *(uint32_u *)&local_248[72];
            v27 = ((uint64_t)v25 & 0xffffffffffff0000) | 0xffff;
            v28 = v25->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v28 + 8) != (uint16_t)(v26 >> 16)) {
                v29 = v26;
            } else {
                v30 = ((struct s_140003340_34 *)(*(ptr_u *)v28));
                if (v30 == NULL || v30->f0x10_32 == 0) {
                    v29 = v26;
                } else if (v2 != 0xfffe) {
                    v27 = sub_1401c0010(v30, v2);
                    v29 = v26;
                } else {
                    v27 = ((uint64_t)v25 & 0xffffffffffff0000) | 0xfffe;
                    v29 = v26;
                }
            }
        } else {
            v27 = sub_1401c0010(v23, v2);
            v29 = *(uint32_u *)&local_248[72];
        }
        v31 = v29 | ((uint64_t)(uint16_t)v27 << 32);
        *(uint64_u *)&local_248[72] = v31 | 0xffff000000000000;
        v32 = (void *)a1->f0x28_64;
        v33 = *(uint32_u *)v24;
        v34 = *(uint32_u *)(v24 + 4);
        v35 = *(uint32_u *)(v24 + 8);
        v36 = *(uint32_u *)(v24 + 24);
        v37 = *(uint32_u *)(v24 + 40);
        v38 = *(uint32_u *)(v24 + 56);
        v39 = *(uint128_t *)v24;
        v40 = (void *)(v24 + 16);
        v41 = *(uint128_t *)v40;
        v42 = (void *)(v24 + 32);
        v43 = *(uint128_t *)v42;
        v44 = *(uint128_t *)v32;
        v45 = *(uint128_t *)(((char *)(v32)) + 16);
        v46 = *(uint128_t *)(((char *)(v32)) + 32);
        v47 = *(uint32_u *)v40;
        v48 = *(uint32_u *)(v24 + 20);
        v49 = *(uint32_u *)v42;
        xmm10 = v_fmuladd32x4(v46, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v44)));
        v50 = *(uint32_u *)(v24 + 36);
        v51 = (void *)(v24 + 48);
        v52 = *(uint32_u *)v51;
        v53 = v_shuffle32x4(v39, v43, 0, 4, 1, 5);
        v54 = *(uint32_u *)(v24 + 52);
        v55 = v_fmuladd32x4(v46, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)(v32)) + 48))));
        v56 = v_fsub32x4(v20, *(uint128_u *)v51);
        v57 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
        *(uint128_t *)local_248 = v_fmuladd32x4(v46, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v44)));
        v58 = (uint32_t)v18;
        *(uint128_t *)&local_248[16] = xmm10;
        *(uint128_t *)&local_248[32] = v_fmuladd32x4(v46, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44)));
        v59 = v_shuffle32x4(v_shuffle32x4(v39, v43, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v60 = v_shuffle32x4(v53, v57, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v53, v57, 2, 6, 3, 7);
        *(uint128_t *)&local_248[48] = v55;
        v61 = (uint32_t)v56;
        v17 = ((struct s_144440320_36 *)(*(ptr_u *)(v17->f0x70_64 + ((uint64_t)v2 << 3))));
        v22 = v17->f0x10_8;
        v3 = (struct s_144440320_34 *)a1->f0x10_64;
        v20 = v_fmuladd32x4(v59, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
        v18 = v_fmuladd32x4(v59, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v60)));
    }
    if (v22 == 5) {
        v62 = v3->f0x24_f32;
        if (__builtin_expect(!!(v62 == 3.4028235e38f), 0)) {
            return 0;
        }
    }
    v63 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    v64 = v3->f0x15c_32;
    if (v64 == 1) {
        v65 = v3->f0x158_32;
        xmm10 = v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63));
    } else if (v64 == 0) {
        v66 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v19, v20), v18), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        xmm10 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    }
    if ((v22 & 0xfe) != 4) {
        v68 = VCALL(v17, 10)(v17, 0, v16);
        v69 = (struct s_144440320_34 *)a1->f0x10_64;
        local_198 = v63;
        local_1a8 = xmm10;
        local_1b8 = v18;
        local_1c8 = v19;
        v70 = sub_1452f2040(v69, &local_1c8, &local_1b8, &local_1a8, ((uint64_t)(&local_198)), v68, ((uint64_t)(local_248)));
    } else {
        v71 = *(v256_u *)local_248;
        v72 = *(v256_u *)&local_248[32];
        *(v256_u *)&local_138[64] = *(v256_u *)&local_248[64];
        *(v256_u *)&local_138[32] = v72;
        *(v256_u *)local_138 = v71;
        if (v22 != 4) {
            v73 = a4->f0x52_16;
        } else {
            local_1e8 = v19;
            local_1d8 = v18;
            v73 = sub_1455d1720(((struct s_1455d1720_0 *)(v17)), &local_1d8, &local_1e8, ((uint64_t)(a4)));
        }
        v74 = VCALL(v17, 9)(v17, (uint16_t)v73);
        *(uint16_u *)&local_138[78] = v73;
        *(uint64_u *)&local_138[96] = v74;
        v75 = (struct s_144440320_34 *)a1->f0x10_64;
        local_148 = v63;
        local_158 = xmm10;
        local_168 = v18;
        local_178 = v18;
        local_188 = v19;
        v70 = sub_1420f0510(((struct s_140007210_32 *)(v75)), &local_188, &local_178, &local_168, ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(local_138)));
    }
    a1->f0x33_8 = a1->f0x33_8 | (uint8_t)v70;
    return 0;
}

uint64_t sub_1444408c0(uint64_t a1, uint32_t a2)
{
    return a2 * 272 + a1;
}

void *sub_1444408d0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = ((char *)(v1)) + 16;
    return v1;
}

uint64_t sub_1444408e0(void *a1)
{
    return ((uint64_t)(sub_1444408d0(a1)));
}

void *sub_1444408f0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = ((char *)(v1)) + 272;
    return v1;
}

uint64_t sub_144440900(void *a1)
{
    return ((uint64_t)(sub_1444408f0(a1)));
}

uint64_t sub_144440910(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = a1 + v1;
    return v1;
}

uint64_t sub_144440920(uint32_t a1, void *a2)
{
    return sub_144440910(a1, a2);
}

void *sub_144440930(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = ((char *)(v1)) + 80;
    return v1;
}

uint64_t sub_144440940(void *a1)
{
    return ((uint64_t)(sub_144440930(a1)));
}

void sub_144440950(struct s_144440950_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    void *v3, *v5;

    v1 = *(uint128_t *)(((char *)(a3)) + 48);
    v2 = *(uint128_t *)a3;
    v3 = ((char *)(a3)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)(a3)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), v1);
    v8 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), v1);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v4, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
    v14 = (uint32_t)v7;
    v15 = (uint32_t)v10;
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12)));
    *(uint128_t *)(((char *)(a2)) + 64) = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v16 = *(uint128_t *)v5;
    v17 = *(uint128_t *)a3;
    v18 = *(uint128_t *)v3;
    v19 = a1->f0x8_32;
    v20 = a1->f0x18_32;
    v21 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    v23 = a1->f0x28_32;
    v24 = v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v21, v22, 2, 6, 3, 7);
    v27 = a1->f0x0_32;
    v28 = a1->f0x4_32;
    v29 = a1->f0x10_32;
    v30 = a1->f0x14_32;
    v31 = a1->f0x20_32;
    v32 = a1->f0x24_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v24, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    return;
}

void *sub_144440ab0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = ((char *)(v1)) + 256;
    return v1;
}

uint64_t sub_144440ac0(void *a1)
{
    return ((uint64_t)(sub_144440ab0(a1)));
}

void sub_144440ad0(struct s_144440ad0_0 *a1, void *a2)
{
    void *v1, *v3;
    v256_t v2, v29, v30;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;

    v1 = ((char *)((void *)a1)) + 48;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 80;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)v3;
    *(v256_u *)a2 = v2;
    if (__builtin_expect(!!(a1->f0xf0_8 != 0), 0)) {
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v6 = *(uint128_t *)v1;
        v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v8), v10, v_fmul32x4(v7, v9));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0), 0)) {
            v4 = v11;
        }
        v12 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v13), v9, v_fmul32x4(v12, v10));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v7, v_fmul32x4(v13, v8));
        v16 = a1->f0x64_32;
        v17 = v_shuffle32x4(v_fmul32x4(v4, v11), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_shuffle32x4(v15, v11, 0, 4, 1, 5);
        v22 = a1->f0x60_32;
        v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
        v24 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v21, v24, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v_shuffle32x4(v15, v11, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v27 = v_shuffle32x4(v21, v24, 2, 6, 3, 7);
        v28 = a1->f0x68_32;
        *(uint128_t *)(((char *)(a2)) + 64) = v_fmul32x4(v25, v23);
        *(uint128_t *)(((char *)(a2)) + 80) = v_fmul32x4(v27, v23);
        *(uint128_t *)(((char *)(a2)) + 96) = v_fmul32x4(v26, v23);
        *(uint128_t *)(((char *)(a2)) + 112) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v27, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v22, v22, 0, 0, 0, 0))))), v23);
    } else {
        *(v256_u *)(((char *)(a2)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 64) = v256(0, 0, 0, 0);
    }
    v29 = *(v256_u *)(((char *)((void *)a1)) + 112);
    *(v256_u *)(((char *)(a2)) + 160) = *(v256_u *)(((char *)((void *)a1)) + 144);
    *(v256_u *)(((char *)(a2)) + 128) = v29;
    v30 = *(v256_u *)(((char *)((void *)a1)) + 208);
    *(v256_u *)(((char *)(a2)) + 192) = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(v256_u *)(((char *)(a2)) + 224) = v30;
    return;
}

void sub_144440c60(struct s_144440c60_0 *a1)
{
    struct s_144440c60_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v15, v16, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54;
    float v8, v12, v13, v14, v17, v18, v19, v21;
    uint8_t v20;
    uint32_t v22;
    bool v23;

    if (a1->f0x18_16 != 0) {
        v1 = (struct s_144440c60_32 *)a1->f0x0_64;
        v1->f0x2a_8 = 2;
        v1->f0x20_64 = 0xffffffff00000000;
        *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
        v2 = ((char *)((void *)v1)) + 16;
        v3 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
        __unknown("unlifted vcvtps2ph",   0.0,   &v4);
        *(uint128_t *)v2 = v3;
        *(uint64_u *)(((char *)((void *)v1)) + 44) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 52) = 0x3f80000000000000;
        v5 = (uint16_t)v4;
        v1->f0x3c_32 = v_shuffle16x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
        v1->f0xc_32 = 0;
        v1->f0x1c_32 = 0;
        a1->f0x1a_16 = 1;
    }
    a1->f0x10d_8 = 0;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v8 = a1->f0xf4_f32;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 == 0.0f) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13))) * v8;
    v15 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    a1->f0x100_f32 = v14;
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = a1->f0xf8_f32;
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7;
    v21 = v17 * as_f32((uint32_t)~(int32_t)-(int32_t)(v18 == 0.0f) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19)));
    a1->f0x104_f32 = v21;
    if (v20 == 7) {
        v22 = 0;
    } else {
        v22 = 0x3f800000;
    }
    v23 = v20 != 7;
    a1->f0xfc_32 = v22;
    a1->f0xf0_8 = (v23 | (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v8), 0) | (uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v17), 0))) & 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        v24 = 0x3c23d70a;
        v25 = 0x3c23d70a00000000;
        v26 = u128(0x3c23d70a, 0x0);
    } else {
        v27 = (uint128_t)as_u32(f32_fma(v14, 2.0f, 1.0f));
        if (v23) {
            v28 = v9;
        } else {
            v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_fmul32x4(v29, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
        }
        v24 = v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v25 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v26 = v_fmul32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v24;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v25;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v26;
    v34 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v36 = v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v9, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v6, v_fmuladd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)(((char *)((void *)a1)) + 96)))));
    v37 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v37, v38));
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v36;
    v42 = v_fmuladd32x4(v_fneg32x4(v34), v38, v_fmul32x4(v40, v35));
    v43 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fmul32x4(v34, v39));
    v44 = v_shuffle32x4(v_fmul32x4(v41, v26), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rcpps(v46);
    v48 = v_shuffle32x4(v42, v41, 0, 4, 1, 5);
    v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
    v50 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
    v51 = (uint32_t)v36;
    v52 = v_shuffle32x4(v_shuffle32x4(v42, v41, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v53 = v_shuffle32x4(v48, v50, 0, 4, 1, 5);
    v54 = v_shuffle32x4(v48, v50, 2, 6, 3, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fmul32x4(v53, v49);
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmul32x4(v54, v49);
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmul32x4(v52, v49);
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v54, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v51, v51, 0, 0, 0, 0))))), v49);
    return;
}

void sub_144441020(struct s_144441020_0 *a1)
{
    struct s_144441020_33 *v1, *v2, *v5, *v10;
    uint16_t v3, v8;
    uint64_t v4, v6, v7, v9, v11;

    v1 = ((struct s_140740bc0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if ((v1->f0x13a4_16 | v1->f0x13a2_16) != 0) {
        sub_1425040a0(((struct s_1425040a0_0 *)(*(uint64_u *)(a1->f0x0_64 + 0x141a8))));
    }
    if (a1->f0x10_8 == 1) {
        v2 = ((struct s_140740bc0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x12e8_16 = v2->f0x12e8_16 - 1;
        v3 = v2->f0x1370_16;
        v2->f0x1370_16 = v3 - 2;
        if (v3 == 2) {
            v4 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v5 = ((struct s_140740bc0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v5->f0x1440_8 = 1;
                v6 = sub_1400063f0();
                v5->f0x1438_64 = v6;
            } else {
                v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v6 != v4) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v8 = *(uint16_u *)v7;
    *(uint16_u *)v7 = v8 - 1;
    if (__builtin_expect(!!(v8 != 1), 1)) {
        return;
    }
    v9 = *(uint64_u *)&g_14aad4580;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v10 = ((struct s_140740bc0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v10->f0x1440_8 = 1;
        v11 = sub_1400063f0();
        v10->f0x1438_64 = v11;
    } else {
        v11 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v11 != v9) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568))); return;
    }
    return;
}

void sub_144441170(void *a1, struct s_1447d1420_0 *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)(((char *)(a1)) + 16);
    local_18 = v1;
    sub_1447d1420(a2, &local_18, &local_28);
    return;
}

int32_t class_146622d30::vf1(uint64_t a2, void *a3)
{
    struct s_144fdd5f0_0 *v1;
    void *v2, *v5;
    v256_t v3, v4;
    uint128_t v6;
    uint64_t v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_144fdd5f0_0 *)sub_144febb80(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    local_98 = 0;
    v5 = (void *)this->f0x10_64;
    v6 = *(uint128_t *)v5;
    local_b8 = *(uint128_t *)(((char *)(v5)) + 16);
    local_a8 = v6;
    v7 = sub_144fdd5f0(v1, &local_a8, &local_b8, a3, ((uint64_t)(&local_98)), ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v7;
    return v7;
}

int32_t sub_144441240(struct s_140340b60_0 *a1)
{
    struct s_140340450_0 *v1;
    struct s_144441240_33 *v2;
    uint64_t v3;

    v1 = ((struct s_140340450_0 *)(*(ptr_u *)&g_14a95dee0));
    v2 = ((struct s_140573730_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2->f0x1370_16 = v2->f0x1370_16 + 1;
    v2->f0x12e8_16 = v2->f0x12e8_16 + 1;
    v2->f0x1389_8 = 1;
    sub_140340450(v1);
    sub_1420f08a0(a1, 1, ((char *)((void *)a1)) + 60);
    sub_1420f08a0(a1, 2, ((char *)((void *)a1)) + 64);
    sub_1451f7330(a1);
    sub_1451f71d0(a1);
    sub_140340b60(a1);
    v3 = sub_1451f6ef0(((struct s_1451f6ef0_0 *)(a1)));
    v2->f0x1370_16 = v2->f0x1370_16 - 1;
    v2->f0x12e8_16 = v2->f0x12e8_16 - 1;
    v2->f0x1389_8 = 0;
    return v3;
}

void sub_1444412e0(struct s_1444412e0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    v1 = a1->f0x48_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x48_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x48_32, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x50_64 >> 7) & 0xffffff;
            v8 = a1->f0x50_64;
            v9 = v7;
            while (v9 != 0) {
                if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                    pause();
                    v8 = a1->f0x50_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x50_64;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 80, 1, &local_38) != 0) goto L_b16;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}

int32_t sub_1444413c0(struct s_1444413c0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v3, v4, v6, v7, v11;
    uint16_t v2;
    void *v5;
    uint32_t v8, v9, v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_28 = rax;
    v1 = sub_144439d80(a1, __noarg, a3, a4);
    v2 = a1->f0xb2_16;
    if (v2 != 0) {
        v3 = (uint32_t)(((uint64_t)v2 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)&local_28 - v3;
        v5 = (void *)a1->f0xb8_64;
        v6 = 0;
        v7 = (uint64_t)((uint32_t)v2 << 4) * 3;
        do {
            if (*(uint16_u *)(((char *)(v5)) + 8) == 0) {
                *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = v5;
                v6 = (uint32_t)v6 + 1;
            }
            v5 = ((char *)(v5)) + 48;
            v7 = v7 - 48;
        } while (v7 != 0);
        v8 = atomic_add32((uint64_t)&a1->f0xc0c0_32, (uint32_t)v2);
        sub_144da40e0(((void *)(v4)), v6);
    }
    v9 = *(uint32_u *)(a1->f0xa8_64 + 4);
    v10 = (uint16_t)v1;
    v11 = v9;
    for (;;) {
        if ((uint16_t)v9 <= v10) break;
        v11 = sub_14443ab90(a1, (uint16_t)v10);
        v10 = v10 + 1;
    }
    return v11;
}

void sub_144441480(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v9, *v12, *v19, *v23, *v30, *v63, *v76, *v81;
    uint32_t v2, v8, v42, v52, v56, v58, v62, v65, v67, v77, v78;
    uint64_t v3, v7, v10, v13, v18, v20, v22, v24, v26, v28, v29, v33, v35, v36, v37, v39, v41, v44, v45,
        v46, v53, v55, v57, v60, v61, v64, v66, v69, v70, v72;
    struct s_144441480_34 *v4;
    struct s_144441480_35 *v5, *v34, *v40;
    struct s_144441480_36 *v6, *v27;
    uint16_t v11, v14, v31, v38, v54, v71, v73, v74, v75, v80;
    struct s_144441480_37 *v15;
    uint8_t v16, v17, v43, v47, v48, v51;
    struct s_144441480_38 *v21;
    struct s_144441480_39 *v25;
    struct s_144441480_41 *v32;
    struct s_144444b60_1 *v49;
    struct s_144441480_43 *v50;
    bool v59, v68, v79;
    uint8_t local_81;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[18];

    v1 = ((char *)(a1)) + (uint64_t)a3 * 80;
    v2 = *(uint32_u *)v1;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x1e_8 & 2) == 0) {
        return;
    }
    v5 = ((struct s_144441480_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_81 = a4;
    local_78 = (uint64_t)a2;
    v5->f0x13a4_16 = v5->f0x13a4_16 + 1;
    v6 = (struct s_144441480_36 *)v4->f0x38_64;
    if (v6 != NULL) {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v7 != 0) {
            v8 = 0xffffffff;
        } else {
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            local_80 = (uint64_t)v5;
            v10 = *(uint64_u *)v9 + 4976;
            v11 = *(uint16_u *)v10;
            if (v11 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v6 = (struct s_144441480_36 *)v4->f0x38_64;
                *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
                if (v6 == NULL) {
                    v5 = (struct s_144441480_35 *)local_80;
                    if (*(uint16_u *)v7 == 0) goto L_b36;
                    goto L_b42;
                }
            } else {
                *(uint16_u *)v10 = v11 + 1;
            }
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)v12 + 4842;
            v14 = *(uint16_u *)v13;
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v16 = v15->f0x8_8;
            v17 = v16;
            if (v14 != 0) {
                v18 = v6->f0xa8_64;
                if (v16 == 0) {
                    v17 = 0;
                    v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v20 = 0;
                    for (;;) {
                        if (__builtin_expect(!!(v17 == 0), 1)) {
                            sub_1455db994();
                            v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v17 = v21->f0x8_8;
                        }
                        if (*(uint64_u *)v19 == v18) break;
                        v22 = *(uint16_u *)v13;
                        v20 = v20 + 1;
                        if (v20 >= v22) goto L_b20;
                        v19 = ((char *)(v19)) + 16;
                    }
                } else {
                    v23 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v20 = 0;
                    while (*(uint64_u *)v23 != v18) {
                        v20 = v20 + 1;
                        if (__builtin_expect(!!(v14 == v20), 1)) {
                            *(uint16_u *)v13 = v14 + 1;
                            v22 = v14;
                            goto L_b22;
                        }
                        v23 = ((char *)(v23)) + 16;
                    }
                }
                v5 = (struct s_144441480_35 *)local_80;
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v20 << 4) + 4856;
                *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                v8 = (uint16_t)v20;
                goto L_b24;
            }
            v22 = 0;
        L_b20:
            *(uint16_u *)v13 = v22 + 1;
            if (v17 == 0) {
                sub_1455db994();
            }
        L_b22:
            v25 = (struct s_144441480_39 *)v6->f0xa8_64;
            v5 = (struct s_144441480_35 *)local_80;
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v22 << 4);
            *(ptr_u *)(v26 + 4848) = v25;
            *(uint16_u *)(v26 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v25)) + 8)));
            v8 = (uint16_t)v22;
        }
    L_b24:
        v27 = (struct s_144441480_36 *)v4->f0x38_64;
        if (v27 != NULL) {
            v28 = v27->f0xa8_64 + 83;
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfe;
        }
        if (*(uint16_u *)v7 != 0) goto L_b42;
        if ((int32_t)v8 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v8 << 4);
            v30 = (void *)(v29 + 4856);
            v31 = *(uint16_u *)v30;
            *(uint16_u *)v30 = v31 - 1;
            if (v31 == 1) {
                v32 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v29 + 4848)));
                v33 = v32->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v34 = ((struct s_144441480_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v34->f0x1440_8 = 1;
                    v35 = sub_1400063f0();
                    v34->f0x1438_64 = v35;
                } else {
                    v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v35 != v33) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v32)) + 8)));
                }
                v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
            }
        }
    L_b36:
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v38 = *(uint16_u *)v37;
        *(uint16_u *)v37 = v38 - 1;
        if (__builtin_expect(!!(v38 == 1), 0)) {
            v39 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
                v40 = ((struct s_144441480_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v40->f0x1440_8 = 1;
                v41 = sub_1400063f0();
                v40->f0x1438_64 = v41;
            } else {
                v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v41 != v39) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
L_b42:
    v4->f0x1e_8 = v4->f0x1e_8 & 0xfd;
    v42 = *(uint32_u *)(((char *)(v1)) + 48);
    v43 = *(uint8_t *)(((char *)(v1)) + 73);
    v44 = *(uint64_u *)(((char *)(v1)) + 64);
    v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v42 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v45 + 8) != (uint16_t)(v42 >> 16)), 0)) {
        v46 = 0;
    } else {
        v46 = *(uint64_u *)v45;
    }
    v47 = *(uint8_t *)(((char *)(v1)) + 72);
    v48 = v4->f0x156_8;
    *(uint64_u *)local_58 = v46;
    *(uint64_u *)&local_58[8] = v44;
    *(uint8_t *)&local_58[16] = v47;
    *(uint8_t *)&local_58[17] = v43;
    v49 = (struct s_144444b60_1 *)sub_140340ee0(v4, ((struct s_14000d780_32 *)(local_58)));
    if (v49 != NULL) {
        sub_14098cf30(v49, 0, 0, 0, 0);
    }
    sub_1453f8770(v4, ((struct s_140003c30_33 *)(local_58)));
    v50 = (struct s_144441480_43 *)local_78;
    v51 = local_81;
    if (v50 != NULL) {
        if (v48 != 1 && v4->f0x156_8 == 1) {
            v52 = v4->f0x10_32;
            v53 = (uint64_t)(uint16_t)v52 << 1;
            v54 = *(uint16_u *)(v50->f0x8_64 + v53);
            v55 = v50->f0x18_64;
            if (v54 >= (uint16_t)v50->f0x14_32 || *(uint32_u *)(v55 + ((uint64_t)v54 << 2)) != v52) {
                v56 = v50->f0x10_32;
                v57 = v50->f0x14_32;
                for (;;) {
                    if ((uint32_t)v57 == v56) break;
                    v58 = atomic_cas32((uint64_t)&v50->f0x14_32, (uint32_t)v57, (uint32_t)(v57 + 1));
                    v59 = (uint32_t)v57 == v58;
                    v60 = v59 ? v57 : (uint64_t)v58;
                    if ((uint32_t)v57 == v58) {
                        v61 = (uint32_t)v60;
                        if (v55 == 0) {
                            v62 = v56;
                        } else {
                            *(uint32_u *)(v55 + (v61 << 2)) = 0;
                            v62 = v50->f0x10_32;
                        }
                        if ((uint32_t)v60 == v62) break;
                        v63 = (void *)v50->f0x18_64;
                        v64 = (uint64_t)v63 + (v61 << 2);
                        v65 = (uint32_t)v64 - (uint32_t)v55;
                        if (v54 == (uint16_t)(v65 >> 2)) {
                            v66 = v50->f0x14_32;
                            for (;;) {
                                if ((uint32_t)v66 == v62) goto break_b60;
                                v67 = atomic_cas32((uint64_t)&v50->f0x14_32, (uint32_t)v66, (uint32_t)(v66 + 1));
                                v68 = (uint32_t)v66 == v67;
                                v69 = v68 ? v66 : (uint64_t)v67;
                                if ((uint32_t)v66 == v67) {
                                    v70 = (uint64_t)(uint32_t)v69 << 2;
                                    *(uint32_u *)(((char *)(v63)) + v70) = 0;
                                    if ((uint32_t)v69 == v50->f0x10_32) goto break_b60;
                                    v64 = v70 + v50->f0x18_64;
                                    v71 = ((uint32_t)v64 - (uint32_t)v55) >> 2;
                                    break;
                                }
                                v66 = v69;
                            }
                        } else {
                            v71 = v65 >> 2;
                        }
                        *(uint32_u *)v64 = v52;
                        v72 = v50->f0x8_64 + v53;
                        v73 = atomic_cas16(v72, v54, v71);
                        if (v54 == v73) break;
                        *(uint32_u *)v64 = 0;
                        break;
                    }
                    v57 = v60;
                }
            }
        }
    }
break_b60:
    if (v51 == 0) {
        v5->f0x13a4_16 = v5->f0x13a4_16 - 1;
        return;
    }
    sub_144ff4fe0(v4, ((struct s_140cac2c0_32 *)(local_70)));
    v74 = *(uint16_u *)*(uint64_u *)&local_70[16];
    v75 = *(uint16_u *)*(uint64_u *)&local_70[8];
    if ((v75 | v74) == 0) {
        v5->f0x13a4_16 = v5->f0x13a4_16 - 1;
        return;
    }
    v76 = *(ptr_u *)local_70;
    v77 = v75;
    v78 = v74;
    do {
        v79 = (uint16_t)v77 == 0;
        v80 = v79 ? v78 : v77;
        if (v79) {
            v77 = 0;
            v78 = *(uint16_u *)(((char *)(v76)) + ((uint32_t)((uint64_t)(uint16_t)v78 * 9) << 4) + 86);
        } else {
            v77 = *(uint16_u *)(((char *)(v76)) + ((uint32_t)((uint64_t)(uint16_t)v77 * 9) << 4) + 82);
        }
        v81 = ((char *)(v76)) + ((uint32_t)((uint64_t)v80 * 9) << 4);
        if (*(uint64_u *)(((char *)(v81)) + 8) == 0) {
            sub_140325e30(((struct s_1451e4b90_0 *)(*(uint64_u *)&g_14abbf348 + 0x14180)), ((struct s_1402feac0_0 *)(v81)));
        }
    } while (((uint16_t)v77 | (uint16_t)v78) != 0);
    v5->f0x13a4_16 = v5->f0x13a4_16 - 1;
    return;
}

void sub_144441a80(struct s_144438f00_0 *a1, struct s_144441a80_1 *a2)
{
    uint32_t v1, v5, v6, v10;
    uint16_t v2, v3;
    void *v4, *v9, *v13;
    struct s_144441a80_32 *v7;
    bool v8;
    uint64_t v11;
    struct s_1402c4ea0_0 *v12;
    uint8_t local_50[24];

    sub_144441c50(a1, a2);
    v1 = a2->f0x10_32;
    sub_144ff4fe0(a2, ((struct s_140cac2c0_32 *)(local_50)));
    v2 = *(uint16_u *)*(uint64_u *)&local_50[16];
    v3 = *(uint16_u *)*(uint64_u *)&local_50[8];
    if ((v3 | v2) != 0) {
        v4 = *(ptr_u *)local_50;
        v5 = v3;
        v6 = v2;
        v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        do {
            v8 = (uint16_t)v5 == 0;
            v9 = ((char *)(v4)) + ((v8 ? v6 : v5) & 0xffff) * 144;
            v10 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)(*(uint32_u *)v9 == v1) << 2));
            v11 = v7->f0x28_64 + ((v10 & 0xffff) << 4);
            if (*(uint16_u *)(v11 + 8) == (uint16_t)(v10 >> 16)) {
                v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)v11));
                if (v12 != NULL) {
                    sub_144438c00(a1, a2, v12);
                    v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                }
            }
            if (v8) {
                v5 = 0;
                v6 = *(uint16_u *)(((char *)(v4)) + ((uint32_t)((uint64_t)(uint16_t)v6 * 9) << 4) + 86);
            } else {
                v5 = *(uint16_u *)(((char *)(v4)) + ((uint32_t)((uint64_t)(uint16_t)v5 * 9) << 4) + 82);
            }
        } while (((uint16_t)v5 | (uint16_t)v6) != 0);
    }
    v13 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[8] = a2;
    sub_144441ce0(((struct s_1400065c0_32 *)(v13)), ((struct s_141a11f50_36 *)(a2)), ((uint64_t)(local_50)));
    return;
}

void sub_144441bb0(struct s_144441bb0_0 *a1)
{
    void *v1, *v2;
    struct s_144441bb0_32 *v3;
    uint32_t v4, v5, v7;
    uint64_t v6, v9;
    bool v8;

    if ((a1->f0x1c_8 & 8) != 0) {
        a1->f0x1d_8 = a1->f0x1d_8 & 0xfb;
        return;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        a1->f0x1d_8 = a1->f0x1d_8 & 0xfb;
        return;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 622) & 2) == 0) {
        a1->f0x1d_8 = a1->f0x1d_8 & 0xfb;
        return;
    }
    v2 = ((char *)(v1)) + 1376;
    if ((*(uint8_t *)v2 & 1) != 0) {
        a1->f0x1d_8 = a1->f0x1d_8 & 0xfb;
        return;
    }
    v3 = ((struct s_144441bb0_32 *)(*(ptr_u *)&g_14a95dee0));
    v4 = a1->f0x10_32;
    v5 = v3->f0x20e68_32;
    v6 = v3->f0x20e6c_32;
    for (;;) {
        if ((uint32_t)v6 == v5) break;
        v7 = atomic_cas32((uint64_t)&v3->f0x20e6c_32, (uint32_t)v6, (uint32_t)(v6 + 1));
        v8 = (uint32_t)v6 == v7;
        v9 = v8 ? v6 : (uint64_t)v7;
        if ((uint32_t)v6 == v7) {
            *(uint32_u *)(v3->f0x20e70_64 + ((uint64_t)(uint32_t)v9 << 2)) = v4;
            if ((uint32_t)v9 == v3->f0x20e68_32) break;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
            a1->f0x1d_8 = a1->f0x1d_8 & 0xfb;
            return;
        }
        v6 = v9;
    }
    sub_14023a890(a1, ((char *)(v1)) + 1344, ((char *)(v1)) + 1348, ((char *)(v1)) + 1360);
    a1->f0x1d_8 = a1->f0x1d_8 & 0xfb;
    return;
}

void sub_144441c50(struct s_144438f00_0 *a1, struct s_144441c50_1 *a2)
{
    struct s_144441c50_32 *v1;
    uint16_t v2;
    struct s_144441c50_33 *v3;
    struct s_144438f00_16 *v4;
    uint64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149dd7210)));
    if (a2->f0x150_16 != 0xffff || (a2->f0x1c_8 & 8) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
    }
    v1 = (struct s_144441c50_32 *)VCALL(a2, 93)(a2);
    if (v1 != NULL) {
        v2 = v1->f0x150_16;
        if (v2 != 0xffff) {
            v3 = (struct s_144441c50_33 *)sub_1444390c0();
            v4 = (struct s_144438f00_16 *)(v2 * v3->f0x14_32 + v3->f0x8_64);
            v5 = 0;
            sub_144438f70(((struct s_144438f70_0 *)(v4)), a2, v5);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
        }
    }
    v4 = (struct s_144438f00_16 *)sub_144438f00(a1);
    v5 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_144438f70(((struct s_144438f70_0 *)(v4)), a2, v5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd7210))); return;
}

void sub_144441ce0(struct s_144441ce0_0 *a1, struct s_144441ce0_1 *a2, uint64_t a3)
{
    uint16_t v1, v4, v5, v8, v9, v10, v13;
    int16_t v2, v6;
    struct s_144441ce0_32 *v3;
    struct s_144441ce0_33 *v7;
    struct s_144441ce0_34 *v11;
    uint64_t v12;
    struct s_144441ce0_35 *v14;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = a2->f0x10_32;
    *(uint8_t *)&local_30[4] = 1;
    *(uint64_u *)&local_30[8] = a3;
    v1 = a2->f0x132_16;
    v2 = v1;
    while (v2 != -1) {
        v3 = ((struct s_142125850_32 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v2 << 4))));
        v4 = v3->f0x28_16;
        if (v3->f0x16_8 == 0) {
            sub_144441dd0(((struct s_144441dd0_0 *)(local_30)), ((struct s_142c12c20_1 *)(v3)));
        }
        v2 = v4;
    }
    v5 = a2->f0x134_16;
    v6 = v5;
    while (v6 != -1) {
        v7 = ((struct s_14069d190_36 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v6 << 4))));
        v8 = v7->f0x2a_16;
        if (v7->f0x16_8 != 0) goto continue_b10;
        if (v7->f0x18_32 != v7->f0x20_32) {
            sub_144441dd0(((struct s_144441dd0_0 *)(local_30)), ((struct s_142c12c20_1 *)(v7)));
        }
    continue_b10:
        v6 = v8;
    }
    v9 = a2->f0x136_16;
    if (v9 == 0xffff) {
        return;
    }
    v10 = v9;
    do {
        v11 = (struct s_144441ce0_34 *)sub_145033d30();
        v12 = v11->f0x8_64 + v10 * v11->f0x14_32;
        v13 = *(uint16_u *)(v12 + 72);
        v14 = ((struct s_1402f3050_36 *)(*(ptr_u *)(v12 + 48)));
        if (v14->f0x16_8 == 0) {
            sub_144441dd0(((struct s_144441dd0_0 *)(local_30)), ((struct s_142c12c20_1 *)(v14)));
        }
        v10 = v13;
    } while (v10 != 0xffff);
    return;
}

void sub_144441dd0(struct s_144441dd0_0 *a1, struct s_144441dd0_1 *a2)
{
    uint32_t v1, v2, v6, v13, v21;
    uint64_t v3, v7, v14, v15, v22;
    struct s_1402c4ea0_0 *v4;
    struct s_144441dd0_34 *v5, *v9, *v17, *v24;
    struct s_1402c4ea0_0 *v8;
    int32_t v10;
    uint16_t v11, v19;
    struct s_144441dd0_32 *v12;
    struct s_1402c4ea0_0 *v16;
    int64_t v18;
    struct s_144441dd0_35 *v20;
    struct s_1402c4ea0_0 *v23;

    if ((a2->f0x14_8 & 0x1f) != 17) {
        v1 = a2->f0x18_64;
        v2 = a1->f0x0_32;
        if (v2 != v1) {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
            if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
                v1 = v2;
            } else {
                v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
                if (v4 == NULL) {
                    v1 = v2;
                } else {
                    v5 = (struct s_144441dd0_34 *)a1->f0x8_64;
                    sub_144438c00(((struct s_144438f00_0 *)(v5->f0x0_64)), ((struct s_14002cd70_0 *)(v5->f0x8_64)), v4);
                    v1 = a1->f0x0_32;
                }
            }
        }
        v6 = a2->f0x20_64;
        if (v1 != v6) {
            v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
                v8 = ((struct s_14002cd70_0 *)(*(ptr_u *)v7));
                if (v8 != NULL) {
                    v9 = (struct s_144441dd0_34 *)a1->f0x8_64;
                    sub_144438c00(((struct s_144438f00_0 *)(v9->f0x0_64)), ((struct s_14002cd70_0 *)(v9->f0x8_64)), v8); return;
                }
            }
        }
    } else {
        v10 = a2->f0x24_32;
        if (v10 < 1) {
            return;
        }
        v11 = *(uint16_u *)a2->f0x28_64;
        v12 = (struct s_144441dd0_32 *)sub_145033d30();
        v13 = *(uint64_u *)(v12->f0x8_64 + v11 * v12->f0x14_32 + 56);
        if (a1->f0x0_32 == v13) {
            v14 = (uint32_t)v10;
        } else {
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v13 >> 16)) {
                v14 = (uint32_t)v10;
            } else {
                v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
                if (v16 == NULL) {
                    v14 = (uint32_t)v10;
                } else {
                    v17 = (struct s_144441dd0_34 *)a1->f0x8_64;
                    sub_144438c00(((struct s_144438f00_0 *)(v17->f0x0_64)), ((struct s_14002cd70_0 *)(v17->f0x8_64)), v16);
                    v14 = a2->f0x24_32;
                }
            }
        }
        if ((int32_t)v14 < 2) {
            return;
        }
        v18 = 1;
        do {
            if (a1->f0x4_8 == 0 && (uint64_t)v18 != (uint32_t)(v14 - 1)) goto continue_b14;
            v19 = *(uint16_u *)(a2->f0x28_64 + (v18 << 1));
            v20 = (struct s_144441dd0_35 *)sub_145033d30();
            v21 = *(uint64_u *)(v20->f0x8_64 + v19 * v20->f0x14_32 + 56);
            if (a1->f0x0_32 == v21) goto continue_b14;
            v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
            if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) goto continue_b14;
            v23 = ((struct s_14002cd70_0 *)(*(ptr_u *)v22));
            if (v23 != NULL) {
                v24 = (struct s_144441dd0_34 *)a1->f0x8_64;
                sub_144438c00(((struct s_144438f00_0 *)(v24->f0x0_64)), ((struct s_14002cd70_0 *)(v24->f0x8_64)), v23);
                v14 = a2->f0x24_32;
            }
        continue_b14:
            v18 = v18 + 1;
        } while (v18 < (int32_t)v14);
    }
    return;
}
