#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143796f20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"

int8_t class_14650c710__vf5(uint64_t a1, struct s_143796f20_1 *a2)
{
    void *v1;
    uint8_t v2, v5;
    uint32_t v3;
    uint64_t v4, v7;
    struct s_14170f600_0 *v6;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)v1, v2) + 156);
    v4 = sub_144f47580(v3, v2, 0);
    if ((uint8_t)v4 == 0) {
        v5 = 2;
    } else {
        v6 = (struct s_14170f600_0 *)sub_140a22e70(v1, v2);
        v7 = sub_14170f600(v6);
        v5 = 2 - (uint8_t)v7;
    }
    return v5;
}
