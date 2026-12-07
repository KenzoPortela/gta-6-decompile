#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b35550.h"
#include "americas/src/sub_story/game/scene/scene_142e0af80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2b750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2bf80.h"
#include "americas/src/sub_story/game/scene/scene_142e2bfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2e5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2e630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2e640.h"
#include "americas/src/sub_story/game/scene/scene_144a19240.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e686d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/animation/animation_145756580.h"
#include "americas/src/sub_story/game/peds/peds_1457bcbb0.h"
#include "americas/src/sub_story/game/scene/scene_145ecc750.h"

void sub_141750c90(void)
{
    sub_141750ca0(); return;
}

void sub_141750ca0(void)
{
    sub_141750d90();
    sub_141751820();
    sub_141750ce0();
    sub_1417511a0();
    sub_141751370();
    sub_141750f90();
    sub_141751550();
    sub_141751b20();
    sub_141750e60(); return;
}

void sub_141750ce0(void)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    uint32_t v4, v6, v7;
    struct s_141750ce0_32 *v5;

    v1 = *(uint32_u *)&g_14a4b9c6c - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)&g_14a4b9c70 + (((uint64_t)(uint32_t)v1 << 7) + ((uint64_t)(uint32_t)v1 << 3));
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = *(uint32_u *)v2;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) goto continue_b6;
            }
        }
        *(uint8_t *)&g_14a4bbf80 = 1;
        v7 = (uint32_t)sub_14064b4e0(*(uint32_u *)v2, 0);
        if (v7 != -1) {
            sub_145ecc750((void *)&g_14a4b9c70 + (((uint64_t)v7 << 7) + ((uint64_t)v7 << 3)));
        }
    continue_b6:
        if (v3 > 1) {
            v2 = v2 - 136;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_141750d90(void)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3;
    int32_t v4;

    v1 = *(uint32_u *)&g_14a4bbe78;
    if (v1 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_14a4bbe78, 0));
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    for (;;) {
        *(uint8_t *)&g_14a4bbf80 = 1;
        v4 = (uint32_t)sub_14064b4e0(*(uint32_u *)(g_14a4bbe7c + v3), 1);
        if (v4 >= 0) {
            v5 = *(uint32_u *)&g_14a4b9c6c - 1;
            if (v5 != (uint32_t)v4) {
                sub_1457bcbb0((void *)&g_14a4b9c70 + (((uint64_t)(uint32_t)v4 << 7) + ((uint64_t)(uint32_t)v4 << 3)), (void *)&g_14a4b9c70 + (((uint64_t)v5 << 7) + ((uint64_t)v5 << 3)));
            }
            v6 = atomic_add32((uint64_t)&g_14a4b9c6c, 0xffffffff);
            v7 = v6 - 1;
            sub_141750e50((void *)&g_14a4b9c70 + (((uint64_t)v7 << 7) + ((uint64_t)v7 << 3)));
        }
        v3 = v3 + 4;
        if (v2 == v3) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_14a4bbe78, 0));
    return;
}

void sub_141750e50(struct s_1417524b0_0 *a1)
{
    sub_1417524b0(a1); return;
}

void sub_141750e60(void)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2, v9;
    void *v3, *v10;
    uint8_t v4;
    struct s_141750e60_32 *v6;
    struct s_142e2b750_1 *v11;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - *(uint32_u *)&g_14a4bbf94 < 100) {
        return;
    }
    *(uint32_u *)&g_14a4bbf94 = v1;
    if (!((float)(int64_t)(uint64_t)(v1 - *(uint32_u *)&g_14a4bbfa8) * 0.001f > 30.0f)) {
        return;
    }
    sub_1417510e0();
    if (*(uint32_u *)&g_14a4b9c6c == 0) {
        return;
    }
    v2 = 0;
    v3 = (void *)&g_14a4b9ce4;
    v4 = 0;
    do {
        if (v2 == *(uint32_u *)&g_14a4bbf7c) goto continue_b9;
        v5 = *(uint32_u *)v3;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        } else {
            v9 = 0;
        }
        v10 = v3 - 116;
        if ((((v9 != 0) | v4) & 1) != 0) {
            if (v9 == 0) goto continue_b9;
            v11 = (struct s_142e2b750_1 *)sub_141713f20(v9);
            if (v11 != NULL) {
                if ((uint8_t)sub_142e2b750(v10, v11) != 0) goto continue_b9;
            }
            sub_142e2b950(v10, v11);
        } else {
            v4 = (uint8_t)sub_141752040(v10);
        }
    continue_b9:
        v2 = v2 + 1;
        v3 = v3 + 136;
    } while (v2 < *(uint32_u *)&g_14a4b9c6c);
    return;
}

