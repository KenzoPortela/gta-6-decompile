#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f55840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

uint64_t sub_142f55840(uint32_t a1)
{
    struct s_142f55840_32 *v1;
    uint32_t v2, v3, v9, v12, v13, v20, v23, v24, v27, v28;
    void *v4, *v5, *v7, *v8, *v14, *v29;
    struct s_145454950_0 *v6;
    uint64_t v10, v21, v25;
    struct s_142f55840_33 *v11;
    struct s_142f55840_34 *v15;
    uint128_t v16, v17, v18;
    struct s_142f55840_36 *v19;
    struct s_142f55840_37 *v22;
    struct s_142f55840_38 *v26;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[24];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    v6 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(v5 + 156));
    if (v6 == NULL) {
        return 0;
    }
    local_d0 = (uint64_t)v6;
    sub_145454950(v6, local_80);
    v7 = *(ptr_u *)&local_80[8];
    v8 = *(ptr_u *)&local_80[16];
    if (v7 == v8) {
        return 0;
    }
    do {
        v9 = *(uint32_u *)v7;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_142f55957;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) goto continue_142f55957;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) goto continue_142f55957;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_142f55957;
        *(ptr_u *)local_80 = v7;
        v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
        do {
            if (v15 != v5) {
                if ((uint8_t)sub_144e238f0(v15->f0x9c_32) == 0) {
                    if ((uint8_t)sub_144ef6160(v15) == 0) {
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v15->f0x20_64 + 612)) != 0) {
                            if ((uint8_t)sub_1453d8230(v15->f0x9c_32) == 0) {
                                local_b8 = *(uint128_t *)(v5 + 112);
                                sub_144dc3790(&local_b8, &local_98);
                                local_c8 = *(uint128_t *)((void *)v15 + 112);
                                sub_144dc3790(&local_c8, &local_a8);
                                v16 = v_fsub32x4(local_98, local_a8);
                                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                                    v19 = (struct s_142f55840_36 *)sub_144ffa120(local_d0, v15);
                                    if (v19 != NULL && (v19->f0x215_8 & 2) != 0 && (int32_t)v19->f0x208_32 < 2) {
                                        return (uint64_t)v15;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v7 = v7 + 4;
            for (;;) {
                if (v7 == v8) {
                    return 0;
                }
                v20 = *(uint32_u *)v7;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 != 0x1ffff) {
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v22 != NULL) {
                        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                            v24 = v22->f0x30_32;
                            if ((v23 & v24) != v24) {
                                v25 = 0;
                                goto continue_b32;
                            }
                            v25 = v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64;
                            goto continue_b32;
                        }
                    }
                }
                v25 = 0;
            continue_b32:
                if (v25 == 0) {
                    v7 = v7 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v21 == 0x1ffff) {
                return 0;
            }
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
            if (v26 == NULL) {
                return 0;
            }
            v27 = *(uint32_u *)(v26->f0x28_64 + (v21 << 2));
            if (((v27 >> 17) & 0x3ff) != v20 >> 22) {
                return 0;
            }
            v28 = v26->f0x30_32;
            if ((v27 & v28) != v28) {
                return 0;
            }
            v29 = (void *)v26->f0x0_64;
            v15 = v29 + v26->f0x8_32 * (uint32_t)v21;
        } while (v29 != NULL);
        return 0;
    continue_142f55957:
        v7 = v7 + 4;
    } while (v7 != v8);
    return 0;
}
