#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145829780.h"
#include "americas/src/sub_story/game/system/system_141ac00d0.h"
#include "americas/src/sub_story/game/audio/audio_141ac0190.h"
#include "americas/src/sub_story/game/physics/physics_143ba15b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465302c0 *sub_145829780(void)
{
    struct class_1465302c0 *v1;

    v1 = (struct class_1465302c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465302c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465302c0 *class_1465302c0::ctor()
{
    void *v1;

    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(uint128_u *)v1 = 0;
    this->vt = ((struct class_1465302c0_vtbl *)((void *)&g_1465302c0));
    sub_141ac0190(((struct s_141ac0190_0 *)(v1)));
    sub_141ac00d0(((struct s_140003fc0_0 *)(this->f0x28_64)), 68);
    sub_141ac00d0(((struct s_140003fc0_0 *)(this->f0x28_64 + 32)), 77);
    return this;
}
