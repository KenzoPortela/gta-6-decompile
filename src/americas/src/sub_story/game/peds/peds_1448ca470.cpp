#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448ca470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668f8c8 *sub_1448ca470(void)
{
    struct class_14668f8c8 *v1;

    v1 = (struct class_14668f8c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668f8c8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ca4a0(uint64_t a1, struct class_14668f8c8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f8c8 *)(a2))->ctor(); return;
}

struct class_14668f8c8 *class_14668f8c8::ctor()
{
    this->vt = ((struct class_14668f8c8_vtbl *)((void *)&g_14668f8c8));
    this->f0x8_32 = 0xffffffff;
    return this;
}