void sub_141750f90(void)
{
    uint32_t v1, v2, v8, v10, v11;
    uint128_t v3;
    uint64_t v4, v6;
    void *v5, *v14;
    struct s_141750f90_32 *v7;
    struct s_141750f90_33 *v9;
    int32_t v12;
    int64_t v13;

    if (*(uint32_u *)&g_14a4b9c6c == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - *(uint32_u *)&g_14a4bbf9c < 500) {
        return;
    }
    v2 = *(uint32_u *)&g_14a4bbf7c;
    if ((int32_t)v2 < 0) {
        v3 = 0x7f7fffff;
        v4 = 0;
        v5 = NULL;
    } else if (v2 >= *(uint32_u *)&g_14a4b9c6c) {
        v3 = 0x7f7fffff;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = ((int64_t)(int32_t)v2 << 7) + ((int64_t)(int32_t)v2 << 3);
        v7 = *(ptr_u *)(g_14a4b9c78 + v6);
        if (v7 == NULL) {
            v3 = 0x7f7fffff;
            v4 = 0;
            v5 = NULL;
        } else {
            v8 = *(uint32_u *)(g_14a4b9c70 + v6);
            ((uint64_t (*)(FD_ANYARGS))sub_142e13fe0)(v8, v7,   &v3);
            v4 = v7->f0x0_64;
            if (v8 == 0x1ffff) {
                v5 = NULL;
            } else {
                v9 = *(ptr_u *)&g_14abbe8c8;
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v5 = NULL;
                } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v5 = NULL;
                } else {
                    v5 = (void *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                }
            }
        }
    }
    *(uint32_u *)&g_14a4bbf9c = v1;
    v12 = *(uint32_u *)&g_14a4b9c6c - 1;
    if (v12 < 0) {
        return;
    }
    v13 = (uint64_t)(uint32_t)v12 + 1;
    v14 = (void *)(((uint64_t)(uint32_t)v12 << 7) + ((uint64_t)(uint32_t)v12 << 3) + 0x14a4b9cf0);
    for (;;) {
        if (v13 - (uint64_t)v2 != 1) {
            *(uint32_u *)v14 = (uint32_t)sub_141b35cb0(v14 - 128, v5, v3, v4);
        }
        if (v13 > 1) {
            v13 = v13 - 1;
            v14 = v14 - 136;
        } else {
            break;
        }
    }
    return;
}

void sub_1417510e0(void)
{
    struct s_1417510e0_32 *v1;
    void *v2, *v8;
    uint32_t v3, v5, v6, v7, v10;
    uint64_t v4;
    struct s_1417510e0_33 *v9;

    *(uint32_u *)&g_14a4bbf84 = 0;
    if (*(uint32_u *)&g_14a4b9c6c == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (void *)&g_14a4b9ce4;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)v2;
        if (v5 == 0x1ffff) goto continue_b3;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v1->f0x30_32) != 0) goto continue_b3;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b3;
        v8 = (void *)v1->f0x0_64;
        if (v8 == NULL) goto continue_b3;
        v9 = (struct s_1417510e0_33 *)sub_144eb3750(*(uint32_u *)(v8 + v6 * v1->f0x8_32 + 156));
        if (v9 != NULL) {
            if ((uint8_t)sub_144e238f0(v9->f0x9c_32) != 0) goto continue_b3;
        }
        v10 = v3 + 1;
        *(uint32_u *)&g_14a4bbf84 = v10;
        v3 = v10;
    continue_b3:
        v4 = v4 + 1;
        v2 = v2 + 136;
    } while (v4 < *(uint32_u *)&g_14a4b9c6c);
    return;
}

