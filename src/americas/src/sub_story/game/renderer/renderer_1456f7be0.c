#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7be0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"

int32_t sub_1456f7be0(struct s_1456f7be0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)(sub_140be50a0((void *)a1 + 16, (uint32_t)v2) + 4) == a2) break;
        v3 = (uint32_t)v2 + 1;
        if ((uint32_t)v1 == v3) {
            return 0;
        }
        v2 = v3;
    }
    v4 = (v2 & 0xffffffffffffff00) | *(uint8_t *)(sub_140be50a0((void *)a1 + 16, (uint32_t)v2) + 8);
    return v4;
}
