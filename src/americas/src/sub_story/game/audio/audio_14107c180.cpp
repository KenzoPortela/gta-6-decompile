#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14107c180.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4610 *sub_14107c180(void)
{
    struct class_1463b4610 *v1;

    v1 = (struct class_1463b4610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(992, 16);
    if (v1 != NULL) {
        ((struct class_1463b4610 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4610 *class_1463b4610::ctor()
{
    ((struct class_1463b45c0 *)((struct class_1463b45c0 *)this))->ctor();
    this->vt = ((struct class_1463b4610_vtbl *)((void *)&g_1463b4610));
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0x3e0000003f19999a;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0x3e99999abf800000;
    this->f0x340_64 = 0xbf8000003dcccccd;
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    sub_140df0f60(((struct s_1409cfe30_32 *)(((char *)((void *)this)) + 864)));
    this->f0x3b0_64 = 0;
    this->f0x3d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    return this;
}
