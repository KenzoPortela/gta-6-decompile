#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e8fb20.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/script/script_142f71d50.h"
#include "americas/src/sub_story/game/system/system_144c04860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e5670 *class_1466e5670::deleting_dtor(uint32_t a2)
{
    void *v1;

    v1 = (void *)this + 16;
    this->vt = (void *)&g_1466e5670;
    sub_14139b230(v1);
    sub_14139b230(v1);
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}
