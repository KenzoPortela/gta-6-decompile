#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633bfc0 *sub_1458ab0e0(void)
{
    struct class_14633bfc0 *v1;

    v1 = (struct class_14633bfc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633bfc0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633bfc0 *class_14633bfc0::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633bfc0_vtbl *)((void *)&g_14633bfc0));
    this->f0x10_8 = 0;
    return this;
}
