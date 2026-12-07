#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142cef4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_145849b50.h"

void sub_142cef4c0(struct s_142cef4c0_0 *a1, void *a2, float a3)
{
    uint32_t v1, v3, v4, v6, v9, v10;
    struct s_142cef4c0_32 *v2;
    void *v5, *v16;
    uint64_t v7, v11, v12;
    struct s_142cef4c0_33 *v8;
    struct s_144ffa120_0 *v13;
    struct s_142cef4c0_34 *v14;
    uint128_t v15, v17;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = a1->f0x48_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 != 0x1ffff) {
                    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                            v10 = v8->f0x30_32;
                            if ((v9 & v10) == v10) {
                                v11 = v8->f0x0_64;
                                if (v11 != 0) {
                                    v12 = (uint32_t)v7 * v8->f0x8_32;
                                    v13 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                                    if (v13 != NULL) {
                                        v14 = (struct s_142cef4c0_34 *)sub_144ffa120(v13, v11 + v12);
                                        if (v14 != NULL) {
                                            sub_144ffa0a0(v14, &local_48);
                                            sub_140982ce0(v14, &local_58);
                                            v15 = (uint128_t)as_u32(f32_fma((float)(int64_t)(uint64_t)(uint32_t)sub_145849b50(v14->f0x50_32, v14->f0xb0_32), 0.001f, a3));
                                            local_68 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), local_58, local_48);
                                            *(uint128_t *)a2 = local_68;
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v16 = (void *)a1 + 32;
    sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, &local_58, 0);
    sub_144fa06b0(v16, &local_68);
    v17 = (uint128_t)as_u32(a3);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), local_58, local_68);
    return;
}
