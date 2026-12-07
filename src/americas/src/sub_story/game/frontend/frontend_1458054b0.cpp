#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458054b0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1b330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639eeb0 *sub_1458054b0(void)
{
    struct class_14639eeb0 *v1;

    v1 = (struct class_14639eeb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639eeb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639eeb0 *class_14639eeb0::ctor()
{
    this->vt = ((struct class_14639eeb0_vtbl *)((void *)&g_14639eeb0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}