void sub_1417511a0(void)
{
    uint8_t v1, v2, v5;
    uint32_t v3, v4, v6, v8, v9, v15, v16, v17;
    struct s_1417511a0_34 *v7;
    void *v10, *v13, *v18;
    struct s_1417511a0_35 *v11;
    struct s_1417511a0_32 *v12;
    uint64_t v14;
    struct s_1417511a0_33 *v19;

    v1 = *(uint8_t *)&g_14a4bbf80;
    v2 = v1;
    v3 = *(uint32_u *)&g_14a4bbf7c;
    if (v1 == 0 && (int32_t)v3 <= -1 && *(uint32_u *)&g_14a4b9c5c != 0) {
        v4 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a4bbf98;
        v5 = v4 > 500;
        *(uint8_t *)&g_14a4bbf80 = v5;
        v2 = v5;
    }
    if (v2 == 0) {
        return;
    }
    *(uint32_u *)&g_14a4bbf98 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&g_14a4bbf80 = 0;
    if ((int32_t)v3 > -1 && v3 < *(uint32_u *)&g_14a4b9c6c) {
        v6 = *(uint32_u *)(g_14a4b9c70 + (((uint64_t)v3 << 7) + ((uint64_t)v3 << 3)));
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14abbe8c8;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = (struct s_1417511a0_35 *)sub_144eb3750(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                        if (v11 != NULL) {
                            if ((uint8_t)sub_144e238f0(v11->f0x9c_32) != 0) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)&g_14a4bbf7c = 0xffffffff;
    if (*(uint32_u *)&g_14a4b9c6c == 0) {
        return;
    }
    v12 = *(ptr_u *)&g_14abbe8c8;
    v13 = (void *)g_14a4b9c70;
    v14 = 0;
    for (;;) {
        v15 = *(uint32_u *)v13;
        if (v15 != 0x1ffff) {
            v16 = v15 & 0x1ffff;
            v17 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v12->f0x30_32) == 0) {
                if ((v17 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v18 = (void *)v12->f0x0_64;
                    if (v18 != NULL) {
                        v19 = (struct s_1417511a0_33 *)sub_144eb3750(*(uint32_u *)(v18 + v16 * v12->f0x8_32 + 156));
                        if (v19 != NULL) {
                            if ((uint8_t)sub_144e238f0(v19->f0x9c_32) != 0) {
                                *(uint32_u *)&g_14a4bbf7c = v14;
                                break;
                            }
                        }
                    }
                }
            }
        }
        v14 = v14 + 1;
        v13 = v13 + 136;
        if (v14 >= *(uint32_u *)&g_14a4b9c6c) break;
    }
    return;
}

void sub_141751370(void)
{
    uint32_t v1, v4, v6, v7, v11, v12, v18, v19;
    uint64_t v2, v3, v13, v15, v20, v21;
    struct s_141751370_32 *v5;
    void *v8, *v14;
    struct s_142e2bfd0_0 *v9;
    struct s_141751370_35 *v10;
    struct s_141751370_33 *v16;
    uint8_t v17, v23;
    struct s_141751370_34 *v22;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a4b9c6c;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        v3 = 0;
        do {
            v4 = *(uint32_u *)(g_14a4b9c70 + v3);
            if (v4 == 0x1ffff) goto continue_b6;
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b6;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b6;
            v8 = (void *)v5->f0x0_64;
            v9 = *(ptr_u *)(g_14a4b9c78 + v3);
            if (((v9 != NULL) & (v8 != NULL)) != 1) goto continue_b6;
            v10 = (struct s_141751370_35 *)sub_144da0df0(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
            if (v10 != NULL) {
                v11 = atomic_or32((uint64_t)&v10->f0x14_32, 128);
            }
            sub_142e2bfd0(v9);
        continue_b6:
            v3 = v3 + 136;
        } while (v2 != v3);
    }
    v12 = *(uint32_u *)&g_14a4b9c6c;
    if (v12 == 0) {
        return;
    }
    v13 = ((uint64_t)v12 << 7) + ((uint64_t)v12 << 3) + (uint64_t)g_14a4b9c70;
    v14 = (void *)g_14a4b9c70;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14 + 8);
        if (v16 == NULL) goto continue_b10;
        v17 = v16->f0x350_8;
        if ((uint8_t)sub_1400c71d0(v17) != 0) goto continue_b10;
        if ((uint8_t)sub_1408734d0(v17) != 0) goto continue_b10;
        v18 = *(uint32_u *)&g_14a4b9c6c;
        if (v18 == 0) {
            local_4c = 1;
            v19 = 1;
        } else {
            local_4c = 1;
            v20 = ((uint64_t)v18 << 7) + ((uint64_t)v18 << 3);
            local_48 = v20;
            v21 = 0;
            v19 = 1;
            do {
                v22 = *(ptr_u *)(g_14a4b9c78 + v21);
                if (v22 == NULL) goto continue_b18;
                v23 = v22->f0x350_8;
                local_4d = v23;
                if ((uint8_t)sub_1408734d0(v23) != 0) goto continue_b18;
                if ((uint8_t)sub_1400c71d0(v23) == 0) {
                    if (v15 != v21) {
                        v19 = v19 + (uint8_t)sub_142e2c0f0(v16, v22);
                        local_4c = v19;
                    }
                } else {
                    v19 = v19 + 1;
                    local_4c = v19;
                }
            continue_b18:
                v21 = v21 + 136;
            } while (v20 != v21);
        }
        v16->f0x344_32 = v19;
    continue_b10:
        v14 = v14 + 136;
        v15 = v15 + 136;
    } while ((uint64_t)v14 != v13);
    return;
}

