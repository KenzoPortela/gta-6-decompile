#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458124f0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_1418949d0.h"
#include "americas/src/sub_story/game/network/network_141a57050.h"

struct class_1465b9460 *class_146646a30::vf1()
{
    struct class_1465b9460 *v1;

    v1 = (struct class_1465b9460 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9460 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465b9460 *class_1465b9460::ctor_2(struct class_146646a30 *a2)
{
    this->ctor(a2);
    this->vt = ((struct class_1465b9460_vtbl *)((void *)&g_1465b9460));
    this->f0x60_32 = 0;
    this->f0x40_32 = 100;
    return this;
}
