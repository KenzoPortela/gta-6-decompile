#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459644b0.h"
#include "americas/src/sub_story/game/peds/peds_142f1bbf0.h"
#include "americas/src/sub_story/game/peds/peds_142f1bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639abd0 *sub_1459644b0(void)
{
    struct class_14639abd0 *v1;

    v1 = (struct class_14639abd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639abd0 *)(v1))->ctor_2();
    }
    return v1;
}

struct class_14639abd0 *class_14639abd0::ctor_2()
{
    this->vt = ((struct class_14639abd0_vtbl *)((void *)&g_14639abd0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
