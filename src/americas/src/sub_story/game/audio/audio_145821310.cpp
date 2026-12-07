#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821310.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/audio/audio_144396de0.h"
#include "americas/src/sub_story/game/audio/audio_144396df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecca0 *sub_145821310(void)
{
    struct class_1465ecca0 *v1;

    v1 = (struct class_1465ecca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_1465ecca0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ecca0 *class_1465ecca0::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ecca0_vtbl *)((void *)&g_1465ecca0));
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    return this;
}
