#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t sub_14176a4d0(struct s_14176a4d0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v12;
    void *v4, *v5, *v7;
    struct s_14176a4d0_32 *v8;
    struct s_14176a4d0_33 *v9, *v10;
    struct s_14176a4d0_35 *v11;
    uint64_t local_90;
    uint8_t local_88[48];

    v1 = a1->f0x9c_32;
    v2 = sub_1450e1520(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        local_90 = (uint64_t)a1;
        v4 = (void *)(v2 + 136);
        v5 = (void *)(v2 + 16);
        v6 = 0;
        v7 = (void *)&g_14670ec90;
        do {
            if (((uint64_t)1551 >> (v6 & 0x3f)) & 1) {
                v8 = v4 + (int64_t)*(int32_u *)v7 * 40;
            } else {
                v8 = (struct s_14176a4d0_32 *)&g_14ab6c948;
            }
            v9 = (struct s_14176a4d0_33 *)v8->f0x0_64;
            v10 = v9 == NULL ? (struct s_14176a4d0_33 *)&g_14abb6900 : v9;
            if (v10->f0x0_64 == 0) goto continue_b8;
            if (v10->f0x8_64 != 0 && (uint64_t)v9 != v8->f0x8_64) {
                *(uint64_u *)local_88 = 0x300000002;
                *(uint8_t *)&local_88[12] = 0;
                *(uint32_u *)&local_88[8] = 0;
                *(uint16_u *)&local_88[13] = 257;
                *(uint32_u *)&local_88[15] = 0;
                *(uint16_u *)&local_88[19] = 0;
                *(uint128_u *)&local_88[24] = 0;
                *(uint64_u *)&local_88[40] = 0;
                sub_140532b80(v5, v10, (uint32_t)v6, local_88);
            }
        continue_b8:
            v6 = v6 + 1;
            v7 = v7 + 4;
        } while (v6 != 18);
        v3 = *(uint32_u *)(local_90 + 156);
    }
    v11 = (struct s_14176a4d0_35 *)sub_1451cada0(v3);
    if (v11 != NULL) {
        v12 = sub_140065eb0(v11->f0x898_32);
        if ((uint8_t)v12 != 0) {
            v12 = sub_14166ac50((void *)v11 + 1928);
        }
        v11->f0x77d_8 = 1;
        v11 = (struct s_14176a4d0_35 *)v12;
    }
    return (uint64_t)v11;
}
