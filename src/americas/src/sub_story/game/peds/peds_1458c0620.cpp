#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0620.h"
#include "americas/src/sub_story/game/peds/peds_142bea5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f250 *sub_1458c0620(void)
{
    struct class_14633f250 *v1;

    v1 = (struct class_14633f250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633f250 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f250 *class_14633f250::ctor()
{
    this->vt = ((struct class_14633f250_vtbl *)((void *)&g_14633f250));
    this->f0x8_64 = 0;
    return this;
}
