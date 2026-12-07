#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a3e880.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_145a3e880(void *a1, struct s_1451d2260_0 *a2)
{
    return sub_145a3e890(a1, a2);
}

int32_t sub_145a3e890(void *a1, struct s_1451d2260_0 *a2)
{
    sub_1451d2260(a2, a1 + 8, 4);
    return sub_1451d2260(a2, a1 + 12, 16);
}
