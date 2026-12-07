#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448d24f0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c37b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720420 *sub_1448d24f0(void)
{
    struct class_146720420 *v1;

    v1 = (struct class_146720420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146720420 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d2520(uint64_t a1, struct class_146720420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720420 *)(a2))->ctor(); return;
}

struct class_146720420 *class_146720420::ctor()
{
    this->vt = ((struct class_146720420_vtbl *)((void *)&g_146720420));
    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    return this;
}
