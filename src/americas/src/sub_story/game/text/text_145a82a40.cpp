#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82a40.h"
#include "americas/src/sub_story/game/text/text_144ca90b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a82a40(uint64_t a1, struct class_14671de90 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671c160 *)((struct class_14671c160 *)a2))->ctor();
        a2->vt = ((struct class_14671de90_vtbl *)((void *)&g_14671de90));
        a2->f0x30_32 = 0;
    }
    return;
}

struct class_14671c160 *class_14671c160::ctor()
{
    this->vt = ((struct class_14671c160_vtbl *)((void *)&g_14671c160));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
