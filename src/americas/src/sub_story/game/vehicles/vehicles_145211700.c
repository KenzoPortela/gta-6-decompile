#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145211700(struct s_145211700_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 3224;
    sub_140004b40(v1);
    v2 = a1->f0xc10_32;
    sub_144d9dab0(v1);
    return v2;
}
