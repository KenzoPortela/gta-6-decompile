#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afb70.h"
#include "americas/src/sub_story/game/network/network_142096c20.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_143867f10(uint32_t a1, uint8_t a2)
{
    struct s_143867f10_32 *v1;
    struct s_143867f10_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = (struct s_143867f10_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143867f10_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return;
    }
    if (a2 == 0) {
        sub_142096c20(v2, 0);
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x1c8_64;
    v5 = (uint64_t)v3 * 656;
    v6 = 0;
    do {
        v7 = v4 + v6;
        if (*(uint64_u *)(v7 + 232) != 0) {
            *(uint8_t *)(v7 + 241) = 1;
        }
        v6 = v6 + 656;
    } while (v5 != v6);
    return;
}
