#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931600.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/system/system_140c9ff30.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

void class_1465be500::vf9()
{
    sub_141931630(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_141931630(struct class_1465be500 *a1)
{
    struct s_141931630_32 *v1;

    v1 = (struct s_141931630_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 40, ((void *)(a1->f0x48_64 + 16)));
    }
    a1->f0x30_32 = 2;
    return;
}
