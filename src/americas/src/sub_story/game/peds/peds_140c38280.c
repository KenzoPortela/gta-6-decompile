#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void *sub_140c38280(struct s_140c38280_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v8;
    struct s_140c38280_32 *v2;
    void *v3, *v6;

    v1 = *(uint32_u *)a2;
    if ((uint8_t)sub_144fc2ca0(v1) != 0) {
        v2 = NULL;
    } else {
        if ((uint8_t)sub_144fa9750(v1) != 0) {
            return NULL;
        }
        if ((v1 & 0xff00) != 0) {
            return NULL;
        }
        v3 = (void *)a1 + 32;
        sub_140004b40(v3);
        v4 = a1->f0x4_32;
        if (v4 == 0) {
            v2 = NULL;
            sub_144d9dab0(v3);
            return (void *)v2;
        }
        v5 = a1->f0x0_32;
        v6 = (void *)a1->f0x10_64;
        v7 = a1->f0x8_32;
        v8 = v4;
        do {
            v2 = *(ptr_u *)(v6 + ((uint64_t)(v7 - (v7 < v5 ? 0 : v5)) << 3));
            if (v2 != NULL && v2->f0x8_32 == *(uint32_u *)a2) {
                sub_144d9dab0(v3);
                return (void *)v2;
            }
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v8 != 0);
        v2 = NULL;
        sub_144d9dab0(v3);
    }
    return (void *)v2;
}
