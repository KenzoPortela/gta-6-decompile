#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7c9d0.h"
#include "americas/src/sub_story/game/text/text_142bea6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f130 *sub_145a7c9d0(void)
{
    struct class_14633f130 *v1;

    v1 = (struct class_14633f130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633f130 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f130 *class_14633f130::ctor()
{
    this->vt = ((struct class_14633f130_vtbl *)((void *)&g_14633f130));
    this->f0x8_64 = 0x43b4000000000000;
    return this;
}
