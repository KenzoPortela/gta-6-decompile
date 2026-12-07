#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557a7b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"

int32_t sub_14557a7b0(struct s_14557a7b0_0 *a1)
{
    struct s_14557a7b0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v6;

    v1 = (struct s_14557a7b0_32 *)a1->f0x10_64;
    v2 = v1->f0x18_16;
    v3 = (void *)v1->f0x10_64;
    v4 = sub_140431c80(v3, v2, 0x1613b0dc);
    v5 = (uint32_t)(uint8_t)sub_140431c80(v3, v2, 0x8d04510b) << 5;
    v6 = (uint8_t)v4 == 0 ? v5 : v5 + 16;
    return v6 + ((uint16_t)v6 == 0);
}
