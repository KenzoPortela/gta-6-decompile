#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44d90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"

void sub_145d44d90(struct s_145d44d90_0 *a1, struct s_145d44d90_1 *a2)
{
    uint32_t v1, v5, v8;
    uint64_t v2, v7;
    void *v3, *v4, *v6;
    struct s_145d44d90_32 *v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1415f2380(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 10;
    *(uint64_u *)v4 = 0;
    *(uint16_u *)(v4 + 8) = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x8_64;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v6 + (v7 << 3));
        if (v9 != NULL) {
            *(uint8_t *)(v4 + v8) = v9->f0x13_8;
            v8 = v8 + 1;
        }
        v7 = v7 + 1;
    } while (v5 != v7);
    return;
}
