#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e6e0.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/audio/audio_1448fa970.h"

uint64_t sub_14582e6e0(void *a1, struct s_14582e6e0_1 *a2)
{
    struct s_14582e700_0 *v1;

    v1 = (struct s_14582e700_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14582e700)(v1, *(uint8_t *)a1);
}

void sub_14582e700(struct s_14582e700_0 *a1, uint8_t a2)
{
    a1->f0x108_8 = a2;
    return;
}
