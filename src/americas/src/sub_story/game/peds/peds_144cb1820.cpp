#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb1820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671eb60 *sub_144cb1820(void)
{
    struct class_14671eb60 *v1;

    v1 = (struct class_14671eb60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671eb60 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb1850(uint64_t a1, struct class_14671eb60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671eb60 *)(a2))->ctor(); return;
}

struct class_14671eb60 *class_14671eb60::ctor()
{
    this->vt = ((struct class_14671eb60_vtbl *)((void *)&g_14671eb60));
    this->f0x8_32 = 1;
    return this;
}
