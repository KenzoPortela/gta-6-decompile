#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442acf20.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

struct class_1465d1390 *sub_1442acf20(void)
{
    struct class_1465d1390 *v1;

    v1 = (struct class_1465d1390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465d1390 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442acf50(uint64_t a1, struct class_1465d1390 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1390 *)(a2))->ctor(); return;
}

struct class_1465d1390 *class_1465d1390::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d1390_vtbl *)((void *)&g_1465d1390));
    this->f0x18_8 = 1;
    return this;
}
