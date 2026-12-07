#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195c020.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639efb0 *sub_14195c020(void)
{
    struct class_14639efb0 *v1;

    v1 = (struct class_14639efb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14639efb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639efb0 *class_14639efb0::ctor()
{
    this->vt = ((struct class_14639efb0_vtbl *)((void *)&g_14639efb0));
    this->f0x8_32 = 0;
    return this;
}
