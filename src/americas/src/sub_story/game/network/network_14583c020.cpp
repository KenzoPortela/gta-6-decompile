#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583c020.h"
#include "americas/src/sub_story/game/weapons/weapons_142f19360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639f0c0 *sub_14583c020(void)
{
    struct class_14639f0c0 *v1;

    v1 = (struct class_14639f0c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14639f0c0 *)(v1))->ctor_2();
    }
    return v1;
}

struct class_14639f0c0 *class_14639f0c0::ctor_2()
{
    this->vt = ((struct class_14639f0c0_vtbl *)((void *)&g_14639f0c0));
    this->f0x8_32 = 0;
    this->f0xc_8 = 1;
    return this;
}
