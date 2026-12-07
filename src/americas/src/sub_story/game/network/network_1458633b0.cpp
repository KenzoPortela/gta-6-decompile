#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458633b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18480.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633bff0 *sub_1458633b0(void)
{
    struct class_14633bff0 *v1;

    v1 = (struct class_14633bff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633bff0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633bff0 *class_14633bff0::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633bff0_vtbl *)((void *)&g_14633bff0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}
