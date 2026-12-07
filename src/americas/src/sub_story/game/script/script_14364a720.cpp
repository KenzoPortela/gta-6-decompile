#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364a720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d230 *sub_14364a720(void)
{
    struct class_14647d230 *v1;

    v1 = (struct class_14647d230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14647d230 *)(v1))->ctor();
    }
    return v1;
}

void sub_14364a750(uint64_t a1, struct class_14647d230 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d230 *)(a2))->ctor(); return;
}

struct class_14647d230 *class_14647d230::ctor()
{
    ((struct class_14647d1d0 *)((struct class_14647d1d0 *)this))->ctor();
    this->vt = ((struct class_14647d230_vtbl *)((void *)&g_14647d230));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
