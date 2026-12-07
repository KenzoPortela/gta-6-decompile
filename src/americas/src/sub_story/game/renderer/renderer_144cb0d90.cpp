#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ec78 *sub_144cb0d90(void)
{
    struct class_14671ec78 *v1;

    v1 = (struct class_14671ec78 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671ec78 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb0dc0(uint64_t a1, struct class_14671ec78 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ec78 *)(a2))->ctor(); return;
}

struct class_14671ec78 *class_14671ec78::ctor()
{
    uint128_t v1;

    ((struct class_14671ec28 *)((struct class_14671ec28 *)this))->ctor();
    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->vt = ((struct class_14671ec78_vtbl *)((void *)&g_14671ec78));
    this->f0x10_16 = v1;
    return this;
}