void sub_141751550(void)
{
    uint32_t v1, v2, v4, v5, v7, v10, v15, v19, v21, v23, v24, v26, v28, v29, v30;
    struct s_141751550_32 *v3;
    void *v6, *v8, *v20;
    struct s_141751550_33 *v9;
    struct s_141751550_34 *v11;
    struct s_141751550_35 *v12;
    struct s_141751550_36 *v13;
    struct s_141751550_37 *v14;
    bool v16;
    uint8_t v17;
    struct s_141751550_38 *v18;
    uint64_t v22, v31;
    struct s_141751550_39 *v25;
    struct s_141751550_40 *v27;
    uint8_t local_698[29];
    uint8_t local_678[280];
    uint8_t local_548[1320];

    v1 = *(uint32_u *)&g_14a4bbf7c;
    if ((int32_t)v1 > -1 && v1 < *(uint32_u *)&g_14a4b9c6c) {
        v2 = *(uint32_u *)(g_14a4b9c70 + (((int64_t)(int32_t)v1 << 7) + ((int64_t)(int32_t)v1 << 3)));
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe8c8;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = *(uint32_u *)&g_14abbef40;
                        v8 = v6 + v4 * v3->f0x8_32;
                        sub_144ee9d60(local_548, v8);
                        sub_1404610f0(local_548, local_678, 2);
                        v9 = (struct s_141751550_33 *)sub_1451f53e0(*(uint32_u *)&local_678[276]);
                        if (v9 != NULL) {
                            v10 = v9->f0x9c_32;
                            v11 = (struct s_141751550_34 *)sub_144e24670(v10);
                            if (v11 != NULL) {
                                if ((v11->f0x12_8 & 1) != 0) {
                                    v12 = (struct s_141751550_35 *)sub_144eb3640(v10);
                                    if (v12 != NULL) {
                                        v13 = (struct s_141751550_36 *)v12->f0x3e88_64;
                                        if (v13 != NULL) {
                                            v14 = (struct s_141751550_37 *)v13->f0x2a2c0_64;
                                            if (v14 != NULL && v14->f0x252_8 != 0) {
                                                v15 = *(uint32_u *)&g_14a4bbe70;
                                                v16 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a4bbfa0 < 1000;
                                                v17 = v16;
                                                if (v15 != 0x1ffff) {
                                                    v18 = *(ptr_u *)&g_14abbe8c8;
                                                    v19 = v15 & 0x1ffff;
                                                    v20 = (void *)v18->f0x28_64;
                                                    v21 = *(uint32_u *)(v20 + ((uint64_t)v19 << 2));
                                                    if ((~v21 & v18->f0x30_32) == 0) {
                                                        if ((v21 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                                                            v22 = v18->f0x0_64;
                                                            if (v22 != 0) {
                                                                v23 = v18->f0x8_32;
                                                                if (((v19 * v23 + v22 != (uint64_t)v9) | v16) != 0) goto L_b12;
                                                                v24 = v23;
                                                                goto L_b28;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (v16) {
                                                    v17 = 1;
                                                    goto L_b12;
                                                }
                                                v25 = *(ptr_u *)&g_14abbe8c8;
                                                v22 = v25->f0x0_64;
                                                v24 = v25->f0x8_32;
                                                v20 = (void *)v25->f0x28_64;
                                            L_b28:
                                                v26 = (uint32_t)(((uint64_t)v9 - v22) / v24) & 0x1ffff;
                                                if ((int32_t)sub_14064b4e0((*(uint32_u *)(v20 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26, 0) < 0) {
                                                    return;
                                                }
                                                v27 = *(ptr_u *)&g_14abbe8c8;
                                                v28 = (uint32_t)(((uint64_t)v9 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                                                *(uint32_u *)&g_14a4bbe70 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                                                *(uint32_u *)&g_14a4bbfa4 = v7;
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v29 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a4bbfa0;
                        v17 = v29 < 1000;
                    L_b12:
                        v30 = *(uint32_u *)&g_14a4bbfa4;
                        if (v30 == 0 || (((v7 - v30 > 500) | v17) & 1) == 0) {
                            return;
                        }
                        *(uint32_u *)&g_14a4bbe70 = 0x1ffff;
                        *(uint32_u *)&g_14a4bbfa4 = 0;
                        v31 = sub_144ec2d10(*(uint32_u *)(v8 + 156));
                        if (v31 == 0) {
                            return;
                        }
                        *(uint128_u *)&local_698[13] = 0;
                        *(uint128_t *)local_698 = 0;
                        sub_1410488a0(v31 + 120, local_698);
                        return;
                    }
                }
            }
        }
    }
    *(uint32_u *)&g_14a4bbe70 = 0x1ffff;
    *(uint32_u *)&g_14a4bbfa4 = 0;
    return;
}

void sub_141751820(void)
{
    uint32_t v1, v4, v8, v9, v12, v13, v14, v16, v18, v19, v20, v22, v25, v28, v30, v31, v33, v35, v36,
        v37, v40, v42;
    int32_t v2, v26;
    int64_t v3, v24, v27, v43;
    void *v5, *v7, *v11, *v15, *v17, *v23, *v32, *v34, *v39, *v41;
    uint64_t v6, v10, v29, v38;
    struct s_142e2e630_0 *v21;
    uint32_t local_64;
    uint8_t local_60[8];
    uint32_t local_58;

    v1 = *(uint32_u *)&g_14a4bbfb4;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = (uint32_t)v2;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)&g_14a4bbfb8;
            v6 = v3 << 2;
            v7 = v5 + v6;
            v8 = *(uint32_u *)v7;
            local_64 = v8;
            v9 = (uint32_t)sub_142e2e5a0(v8);
            if (v9 != -1) {
                v10 = (uint64_t)(v9 >> 4) * 400 + *(uint64_u *)&g_14a4b9c60 + (uint64_t)(v9 & 0xf) * 24;
                if (*(uint64_u *)(v10 + 24) != 0) {
                    v11 = (void *)(v10 + 32);
                    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                    v12 = *(uint32_u *)&g_14a4bbfb4;
                    if (v12 == v4) goto L_b9;
                    *(uint32_u *)v7 = *(uint32_u *)(v5 + ((uint64_t)(v12 - 1) << 2));
                    goto L_b8;
                }
            }
            v13 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v8 % *(uint32_u *)&g_14abcc550) << 2));
            if (v13 == -1) {
                v14 = 0x3fffff;
            } else {
                v15 = *(ptr_u *)&g_14abcc538;
                v16 = v13;
                for (;;) {
                    v17 = v15 + (uint64_t)v16 * 12;
                    if (*(uint32_u *)v17 != v8) goto continue_141751931;
                    v18 = *(uint32_u *)(v17 + 4);
                    if (v18 == -1) {
                        v14 = 0x3fffff;
                        break;
                    }
                    v14 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v18 & 0x3fffff);
                    break;
                continue_141751931:
                    v19 = *(uint32_u *)(v17 + 8);
                    if (v19 == -1) {
                        v14 = 0x3fffff;
                        break;
                    }
                    v16 = v19;
                }
            }
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_60, v14);
            v20 = *(uint32_u *)local_60 & 0xfffffff;
            sub_144da2320(((uint64_t)(v20 == 0xfffffff ? 0xffffffff : v20) << 2) + *(uint64_u *)&g_14abcc598, &local_58);
            if ((uint8_t)sub_144da2360(&local_58) != 0) {
                v21 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v14);
                *(ptr_u *)local_60 = v21;
                sub_142e2e630(v21, v8);
                sub_142e2e640(&local_58, &local_64, local_60);
                v22 = *(uint32_u *)&g_14a4bbfb4;
                if (v22 == v4) goto L_b9;
                v23 = *(ptr_u *)&g_14a4bbfb8;
                *(uint32_u *)(v23 + v6) = *(uint32_u *)(v23 + ((uint64_t)(v22 - 1) << 2));
            L_b8:
                v4 = *(uint32_u *)&g_14a4bbfb4;
            L_b9:
                *(uint32_u *)&g_14a4bbfb4 = v4 - 1;
            }
            v24 = v3 - 1;
            if (v3 < 1) break;
            v4 = v3;
            v3 = v24;
        }
    }
    v25 = *(uint32_u *)&g_14a4bbfc4;
    v26 = v25 - 1;
    if (v26 <= -1) {
        return;
    }
    v27 = (uint32_t)v26;
    v28 = v25;
    for (;;) {
        v29 = v27 << 2;
        v30 = *(uint32_u *)(*(uint64_u *)&g_14a4bbfc8 + v29);
        v31 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v30 % *(uint32_u *)&g_14abcc550) << 2));
        v32 = *(ptr_u *)&g_14abcc538;
        v33 = v31;
        while (v33 != -1) {
            v34 = v32 + (uint64_t)v33 * 12;
            if (*(uint32_u *)v34 != v30) goto continue_141751a3a;
            v35 = *(uint32_u *)(v34 + 4);
            if (v35 == -1) break;
            v36 = v35 & 0x3fffff;
            if (v36 == 0x3fffff) break;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_58, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v36);
            sub_14044a6e0(local_58, (__clobbered_rdx & 0xffffffffffff0000) | 22, 1);
            v37 = *(uint32_u *)&g_14a4bbfb4;
            if (v37 == *(uint32_u *)&g_14a4bbfb0) {
                sub_14571fe80(&g_14a4bbfb0, (v37 < 2 ? 1 : v37 >> 1) + v37);
                v38 = *(uint32_u *)&g_14a4bbfb4;
            } else {
                v38 = v37;
            }
            v39 = *(ptr_u *)&g_14a4bbfb8;
            *(uint32_u *)&g_14a4bbfb4 = v38 + 1;
            *(uint32_u *)(v39 + ((uint64_t)(uint32_t)v38 << 2)) = v30;
            v40 = *(uint32_u *)&g_14a4bbfc4;
            if (v40 != v28) {
                v41 = *(ptr_u *)&g_14a4bbfc8;
                *(uint32_u *)(v41 + v29) = *(uint32_u *)(v41 + ((uint64_t)(v40 - 1) << 2));
                v28 = *(uint32_u *)&g_14a4bbfc4;
            }
            *(uint32_u *)&g_14a4bbfc4 = v28 - 1;
            break;
        continue_141751a3a:
            v42 = *(uint32_u *)(v34 + 8);
            v33 = v42;
        }
        v43 = v27 - 1;
        if (v27 < 1) break;
        v28 = v27;
        v27 = v43;
    }
    return;
}

