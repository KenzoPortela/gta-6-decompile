#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145407550.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

void *sub_145407550(uint32_t a1)
{
    struct s_145407550_32 *v1;

    if ((uint8_t)sub_1450b0430(a1) != 0) {
        v1 = (struct s_145407550_32 *)sub_144dd7540(a1);
        if ((uint8_t)sub_1450b04f0(v1) != 0) {
            return (void *)v1->f0x898_64;
        }
    }
    return NULL;
}
