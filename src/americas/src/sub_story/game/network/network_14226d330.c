#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226d330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/control/control_141bbca10.h"

struct class_14667eec0 *sub_14226d330(struct class_14667eec0 *a1, struct s_140508e80_0 *a2, uint32_t a3, void *a4)
{
    sub_141bbce70(a1, a2, a3);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a4;
    return a1;
}
