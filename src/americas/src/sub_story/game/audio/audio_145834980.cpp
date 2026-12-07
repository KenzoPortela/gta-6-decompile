#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145834980.h"
#include "americas/src/sub_story/game/peds/peds_1430115e0.h"
#include "americas/src/sub_story/game/peds/peds_1430115f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b70b0 *sub_145834980(void)
{
    struct class_1463b70b0 *v1;

    v1 = (struct class_1463b70b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463b70b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b70b0 *class_1463b70b0::ctor()
{
    this->vt = ((struct class_1463b70b0_vtbl *)((void *)&g_1463b70b0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
