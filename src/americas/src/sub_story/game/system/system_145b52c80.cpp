#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b52c80.h"
#include "americas/src/sub_story/game/system/system_141ac00d0.h"
#include "americas/src/sub_story/game/audio/audio_141ac0190.h"
#include "americas/src/sub_story/game/system/system_143ae1c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146528750 *sub_145b52c80(void)
{
    struct class_146528750 *v1;

    v1 = (struct class_146528750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146528750 *)(v1))->ctor();
    }
    return v1;
}

struct class_146528750 *class_146528750::ctor()
{
    void *v1;

    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(uint128_u *)v1 = 0;
    this->vt = ((struct class_146528750_vtbl *)((void *)&g_146528750));
    sub_141ac0190(((struct s_141ac0190_0 *)(v1)));
    sub_141ac00d0(((struct s_140003fc0_0 *)(this->f0x28_64)), 68);
    sub_141ac00d0(((struct s_140003fc0_0 *)(this->f0x28_64 + 16)), 31);
    return this;
}
