#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0670.h"
#include "americas/src/sub_story/game/peds/peds_142efc0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a20d0 *sub_1458c0670(void)
{
    struct class_1463a20d0 *v1;

    v1 = (struct class_1463a20d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a20d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a20d0 *class_1463a20d0::ctor()
{
    this->vt = ((struct class_1463a20d0_vtbl *)((void *)&g_1463a20d0));
    this->f0x8_64 = 0;
    return this;
}
