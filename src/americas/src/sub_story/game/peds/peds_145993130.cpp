#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145993130.h"
#include "americas/src/sub_story/game/task/ai_140ee7c20.h"
#include "americas/src/sub_story/game/task/ai_1417386c0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146353b30 *sub_145993130(void)
{
    struct class_146353b30 *v1;

    v1 = (struct class_146353b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_146353b30 *)(v1))->ctor();
    }
    return v1;
}

struct class_146353b30 *class_146353b30::ctor()
{
    ((struct class_146353ac0 *)((struct class_146353ac0 *)this))->ctor();
    this->vt = ((struct class_146353b30_vtbl *)((void *)&g_146353b30));
    this->f0x80_8 = 0;
    return this;
}
