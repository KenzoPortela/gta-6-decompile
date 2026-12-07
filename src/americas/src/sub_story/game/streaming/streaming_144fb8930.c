#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int8_t sub_144fb8930(struct s_144fb8950_0 *a1)
{
    struct s_144fb8930_32 *v1;
    uint8_t v2;

    v1 = (struct s_144fb8930_32 *)sub_144fb8950(a1);
    v2 = *(uint8_t *)(sub_144db6300(v1->f0x20_64, v1->f0x28_64) + 55);
    return v2;
}
