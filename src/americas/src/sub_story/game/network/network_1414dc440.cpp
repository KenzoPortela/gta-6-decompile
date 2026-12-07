#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414dc440.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/audio/audio_14107c180.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b46b0 *sub_1414dc440(void)
{
    struct class_1463b46b0 *v1;

    v1 = (struct class_1463b46b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(960, 16);
    if (v1 != NULL) {
        ((struct class_1463b46b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b46b0 *class_1463b46b0::ctor()
{
    ((struct class_1463b45c0 *)((struct class_1463b45c0 *)this))->ctor();
    this->vt = ((struct class_1463b46b0_vtbl *)((void *)&g_1463b46b0));
    sub_140df0f60(((struct s_1409cfe30_32 *)(((char *)((void *)this)) + 816)));
    this->f0x380_64 = 0;
    this->f0x388_32 = 0;
    this->f0x390_64 = 0;
    this->f0x398_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 936) = 0x3f0000003f800000;
    this->f0x3b0_64 = 0xbf8000003e99999a;
    this->f0x3b8_64 = 0x3f000000;
    return this;
}
