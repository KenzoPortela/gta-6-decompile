#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649790.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/physics/physics_140657080.h"
#include "americas/src/sub_story/game/stats/stats_141ba6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483950 *sub_143649790(void)
{
    struct class_146483950 *v1;

    v1 = (struct class_146483950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647d350 *)((struct class_14647d350 *)v1))->ctor();
        v1->vt = ((struct class_146483950_vtbl *)((void *)&g_146483950));
        v1->f0x18_32 = 0;
    }
    return v1;
}