void sub_141751b20(void)
{
    uint32_t v1, v4, v8, v9, v10, v13, v14, v20, v22, v23, v27;
    uint64_t v2, v11, v19, v31;
    struct s_141751b20_32 *v3;
    uint128_t v5, v17, v32, v35, v42, v44, v45, v48, v55, v56, v57;
    struct s_141751b20_34 *v6;
    struct s_141751b20_33 *v7;
    struct s_141751b20_35 *v12;
    struct s_141751b20_36 *v15;
    uint8_t v16;
    struct s_141049820_2 *v18;
    struct s_141751b20_37 *v21;
    void *v24, *v25, *v26;
    struct s_141751b20_38 *v28;
    struct s_141751b20_39 *v29;
    struct s_141751b20_40 *v30;
    float v33, v34, v36, v37, v38, v39, v47, v49, v50, v51, v52, v53, v54;
    struct s_141751b20_41 *v40;
    struct s_141751b20_42 *v41;
    bool v43, v46;
    struct s_141a7d940_0 *v58;
    uint64_t local_110;
    uint8_t local_108[29];

    v1 = *(uint32_u *)&g_14a4bbf7c;
    if ((int32_t)v1 < 0) {
        return;
    }
    if (v1 >= *(uint32_u *)&g_14a4b9c6c) {
        return;
    }
    v2 = ((int64_t)(int32_t)v1 << 7) + ((int64_t)(int32_t)v1 << 3);
    v3 = *(ptr_u *)(g_14a4b9c78 + v2);
    v4 = *(uint32_u *)(g_14a4b9c70 + v2);
    ((uint64_t (*)(FD_ANYARGS))sub_142e13fe0)(v4, v3,   &v5);
    if (v3 == NULL) {
        local_110 = 0;
    } else {
        local_110 = v3->f0x0_64;
    }
    if (v4 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = v4 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141751b20_34 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    v10 = *(uint32_u *)&g_14a4bbe70;
    if (v10 == 0x1ffff) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)&g_14abbe8c8;
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
        }
    }
    v15 = (struct s_141751b20_36 *)sub_144ec2d10(v6->f0x9c_32);
    if (v11 != 0 && v15 != NULL) {
        *(uint128_t *)local_108 = 0;
        *(uint128_u *)&local_108[13] = 0;
        *(uint32_u *)&local_108[4] = 0x3dcccccd;
        sub_1410488a0((void *)v15 + 120, local_108);
    }
    if (v15 == NULL || *(uint8_t *)&g_147c80650 == 0) {
        v16 = 0;
    } else {
        v16 = as_f32((uint32_t)sub_144e686d0(v15->f0x9c_32, v15->f0xa0_64, 2)) > 0.0f;
    }
    if (*(uint32_u *)&g_14a4b9c6c == 0) {
        return;
    }
    v17 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5));
    v18 = (struct s_141049820_2 *)&g_14a4b9cd0;
    v19 = 0;
    do {
        v20 = *(uint32_u *)((void *)v18 - 96);
        if (v20 == 0x1ffff) goto continue_b66;
        v21 = *(ptr_u *)&g_14abbe8c8;
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) != 0) goto continue_b66;
        if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b66;
        v24 = (void *)v21->f0x0_64;
        if (v24 == NULL) goto continue_b66;
        v25 = v24 + v22 * v21->f0x8_32;
        v26 = v25 + 156;
        v27 = *(uint32_u *)v26;
        v28 = (struct s_141751b20_38 *)sub_144fe39f0(v27);
        if (v28 == NULL) goto continue_b66;
        v29 = (struct s_141751b20_39 *)sub_1408a3b20(v28->f0x78_64, 479);
        if (v29 == NULL) goto continue_b66;
        v30 = *(ptr_u *)((void *)v18 - 88);
        if (v30 == NULL) goto continue_b66;
        v31 = v30->f0x0_64;
        if (v31 == 0 || v31 != local_110) goto continue_b66;
        ((uint64_t (*)(FD_ANYARGS))sub_142e13fe0)(v20, v30,   &v32);
        v33 = *(float_u *)((void *)v18 - 60);
        v34 = as_f32((uint32_t)(v17 & insert128(v32, as_u32(as_f32((uint32_t)v32) - as_f32((uint32_t)v5)), 0, 32)));
        if (*(uint8_t *)((void *)v18 - 76) != 1) {
            v35 = (uint128_t)as_u32(v33);
        } else {
            v36 = *(float_u *)((void *)v18 - 72);
            v37 = *(float_u *)((void *)v18 - 68);
            v38 = v37 - v36;
            if (v38 >= 1e-6f) {
                v39 = (v34 - v36) / v38;
                v35 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39))), v33, v33));
            } else {
                v35 = ~(uint128_t)(uint32_t)-(int32_t)(v37 <= v34) & (uint128_t)as_u32(v33);
            }
        }
        v40 = (struct s_141751b20_41 *)sub_144eb3640(v27);
        if (v40 != NULL) {
            v41 = (struct s_141751b20_42 *)v40->f0x3e88_64;
            if (v41 != NULL) {
                if (sub_140bc0170(v41->f0x2a49c_32) == 0) {
                    v42 = 0;
                } else {
                    v42 = *(uint32_u *)((void *)v18 - 4);
                }
                v35 = insert128(v42, as_u32(as_f32((uint32_t)v42) + as_f32((uint32_t)v35)), 0, 32);
            }
        }
        v43 = v16 == 0;
        if (!v43) {
            v35 = insert128(v35, as_u32(f32_min_x86(as_f32((uint32_t)v35), 0.0f)), 0, 32);
        }
        if (v11 == (uint64_t)v25) {
            v44 = 0xbdcccccd;
        } else {
            v44 = 0;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_141049820)(v25, 0, v18,   &v45);
        v46 = f32_unordered(as_f32((uint32_t)v44), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v44), 0.0f) && !v46) {
            v44 = insert128(v45, as_u32(f32_max_x86(as_f32((uint32_t)v45), *(float_u *)((void *)v18 - 64))), 0, 32);
        }
        sub_144a19240(v29->f0x10_64, v35, v44, *(uint8_t *)((void *)v18 - 12), *(uint32_u *)((void *)v18 - 8));
        v47 = *(float_u *)((void *)v18 - 52);
        if (!(v34 > v47) || *(uint8_t *)((void *)v18 - 56) != 1) {
            v48 = 0x42c80000;
        } else {
            v49 = *(float_u *)((void *)v18 - 44);
            v50 = *(float_u *)((void *)v18 - 40);
            v51 = *(float_u *)((void *)v18 - 48);
            v52 = v49 - v47;
            if (v52 >= 1e-6f) {
                v53 = (v34 - v47) / v52;
                v48 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53))), v50 - v51, v51));
            } else {
                v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 <= v34), (uint128_t)as_u32(v50), (uint128_t)as_u32(v51));
            }
        }
        sub_1453e5ef0(v29, v48);
        if (*(uint8_t *)((void *)v18 - 36) != 1) goto continue_b66;
        v54 = v34 - *(float_u *)((void *)v18 - 32);
        if (v54 != 0.0f) {
            if (!(v54 > 0.0f)) {
                v55 = *(uint32_u *)((void *)v18 - 28);
                v54 = as_f32(as_u32(v54) ^ 0x80000000);
                v56 = *(uint32_u *)((void *)v18 - 24);
            } else {
                v55 = *(uint32_u *)((void *)v18 - 20);
                v56 = *(uint32_u *)((void *)v18 - 16);
            }
            if (as_f32((uint32_t)v55) >= 1e-6f) {
                v57 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54 / as_f32((uint32_t)v55)) * as_f32((uint32_t)v56)), 0, 32);
            } else {
                v57 = insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) <= v54), 0, 32) & v56;
            }
        } else {
            v57 = 0;
        }
        v58 = (struct s_141a7d940_0 *)sub_144db7a10(*(uint32_u *)v26);
        if (v58 == NULL) goto continue_b66;
        if (!v43) {
            v57 = insert128(v57, as_u32(f32_min_x86(as_f32((uint32_t)v57), 0.0f)), 0, 32);
        }
        sub_141a7d940(v58, v57);
    continue_b66:
        v19 = v19 + 1;
        v18 = (void *)v18 + 136;
    } while (v19 < *(uint32_u *)&g_14a4b9c6c);
    return;
}

