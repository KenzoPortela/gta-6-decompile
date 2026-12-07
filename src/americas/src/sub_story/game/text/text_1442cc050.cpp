#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1442cc050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd1f0 *sub_1442cc050(void)
{
    struct class_1465cd1f0 *v1;

    v1 = (struct class_1465cd1f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465cd1f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442cc080(uint64_t a1, struct class_1465cd1f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd1f0 *)(a2))->ctor(); return;
}

struct class_1465cd1f0 *class_1465cd1f0::ctor()
{
    this->vt = ((struct class_1465cd1f0_vtbl *)((void *)&g_1465cd1f0));
    this->f0x8_64 = 0xd7c9341bc905c0e2;
    return this;
}
