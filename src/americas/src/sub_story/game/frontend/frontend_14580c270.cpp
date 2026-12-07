#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c270.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a351e0.h"

void class_1463b6648::sub_14580c270(struct s_1403c5e10_32 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if ((uint8_t)sub_14580c2d0(a2, a3) != 0) {
        if (this->f0x64_32 <= 3) {
            v1 = sub_141a351e0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), a2, ((void *)(a3)));
            if ((int32_t)v1 >= 0) {
                v2 = this->f0x64_32;
                this->f0x64_32 = v2 + 1;
                v3 = ((char *)((void *)this)) + (uint64_t)v2 * 24;
                *(uint128_u *)(((char *)(v3)) + 104) = 0;
                *(uint8_t *)(((char *)(v3)) + 120) = v1;
            }
        }
    }
    return;
}

int8_t sub_14580c2d0(struct s_141293e30_2 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL || a2 == 0) {
        v1 = 0;
    } else {
        v2 = sub_141a351e0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), a1, ((void *)(a2)));
        v1 = (int32_t)v2 > -1;
    }
    return v1;
}
