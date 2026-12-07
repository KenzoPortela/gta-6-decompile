#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b330.h"
#include "americas/src/sub_story/game/audio/audio_1443e2ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fff90 *sub_145a8b330(void)
{
    struct class_1465fff90 *v1;

    v1 = (struct class_1465fff90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fff90 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fff90 *class_1465fff90::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fff90_vtbl *)((void *)&g_1465fff90));
    this->f0x10_32 = 0;
    return this;
}
