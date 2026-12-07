#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c3720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1406980d0.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"

struct s_14003aff0_32 *class_1465d1d40::vf4(struct s_1400016d0_33 *a2)
{
    struct s_1420c3720_16 *v1;

    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    v1 = (struct s_1420c3720_16 *)sub_1406980d0(((void *)(this->f0x30_64)));
    this->f0x54_32 = v1->f0x20_32;
    return v1;
}
