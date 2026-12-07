#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14181cc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c00.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141bc1f30.h"
#include "americas/src/sub_story/game/system/system_143b7dd40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_14181cc30(struct class_14652e0f0 *a1)
{
    struct s_14181cc30_32 *v1;
    uint64_t v2, v6;
    struct s_14181cc30_33 *v3;
    struct s_14181cc30_34 *v4;
    uint32_t v5, v7;
    void *v8;
    uint32_t local_24;

    v1 = (struct s_14181cc30_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((a1->f0x83d_8 & 1) != 0), 0)) {
        if ((uint8_t)sub_141bc26c0(a1) == 0 && a1->f0x898_32 != 7) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x280000) {
                return;
            }
        }
    }
    v2 = sub_1452da260(v1);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_14181cdc0(v1->f0x9c_32) != 0) {
        sub_14181ce00(v1, (void *)a1 + 2464); return;
    }
    v3 = (struct s_14181cc30_33 *)sub_145451dc0(v2);
    v4 = (struct s_14181cc30_34 *)sub_141550310(a1->f0x880_32);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = v4->f0x14_32;
        v6 = sub_14181d070(a1);
        if (v5 == 0 && v4->f0x39_8 == 0) {
            sub_141702310(v3, (void *)a1 + 2464);
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v3, (void *)a1 + 2468, 0, 0); return;
        }
        if (v5 != 0) {
            v6 = v4->f0x14_32;
        }
        if (__builtin_expect(!!((uint32_t)v6 != v3->f0x344_32), 0)) {
            sub_141508900(v3, (uint32_t)v6, 5, (void *)a1 + 2464, 0);
        }
        sub_14181d100(a1, &local_24);
        v7 = local_24;
        v8 = (void *)a1 + 2468;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v3, v8, 0, 0);
            return;
        }
        sub_141023060(v3, v7, v8, 0, 5);
        return;
    }
    sub_14181d070(a1);
    sub_141702310(v3, (void *)a1 + 2464);
    ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v3, (void *)a1 + 2468, 0, 0); return;
}

int8_t sub_14181cdc0(uint32_t a1)
{
    struct s_14181cdc0_32 *v1;
    struct s_14181cdc0_33 *v2;
    struct s_14181cdc0_34 *v3;

    v1 = (struct s_14181cdc0_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_14181cdc0_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = (struct s_14181cdc0_34 *)sub_144fcdfb0(v2->f0x88_32);
            if (v3 != NULL) {
                return v3->f0x2b58_32 == 1;
            }
        }
    }
    return 0;
}

void sub_14181ce00(struct s_14181ce00_0 *a1, void *a2)
{
    uint32_t v1, v3, v9, v10, v11, v13, v18;
    struct s_14181ce00_32 *v2;
    uint8_t v4;
    struct s_14181ce00_33 *v5;
    void *v6;
    struct s_14181ce00_34 *v7;
    uint64_t v8, v12, v14, v15, v16, v17;
    struct s_14181ce00_35 *v19;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14181ce00_32 *)sub_144ef6310(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (struct s_14181ce00_33 *)sub_144fce000(v2->f0x14_32);
        if (v5 == NULL) {
            v3 = v1;
            v4 = 0;
        } else {
            v6 = (void *)sub_144fcdfb0(v5->f0x88_32);
            if (v6 == NULL) {
                v3 = v1;
                v4 = 0;
            } else {
                v7 = (struct s_14181ce00_34 *)VCALL(v6, 43)(v6);
                if (v7 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v7->f0x6138_64 != 0;
                }
                v8 = VCALL(v6, 16)(v6);
                v9 = a1->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
                    v10 = v9;
                    v3 = v10;
                } else if (v4 == 0) {
                    v11 = v9;
                    v3 = v11;
                } else {
                    v12 = sub_14181cf70(v9);
                    v13 = a1->f0x9c_32;
                    if ((uint8_t)v12 != 0) {
                        v14 = sub_144edb7b0(v13);
                        if (v14 != 0) {
                            sub_141023060(sub_145451dc0(v14), 0xf5fb7c83, 0, 3000, 5);
                            return;
                        }
                        v3 = v13;
                    } else {
                        v15 = sub_14181cfb0(v13);
                        v16 = a1->f0x9c_32;
                        if ((uint8_t)v15 != 0) {
                            v17 = 104;
                            sub_14181cff0(v16, a2, v17, 0); return;
                        }
                        v3 = v16;
                    }
                }
            }
        }
    }
    v18 = *(uint32_u *)&g_149e442c4;
    v19 = (struct s_14181ce00_35 *)sub_144f3a1d0(v3);
    if ((uint8_t)sub_1419dd470(v3) == 0) {
        if (v19 == NULL) {
            v16 = a1->f0x9c_32;
            v17 = v18;
            sub_14181cff0(v16, a2, v17, 0); return;
        }
        if ((uint8_t)sub_140d140b0(v19->f0x8_64) == 0) {
            v16 = a1->f0x9c_32;
            v17 = v18;
            sub_14181cff0(v16, a2, v17, 0); return;
        }
    }
    if (v4 == 0) {
        v18 = *(uint32_u *)&g_149e442c8;
        v16 = a1->f0x9c_32;
        v17 = v18;
        sub_14181cff0(v16, a2, v17, 0); return;
    }
    v18 = *(uint32_u *)&g_149e442cc;
    v16 = a1->f0x9c_32;
    v17 = v18;
    sub_14181cff0(v16, a2, v17, 0); return;
}

