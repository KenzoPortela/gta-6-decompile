#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f18500.h"
#include "americas/src/sub_story/game/peds/peds_140392e20.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/system/system_1408ac720.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e421b0.h"

void sub_145f18500(uint8_t a1, uint32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 1) {
            if (a2 != 2) {
                if (a2 != 3) {
                    return;
                }
                *(uint8_t *)&g_146d31b5e = a1;
                if (a1 == 0) {
                    return;
                }
                v1 = (void *)&g_149e2566e;
            } else {
                *(uint8_t *)&g_146d31b5f = a1;
                if (a1 == 0) {
                    return;
                }
                v1 = (void *)&g_149e2566f;
            }
        } else {
            *(uint8_t *)&g_146d31b5d = a1;
            if (a1 == 0) {
                return;
            }
            v1 = (void *)&g_149e2566d;
        }
    } else {
        *(uint8_t *)&g_146d31b5c = a1;
        if (a1 == 0) {
            return;
        }
        v1 = (void *)&g_149e2566c;
    }
    *(uint8_t *)v1 = 0;
    return;
}
