#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140655f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/script/script_142aff6e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_140655f90(struct s_140655f90_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v8;
    void *v7;
    struct s_1450cb0e0_0 *v9;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 5;
        v3 = 0;
        do {
            v4 = (uint64_t)a1 + v3 + 16;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                *(ptr_u *)local_60 = &local_68;
                *(ptr_u *)&local_60[8] = (void *)sub_142aff6e0;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                local_68 = v5;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_60);
                *(uint64_u *)v4 = 0;
            }
            v3 = v3 + 32;
        } while (v2 != v3);
        v6 = a1->f0xc_32;
        if (v6 != 0) {
            v7 = (void *)a1 + 24;
            v8 = (uint64_t)v6 << 5;
            do {
                v9 = *(ptr_u *)v7;
                if (v9 != NULL) {
                    sub_1450cb0e0(v9, v7);
                }
                *(uint64_u *)v7 = 0;
                v7 = v7 + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x120_8 = 0;
    return;
}
