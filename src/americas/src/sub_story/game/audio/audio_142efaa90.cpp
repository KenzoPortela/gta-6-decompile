#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efaa90.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a27d0 *sub_142efaa90(void)
{
    struct class_1463a27d0 *v1;

    v1 = (struct class_1463a27d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463a27d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142efaac0(uint64_t a1, struct class_1463a27d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a27d0 *)(a2))->ctor(); return;
}

struct class_1463a27d0 *class_1463a27d0::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a27d0_vtbl *)((void *)&g_1463a27d0));
    this->f0x28_32 = 0;
    this->f0x2c_8 = 0;
    return this;
}