int8_t sub_14181cf70(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 132);
        if ((uint32_t)v2 != 0) {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 132);
            if (__builtin_expect(!!((uint32_t)v3 < 0x2710), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14181cfb0(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 132);
        if ((uint32_t)v2 != 0) {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 132);
            if ((uint32_t)v3 <= 0x9c3f) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14181cff0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_141508910_0 *v2;

    v1 = sub_144edb7b0(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141508910_0 *)sub_145451dc0(v1);
    if (a3 == 0) {
        if (a4 == 0) {
            sub_141702310(v2, a2); return;
        }
        sub_14199e9c0(v2, *(uint32_u *)a2, a4); return;
    }
    sub_141508900(v2, a3, 5, a2, 0);
    return;
}

int32_t sub_14181d070(struct class_14652e0f0 *a1)
{
    struct s_14181d070_32 *v1;
    struct s_14181d070_33 *v2;
    uint32_t v3;
    struct s_14181d070_35 *v4;
    struct s_14181d070_36 *v5;

    v1 = (struct s_14181d070_32 *)a1->f0x10_64;
    v2 = (struct s_14181d070_33 *)sub_144edcc30(v1, 0);
    if (__builtin_expect(!!(v2 == NULL || *(int8_t *)(v2->f0x10_64 + 849) <= -1), 1)) {
        return 105;
    }
    if (__builtin_expect(!!((a1->f0x823_8 & 2) != 0), 0)) {
        v3 = 106;
    } else {
        v4 = (struct s_14181d070_35 *)sub_144ef6110(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14181d070_36 *)sub_144f81f90(v4->f0x128_32);
            if (__builtin_expect(!!(v5 != NULL && (v5->f0x199b8_8 & 1) != 0), 1)) {
                return 106;
            }
        }
        v3 = 107;
    }
    return v3;
}

void sub_14181d100(struct class_14652e0f0 *a1, void *a2)
{
    struct s_14181d100_32 *v1;
    struct s_14181d100_33 *v2;
    uint32_t v3;
    void *v4;
    uint128_t v5;
    struct s_14181d100_34 *v6;

    v1 = (struct s_14181d100_32 *)a1->f0x10_64;
    v2 = (struct s_14181d100_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    v4 = (void *)sub_144f81f90(v2->f0x128_32);
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    v5 = sub_1451e9e50(v1->f0xf8_16, 40.0f, 50.0f, 0x4533c5b4);
    v6 = (struct s_14181d100_34 *)sub_140a66d80(v4, v1);
    if (v6 == NULL || (v6->f0x6168_8 & 2) != 0) {
        if ((uint8_t)sub_143b7dd40(a1, 0) != 0) {
            if (__builtin_expect(!!(as_f32((uint32_t)v5) >= a1->f0xd8_f32), 0)) {
                v3 = 0xf5fb7c83;
                *(uint32_u *)a2 = v3;
                return;
            }
        }
    } else if ((uint32_t)sub_1405dcbb0(v6->f0x6150_32) <= (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v5) * 1000.0f)) {
        v3 = 0xf5fb7c83;
        *(uint32_u *)a2 = v3;
        return;
    }
    v3 = 0;
    *(uint32_u *)a2 = v3;
    return;
}
