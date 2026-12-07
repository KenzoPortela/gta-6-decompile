#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f590.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"

void sub_14578f590(struct s_14578f590_0 *a1, struct s_14578f590_1 *a2, void *a3)
{
    uint32_t v1, v7, v10;
    uint64_t v2, v9;
    void *v3, *v4, *v6, *v8;
    struct s_14578f590_32 *v5;
    struct s_14578f590_33 *v11;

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
    v5 = *(ptr_u *)a3;
    *(uint64_u *)v4 = 0;
    v6 = v4 + 8;
    *(uint16_u *)v6 = 0;
    v7 = a2->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x8_64;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + (v9 << 3));
            if (v11 != NULL) {
                *(uint8_t *)(v4 + v10) = v11->f0x13_8;
                v10 = v10 + 1;
            }
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    if (v5 != NULL) {
        *(uint8_t *)v6 = v5->f0x13_8;
    }
    return;
}
