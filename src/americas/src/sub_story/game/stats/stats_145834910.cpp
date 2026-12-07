#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145834910.h"
#include "americas/src/sub_story/game/stats/stats_142c24f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347300 *sub_145834910(void)
{
    struct class_146347300 *v1;

    v1 = (struct class_146347300 *)sub_144d9c160(64, 16);
    if (v1 != NULL) {
        ((struct class_146347300 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347300 *class_146347300::ctor()
{
    this->f0x8_32 = 0;
    this->vt = (void *)&g_146347300;
    *(v256_u *)((void *)this + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xbf800000;
    return this;
}
