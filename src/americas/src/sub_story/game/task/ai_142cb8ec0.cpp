#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb8ec0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/peds/peds_14143eff0.h"
#include "americas/src/sub_story/game/peds/peds_14143f030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146353550 *sub_142cb8ec0(void)
{
    struct class_146353550 *v1;

    v1 = (struct class_146353550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v1 != NULL) {
        ((struct class_146353550 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cb8ef0(uint64_t a1, struct class_146353550 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146353550 *)(a2))->ctor(); return;
}

struct class_146353550 *class_146353550::ctor()
{
    ((struct class_146353160 *)((struct class_146353160 *)this))->ctor();
    this->vt = ((struct class_146353550_vtbl *)((void *)&g_146353550));
    this->f0x100_64 = 0x1ffff00000000;
    sub_1406f8830(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264)));
    sub_14143eff0(((struct s_14143eff0_0 *)(((char *)((void *)this)) + 272)));
    return this;
}
