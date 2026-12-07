#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cdfd0.h"
#include "americas/src/sub_story/game/network/network_141a971b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fea00 *class_1463fea00::vf6()
{
    struct class_1463fea00 *v1;

    v1 = (struct class_1463fea00 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463fea00 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fea00 *class_1463fea00::ctor(struct class_1463fea00 *a2)
{
    this->vt = ((struct class_1463fea00_vtbl *)((void *)&g_1463fea00));
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    return this;
}
