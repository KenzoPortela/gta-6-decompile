#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d3b0 *sub_143649500(void)
{
    struct class_14647d3b0 *v1;

    v1 = (struct class_14647d3b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647d3b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143649530(uint64_t a1, struct class_14647d3b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d3b0 *)(a2))->ctor(); return;
}

struct class_14647d3b0 *class_14647d3b0::ctor()
{
    this->vt = ((struct class_14647d3b0_vtbl *)((void *)&g_14647d3b0));
    this->f0x8_64 = 0x100000000;
    this->f0x10_32 = 0xffffffff;
    return this;
}
