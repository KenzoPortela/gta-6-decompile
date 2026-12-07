#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab0260.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24530.h"

struct class_1465b9070 *class_14664ff90::vf1()
{
    struct class_1465b9070 *v1;

    v1 = (struct class_1465b9070 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9070 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465b9070 *class_1465b9070::ctor_2(struct class_14664ff90 *a2)
{
    this->ctor(a2);
    this->vt = ((struct class_1465b9070_vtbl *)((void *)&g_1465b9070));
    this->f0x60_32 = 0;
    this->f0x40_32 = 100;
    return this;
}
