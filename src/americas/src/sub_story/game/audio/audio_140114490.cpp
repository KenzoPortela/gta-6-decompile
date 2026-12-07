#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141a9dbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424d32b0.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/scene/scene_1429708b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc05e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d02f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t sub_140114490(struct s_140114a00_0 *a1)
{
    struct s_140114490_32 *v1;
    uint8_t v2;

    v1 = (struct s_140114490_32 *)sub_140114a00(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xc_8;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1401144b0(uint8_t a1, uint32_t a2)
{
    struct s_1401144b0_32 *v1;
    uint32_t v2;

    if (a1 != 4) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(a2) != 0), 0)) {
        v1 = (struct s_1401144b0_32 *)sub_144de6230(a2);
        if (v1 != NULL) {
            v2 = v1->f0x30_32;
            if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
                return ((uint64_t)(sub_144fc0fb0((uint8_t)v2, v1->f0x9c_32)));
            }
        }
    }
    return 0;
}

uint64_t sub_140114500(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_144eb3780(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)(v1 + 64);
        v2 = ((uint64_t)(sub_144eb37f0(v3)));
        if (v2 == 0) {
            return ((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v3)))));
        }
    }
    return v2;
}

uint64_t sub_140114540(struct s_140114540_0 *a1, struct s_140114540_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v9;
    struct s_1451d02f0_0 *v2;
    struct s_140114540_39 *v3;
    struct s_140114540_32 *v4;
    struct s_140114540_40 *v5;
    uint32_t v6, v11, v13, v15, v17, v19;
    struct s_140114540_36 *v7;
    uint64_t v8;
    struct s_140114540_37 *v10;
    struct s_140114540_38 *v12;
    struct s_140114540_33 *v14;
    struct s_140114540_35 *v16;
    struct s_140114540_34 *v18;
    uint32_t local_34;

    v1 = a5;
    v2 = (struct s_1451d02f0_0 *)sub_144fdf400(a1->f0x9c_32);
    if (__builtin_expect(!!((uint32_t)a4 != 0), 0)) {
        if ((uint32_t)a4 != 3) {
            if (__builtin_expect(!!((uint32_t)a4 != 2), 0)) {
                if ((uint32_t)a4 == 1) {
                    if ((uint8_t)sub_140113950(a2) != 0) {
                        if ((uint16_t)a2->f0xa0_32 == (uint16_t)a1->f0xa0_32) {
                            if ((int32_t)sub_140128c60(a1, a2)   <= 0) {
                                v3 = (struct s_140114540_39 *)sub_144fa1860(a1->f0x9c_32);
                                if (v3 != NULL) {
                                    if ((uint8_t)sub_1429708b0(v3->f0x8_64, v3->f0xe58_64, a2) != 0) {
                                        v4 = (struct s_140114540_32 *)sub_140871a00();
                                        if (v4 != NULL) {
                                            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                            v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                                            local_34 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                                            ((struct class_146214eb0 *)((struct class_146214eb0 *)v4))->ctor(&local_34, (uint64_t)(__noarg));
                                            v4->f0x0_64 = (uint64_t)&g_1462adee0;
                                            v4->f0x10_32 = 6;
                                            v4->f0x28_8 = v4->f0x28_8 | 0x10;
                                            return (uint64_t)v4;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else if ((uint8_t)sub_144fe0120(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                if ((uint8_t)sub_144fc05e0(a2, a1) != 0) {
                    v7 = (struct s_140114540_36 *)sub_144fc0620(a2, a1, 0);
                    v4 = (struct s_140114540_32 *)sub_140871a00();
                    if (v4 != NULL) {
                        if (__builtin_expect(!!(v7 == NULL), 0)) {
                            v8 = 0x1ffff;
                        } else {
                            v9 = v7->f0x30_8;
                            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                            v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                        }
                        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        ((struct class_146215370 *)((struct class_146215370 *)v4))->ctor((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13, v8);
                        v4->f0x28_8 = v4->f0x28_8 | 0x10;
                        return (uint64_t)v4;
                    }
                }
            }
        } else {
            v4 = (struct s_140114540_32 *)sub_140871a00();
            if (v4 != NULL) {
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                local_34 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                ((struct class_146214eb0 *)((struct class_146214eb0 *)v4))->ctor(&local_34, (uint64_t)(__noarg));
                v4->f0x0_64 = (uint64_t)&g_1462ae360;
                v4->f0xc8_32 = 3;
                v4->f0x10_32 = 354;
                v4->f0x28_8 = v4->f0x28_8 | 0x10;
                return (uint64_t)v4;
            }
        }
    } else {
        v4 = (struct s_140114540_32 *)sub_1401148f0(a1, a2, v2, v1);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v4->f0x28_8 = v4->f0x28_8 | 0x10;
            return (uint64_t)v4;
        }
    }
    if (__builtin_expect(!!(a3 != 5), 1)) {
        if (a3 != 4) {
            if (a3 == 2) {
                v4 = (struct s_140114540_32 *)sub_140871a00();
                if (v4 != NULL) {
                    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                    local_34 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                    ((struct class_146214eb0 *)((struct class_146214eb0 *)v4))->ctor(&local_34, (uint64_t)(__noarg));
                    v4->f0x0_64 = (uint64_t)&g_1462ae7e0;
                    v4->f0x10_32 = 3;
                    v4->f0x28_8 = v4->f0x28_8 | 0x10;
                    return (uint64_t)v4;
                }
            }
        } else if ((int32_t)sub_140128c60(a1, a2)   <= 0) {
            v4 = (struct s_140114540_32 *)sub_140871a00();
            if (v4 != NULL) {
                v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                local_34 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                ((struct class_146214eb0 *)((struct class_146214eb0 *)v4))->ctor(&local_34, (uint64_t)(__noarg));
                v4->f0x0_64 = (uint64_t)&g_1462aec60;
                v4->f0x10_32 = 1;
                v4->f0x28_8 = v4->f0x28_8 | 0x10;
                return (uint64_t)v4;
            }
        }
    } else {
        v4 = (struct s_140114540_32 *)sub_1401148f0(a1, a2, v2, v1);
        if (v4 != NULL) {
            v4->f0x28_8 = v4->f0x28_8 | 0x10;
            return (uint64_t)v4;
        }
    }
    return 0;
}

void *sub_1401148f0(struct s_1401148f0_0 *a1, struct s_144fe0120_1 *a2, struct s_1451d02f0_0 *a3, uint8_t a4)
{
    uint64_t v1, v5;
    uint32_t v2, v9;
    struct s_1401148f0_32 *v3;
    struct s_1401148f0_33 *v4;
    uint8_t v6;
    struct class_1465321e0 *v7;
    struct s_1401148f0_34 *v8;
    uint32_t local_24;

    v1 = sub_1451d02f0(a3, a2);
    if ((uint8_t)sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return NULL;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_1426a26b0(a1, a2);
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1401148f0_32 *)sub_144fdf400(v2);
    v4 = (struct s_1401148f0_33 *)sub_144da10f0(v2);
    v5 = ((uint64_t)(sub_145203960(((void *)(v4->f0x650_64)), ((void *)(v4->f0x660_64)), 398, 1)));
    if (v3 == NULL || v5 == 0) {
        v6 = v1;
    } else {
        v6 = (uint8_t)v1 | ((uint8_t)sub_1451d0330(v3->f0x8_64, (uint8_t)v3->f0x10_32) ^ 1);
    }
    if (v6 == 0) {
        v7 = (struct class_1465321e0 *)sub_140871a00();
        if (v7 != NULL) {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            local_24 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            ((struct class_146214eb0 *)((struct class_146214eb0 *)v7))->ctor(&local_24, (uint64_t)(__noarg));
            v7->vt = ((struct class_1465321e0_vtbl *)((void *)&g_1465321e0));
            v7->f0x10_32 = 2;
            return (void *)v7;
        }
    }
    return NULL;
}

uint64_t sub_140114a00(struct s_140114a00_0 *a1)
{
    struct s_140114a00_32 *v1;
    struct s_140113f50_0 *v2;
    struct s_140114a00_33 *v3;
    uint32_t v4;
    uint32_t local_1c;

    v1 = (struct s_140114a00_32 *)sub_14511b7d0(a1->f0x128_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140113f50_0 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 120);
    if (v2 != NULL) {
        sub_140113f10(a1->f0x8_64, &local_1c);
        v3 = (struct s_140114a00_33 *)sub_140113f50(v2, a1->f0x158_32, local_1c);
        if (v3 != NULL) {
            v4 = v3->f0x28_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                return sub_1424d3390(v4);
            }
        }
    }
    return 0;
}
