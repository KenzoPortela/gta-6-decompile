#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419173c0.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619db60 *sub_1419173c0(void)
{
    struct class_14619db60 *v1;

    v1 = (struct class_14619db60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619db60 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619db60 *class_14619db60::ctor()
{
    this->vt = ((struct class_14619db60_vtbl *)((void *)&g_14619db60));
    this->f0x8_32 = *(uint32_u *)&g_1474f7568;
    this->f0xc_8 = *(uint8_t *)&g_1474f756c;
    return this;
}
