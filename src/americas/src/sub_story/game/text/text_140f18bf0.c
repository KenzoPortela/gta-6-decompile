#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f18bf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"

void sub_140f18bf0(struct s_140f18bf0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_140f18bf0_32 *v4, *v5, *v6, *v7;
    uint64_t local_38;

    v1 = (void *)a1 + 640;
    v2 = (uint8_t)a2 ^ 1;
    sub_140004b40(v1);
    v3 = sub_1450fb340(a1->f0x270_32);
    if (((v3 == 0) | v2) == 0) {
        sub_140f190c0(v3, 0, 1, 0, 0);
    }
    sub_1406f2b20(a1);
    v4 = (struct s_140f18bf0_32 *)a1->f0x230_64;
    if (v4 != NULL) {
        if ((uint8_t)a3 == 0) {
            v5 = (void *)a1 + 560;
            for (;;) {
                v6 = (struct s_140f18bf0_32 *)v4->f0x0_64;
                if (v4->f0x78_32 == 0) {
                    v5->f0x0_64 = (uint64_t)v6;
                    sub_140f18ce0(a1, v4);
                    a1->f0x238_64 = a1->f0x238_64 - 1;
                } else {
                    v5 = v4;
                }
                if (v6 == NULL) break;
                v4 = v6;
            }
        } else {
            do {
                v7 = (struct s_140f18bf0_32 *)v4->f0x0_64;
                a1->f0x230_64 = (uint64_t)v7;
                sub_140f18ce0(a1, v4);
                a1->f0x238_64 = a1->f0x238_64 - 1;
                v4 = v7;
            } while (v4 != NULL);
        }
    }
    local_38 = (uint64_t)a1;
    sub_14549ff00(&local_38, 0, (uint8_t)a4);
    sub_144d9dab0(v1);
    return;
}
