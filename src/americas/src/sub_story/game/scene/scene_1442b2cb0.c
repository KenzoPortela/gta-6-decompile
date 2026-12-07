#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442b2cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1442b2cb0(struct s_1442b2cb0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    return (*(uint8_t *)(v1 + 20) ^ 1) & *(uint8_t *)(v1 + 21);
}
