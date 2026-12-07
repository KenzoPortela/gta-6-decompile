#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7c290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"

void *sub_140a7c290(void *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = sub_140a7c300(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        return *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    }
    v6 = *(uint8_t *)(v3 + 25);
    if (v6 != 30) {
        v5 = v6;
        return *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    }
    v7 = *(uint8_t *)(v3 + 26);
    if (v7 != 30) {
        v5 = v7;
    } else {
        v8 = *(uint8_t *)(v3 + 27);
        if (v8 != 30) {
            v5 = v8;
        } else {
            v9 = *(uint8_t *)(v3 + 28);
            if (v9 != 30) {
                v5 = v9;
            } else {
                v10 = *(uint8_t *)(v3 + 29);
                if (v10 == 30) {
                    return NULL;
                }
                v5 = v10;
            }
        }
    }
    return *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
}

uint64_t sub_140a7c300(void *a1)
{
    struct s_140a7c300_33 *v1;

    v1 = (struct s_140a7c300_33 *)sub_144f62f30(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48));
    return sub_144d9fa40(v1->f0x9c_32);
}
