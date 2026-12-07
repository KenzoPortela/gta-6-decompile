#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186bc50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/task/ai_143c61ce0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_14186bc50(struct s_14186bc50_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 151);
    if (v1 == NULL) {
        return;
    }
    sub_14186bc80(v1); return;
}

void sub_14186bc80(void *a1)
{
    sub_14186bc90(a1 + 8); return;
}

void sub_14186bc90(struct s_14186bc90_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)v1 << 5) - 32;
    v3 = (uint64_t)v1 + 1;
    do {
        if ((uint8_t)sub_143c61ce0(a1->f0x0_64 + v2) == 0) {
            v4 = (void *)a1->f0x0_64;
            v5 = a1->f0x8_32 - 1;
            a1->f0x8_16 = v5;
            *(v256_u *)(v4 + (((uint32_t)(v3 - 2) & 0xffff) << 5)) = *(v256_u *)(v4 + ((v5 & 0xffff) << 5));
        }
        v3 = v3 - 1;
        v2 = v2 - 32;
    } while (v3 > 1);
    return;
}
