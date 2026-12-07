#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0af50.h"
#include "americas/src/sub_story/game/peds/peds_140218fc0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d2150 *class_1463d2150::deleting_dtor(uint32_t a2)
{
    struct s_140b0af50_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_1463d2150_vtbl *)((void *)&g_14669fa10));
    v1 = (struct s_140b0af50_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->f0x144_32 = 0;
        v2 = v1->f0x148_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x140_32 = 0;
        v1->f0x148_64 = 0;
        sub_1404c30c0(v1, 720);
    }
    this->vt = ((struct class_1463d2150_vtbl *)((void *)&g_14669fae0));
    if (a2 != 0) {
        sub_1404c30c0(this, 160);
    }
    return this;
}