int32_t sub_141752040(struct s_141752040_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v15, v23, v28, v31, v32, v41, v43, v44;
    struct s_141752040_32 *v2;
    void *v6, *v8, *v33;
    uint64_t v7, v14, v25, v27, v34, v35;
    struct s_141752040_33 *v10;
    struct s_141752040_34 *v11;
    struct s_141752040_35 *v12;
    uint8_t v13, v37;
    struct s_141752040_37 *v16;
    struct s_141752040_38 *v17;
    uint128_t v18, v19, v20, v21, v22;
    int32_t v24;
    struct s_141752040_40 *v26;
    struct s_141752040_42 *v29;
    struct s_141752040_41 *v30;
    bool v36;
    struct s_141752040_44 *v38;
    struct s_141752040_45 *v39;
    struct s_141752040_46 *v40;
    struct s_141752040_47 *v42;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (a1->f0x8_64 == 0) {
        return 0;
    }
    v7 = v3 * v2->f0x8_32;
    if ((uint8_t)sub_142e2bf80(a1->f0x74_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142e2bf80(a1->f0x78_32) != 0) {
        return 0;
    }
    v8 = v6 + v7;
    v9 = *(uint32_u *)(v8 + 156);
    v10 = (struct s_141752040_33 *)sub_144eb3640(v9);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_141752040_34 *)v10->f0x3e88_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_141752040_35 *)v11->f0x2a2c0_64;
    if (v12 == NULL) {
        return 0;
    }
    if (v12->f0x8_8 != 1) {
        return 0;
    }
    v13 = *(uint8_t *)(v8 + 250);
    if (v13 <= 8 && ((uint32_t)388 >> ((uint32_t)v13 & 0x1f)) & 1) {
        return 0;
    }
    if (3.0f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x7c_32) * 0.001f) {
        return 0;
    }
    v14 = sub_144e24670(v9);
    local_a0 = v14;
    if (v14 != 0) {
        v15 = *(uint32_u *)(local_a0 + 16);
        if (((uint8_t)v15 & 0x10) == 0) {
            v16 = (struct s_141752040_37 *)local_a0;
            v16->f0x10_32 = v15 | 0x10;
            if ((v16->f0x30_64 | v16->f0x20_64) != 0) {
                v17 = (struct s_141752040_38 *)local_a0;
                ((fn_t)v17->f0x38_64)((void *)v17 + 32, 4, __noarg, v5);
            }
        }
    }
    sub_144fe3470(&local_78, v8, 0);
    v18 = local_78;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    if (15.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v22) * as_f32((uint32_t)v22) * as_f32((uint32_t)v21), -0.5f, 0.5f), as_f32((uint32_t)v22), as_f32((uint32_t)v22)) * as_f32((uint32_t)v21)), 0, 32)))) {
        return 0;
    }
    local_88 = v_fmul32x4(v22, v18);
    sub_144fe3300(v8, local_8c, local_90);
    local_94 = *(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 84);
    if (*(uint32_u *)&g_14a4b9c6c == 0) {
        return 0;
    }
    v23 = *(uint32_u *)&g_14a4bbf7c;
    v24 = *(uint32_u *)&g_14a4bbf84;
    v25 = 0;
    v26 = (struct s_141752040_40 *)&g_14a4b9c70;
    do {
        v27 = v23;
        if (v24 >= 2 && v25 != v27) goto continue_b25;
        v28 = v26->f0x0_32;
        if (v28 == 0x1ffff) {
            v29 = NULL;
        } else {
            v30 = *(ptr_u *)&g_14abbe8c8;
            v31 = v28 & 0x1ffff;
            v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
            if ((~v32 & v30->f0x30_32) != 0) {
                v29 = NULL;
            } else if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                v29 = NULL;
            } else {
                v29 = (struct s_141752040_42 *)(v31 * v30->f0x8_32 + v30->f0x0_64);
            }
        }
        if (v29 == v8) goto continue_b25;
        v33 = (void *)v26->f0x8_64;
        if (v33 == NULL || *(uint32_u *)(*(uint64_u *)v33 + 84) != local_94) goto continue_b25;
        if ((uint8_t)sub_142e2bf80(v26->f0x78_32) != 0) goto continue_b25;
        if ((uint8_t)sub_142e2bf80(v26->f0x74_32) != 0) goto continue_b25;
        if (v25 != v27) {
            v34 = *(uint64_u *)&g_146df5b88;
            v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
            *(uint64_u *)&g_146df5b88 = v35;
            if ((float)(int32_t)((uint32_t)v35 & 0x7fff) * 3.051851e-5f > 0.0f) goto continue_b25;
        } else if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a4bbfa0 < 8000) goto continue_b25;
        v36 = local_a0 == 0;
        v37 = (uint8_t)sub_142e2baa0(a1, v26, 0, &local_88, &local_78);
        if (((v37 ^ 1) | v36) == 0) {
            v38 = (struct s_141752040_44 *)local_a0;
            sub_145756580((void *)v38 + 304, 5);
            v39 = (struct s_141752040_45 *)sub_1402f2c80(v38->f0x130_32, v38->f0x1f8_64);
            if (v39 == NULL) {
                return 0;
            }
            v40 = (struct s_141752040_46 *)sub_144e24670(v29->f0x9c_32);
            if (v40 != NULL) {
                v41 = v40->f0x10_32;
                if (((uint8_t)v41 & 0x10) == 0) {
                    v40->f0x10_32 = v41 | 0x10;
                    if ((v40->f0x30_64 | v40->f0x20_64) != 0) {
                        ((fn_t)v40->f0x38_64)((void *)v40 + 32, 4);
                    }
                }
            }
            v39->f0x38_64 = (uint64_t)v29;
            v39->f0x58_8 = 1;
            v42 = *(ptr_u *)&g_14abbe8c8;
            v43 = (uint32_t)(((uint64_t)v29 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
            a1->f0x74_32 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
            v44 = (uint32_t)(((uint64_t)v8 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
            v26->f0x78_32 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
            if (*(uint32_u *)&g_14a4bbf7c != (uint32_t)v25) {
                *(uint32_u *)&g_14a4bbf84 = *(uint32_u *)&g_14a4bbf84 + 1;
            }
            a1->f0x7c_32 = *(uint32_u *)&g_14abbef40;
            return ((uint64_t)v26 & 0xffffffffffffff00) | 1;
        }
        if (v37 != 0) {
            return 0;
        }
        v23 = *(uint32_u *)&g_14a4bbf7c;
        v24 = *(uint32_u *)&g_14a4bbf84;
    continue_b25:
        v25 = v25 + 1;
        v26 = (void *)v26 + 136;
    } while (v25 < *(uint32_u *)&g_14a4b9c6c);
    return 0;
}

void sub_1417524b0(struct s_1417524b0_0 *a1)
{
    struct s_142e0af80_0 *v1;
    struct s_1417524b0_32 *v2;

    v1 = (struct s_142e0af80_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_142e0af80(v1);
        v2 = *(ptr_u *)&g_147c748f0;
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        a1->f0x8_64 = 0;
    }
    return;
}
