#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_1417b2360(uint32_t a1)
{
    struct s_1417b2360_32 *v1;
    void *v2;

    v1 = (struct s_1417b2360_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144f3ea40(v1->f0x650_64, 347);
        if (v2 != NULL) {
            return v2;
        }
        v2 = (void *)sub_144f3ea60(v1->f0x658_64, 347, 1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return v2;
        }
    }
    return NULL;
}
