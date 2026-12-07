#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14362aee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14362aee0(void *a1)
{
    struct s_14017c310_0 *v1;
    uint8_t local_1d;
    uint32_t local_1c;

    local_1c = 0x3ecccccd;
    local_1d = 1;
    sub_140c5aec0(a1, 0x1f7112be, 0, 2000);
    v1 = (struct s_14017c310_0 *)sub_144e6e9f0(a1);
    sub_14017c310(v1, 0xfde01269, &local_1c, 0x8000);
    sub_140264ac0(v1, 0x9b90d809, &local_1d, 0x8000);
    return;
}
