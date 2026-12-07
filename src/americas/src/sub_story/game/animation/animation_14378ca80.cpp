#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378ca80.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void *sub_14378ca80(struct class_1466c7160 *a1, uint32_t a2)
{
    void *v1, *v2, *v7;
    uint16_t v3, v6;
    uint64_t v4, v5, v8, v9;

    ((struct class_1466c7160 *)(a1))->dtor();
    v1 = ((char *)((void *)a1)) - 176;
    *(ptr_u *)v1 = (void *)&g_14650a460;
    v2 = ((char *)((void *)a1)) - 8;
    v3 = *(uint16_u *)v2;
    if (v3 != 0) {
        v4 = 8;
        v5 = 0;
        v6 = v3;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)(((char *)((void *)a1)) - 16) + v4);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
                v6 = *(uint16_u *)v2;
            }
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < v6);
    }
    if (*(uint16_u *)(((char *)((void *)a1)) - 6) != 0) {
        v8 = *(uint64_u *)(((char *)((void *)a1)) - 16);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)(((char *)((void *)a1)) - 158) != 0) {
        v9 = *(uint64_u *)(((char *)((void *)a1)) - 168);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    return v1;
}
