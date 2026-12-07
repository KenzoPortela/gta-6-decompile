#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7df20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c5f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_145125140.h"

void *sub_144e7df20(struct s_144e7df20_0 *a1, void *a2, int32_t a3)
{
    struct s_144e7df20_32 *v1;
    struct s_145125140_0 *v2;
    uint32_t v3, v8, v9, v12, v13;
    void *v4, *v7, *v10;
    uint64_t v5, v6, v15;
    struct s_144e7df20_33 *v11;
    struct s_144dd3550_0 *v14;
    uint64_t local_c0;
    uint32_t local_b4;
    uint8_t local_b0[112];

    v1 = (struct s_144e7df20_32 *)sub_144e8f430((void *)a1 + 16, *(uint32_u *)&g_14999adbc);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if (a3 > -1) {
            if ((uint8_t)sub_140055660(v1, a1->f0x58_32, a1->f0x84_8) != 0) {
                v3 = v1->f0xc_32;
                if (v3 != 0) {
                    v4 = (void *)v1->f0x10_64;
                    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
                    v6 = 0;
                    v2 = NULL;
                    do {
                        v7 = v4 + v6;
                        if (*(uint32_u *)(v7 + 4) == (uint32_t)a3) {
                            v8 = *(uint32_u *)v7;
                            local_c0 = sub_144ddb100(0);
                            sub_144dd3330(v8, local_b0);
                            v2 = (struct s_145125140_0 *)sub_144dd3550(local_c0, *(uint32_u *)local_b0, 230);
                        }
                        v6 = v6 + 12;
                    } while (v5 != v6);
                    if (v2 != NULL) goto L_b3;
                }
            }
        }
        v9 = v1->f0x20_32;
        v2 = (struct s_145125140_0 *)sub_144e7e0f0(sub_144ddb100(0), v9, 230);
    L_b3:
        if (a2 == NULL || v2 == NULL) {
            return (void *)v2;
        }
        v10 = (void *)sub_144e3bfa0(a2);
        v11 = (struct s_144e7df20_33 *)sub_144e8f430(v10, *(uint32_u *)&g_148fe0e84);
        if (v11 != NULL && v11->f0xc_8 == 1) {
            *(uint64_u *)local_b0 = 0;
            *(uint32_u *)&local_b0[8] = 0;
            *(uint64_u *)&local_b0[16] = 0;
            *(uint32_u *)&local_b0[24] = 0;
            *(uint64_u *)&local_b0[32] = 0;
            *(uint32_u *)&local_b0[40] = 0;
            *(uint64_u *)&local_b0[48] = 0;
            *(uint32_u *)&local_b0[56] = 0;
            *(uint64_u *)&local_b0[64] = 0;
            *(uint32_u *)&local_b0[72] = 0;
            *(uint64_u *)&local_b0[80] = 0;
            *(uint32_u *)&local_b0[88] = 0;
            *(uint128_u *)&local_b0[96] = 0;
            sub_145125140(v2, local_b0);
            v12 = v11->f0x8_32;
            if (v12 < *(uint32_u *)&local_b0[88]) {
                v13 = *(uint32_u *)(*(uint64_u *)&local_b0[80] + ((uint64_t)v12 << 2));
                v14 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v13, &local_b4);
                v15 = sub_144dd3550(v14, local_b4, 230);
                v2 = (struct s_145125140_0 *)(v15 != 0 ? v15 : (uint64_t)v2);
            }
        }
    }
    return (void *)v2;
}
