#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848340.h"
#include "americas/src/sub_story/game/streaming/streaming_143603b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464786e0 *sub_145848340(void)
{
    struct class_1464786e0 *v1;

    v1 = (struct class_1464786e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1464786e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464786e0 *class_1464786e0::ctor()
{
    this->vt = ((struct class_1464786e0_vtbl *)((void *)&g_1464786e0));
    this->f0x8_8 = 1;
    return this;
}
