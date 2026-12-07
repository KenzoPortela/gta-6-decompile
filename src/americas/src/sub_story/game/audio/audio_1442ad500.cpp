#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad500.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

struct class_1465d1250 *sub_1442ad500(void)
{
    struct class_1465d1250 *v1;

    v1 = (struct class_1465d1250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465d1250 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442ad530(uint64_t a1, struct class_1465d1250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1250 *)(a2))->ctor(); return;
}

struct class_1465d1250 *class_1465d1250::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d1250_vtbl *)((void *)&g_1465d1250));
    this->f0x18_32 = 0;
    this->f0x1c_8 = 1;
    return this;
}
