#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143648d60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483990 *sub_143648d60(void)
{
    struct class_146483990 *v1;

    v1 = (struct class_146483990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483990;
        sub_140805b00((void *)v1 + 8);
    }
    return v1;
}
