#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d73360.h"
#include "americas/src/sub_story/game/network/network_1436cc700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec2b0 *sub_145d73360(void)
{
    struct class_1464ec2b0 *v1;

    v1 = (struct class_1464ec2b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ec2b0;
    }
    return v1;
}
