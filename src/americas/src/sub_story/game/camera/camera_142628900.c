#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142628900(struct s_142628900_0 *a1)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v7;
    struct s_1432a8190_0 *v5;
    struct s_1450cb0e0_0 *v8;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 == NULL) goto continue_b6;
            if ((uint8_t)sub_144ef3fe0(v5) != 0) goto continue_b6;
            if ((uint8_t)sub_144ef4040(v5) == 0) {
                sub_1432a8190(v5);
            }
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
        v6 = a1->f0xc_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 3;
            do {
                v8 = *(ptr_u *)v1;
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, v1);
                }
                *(uint64_u *)v1 = 0;
                v1 = v1 + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
            v1 = (void *)a1->f0x10_64;
        }
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
