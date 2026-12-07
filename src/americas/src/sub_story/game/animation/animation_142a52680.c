#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a52680.h"
#include "americas/src/sub_story/game/scene/faderPreservationRoot.h"

void *sub_142a52680(struct s_142a52680_0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 > 4) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return (void *)a1->f0x58_64;
    case 1:
        return (void *)a1->f0x60_64;
    case 2:
        v1 = NULL;
        break;
    case 3:
        return (void *)a1->f0x68_64;
    case 4:
        v1 = (void *)a1->f0x70_64;
        break;
    default:
        __unreachable();
    }
    return v1;
}
