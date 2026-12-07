#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_141a9bfd0.h"
#include "americas/src/sub_story/game/audio/audio_141a9c070.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145821000.h"

int8_t sub_145820f10(void)
{
    sub_145820f20();
    return 1;
}

void sub_145820f20(void)
{
    struct class_1463b8138 *v1;

    v1 = ((struct class_1463b8138 *)(*(ptr_u *)&g_1498f7fb8));
    if (v1 == NULL) {
        v1 = (struct class_1463b8138 *)sub_144f97130(424);
        if (v1 != NULL) {
            ((struct class_1463b8138 *)(v1))->ctor();
        }
        *(ptr_u *)&g_1498f7fb8 = v1;
    }
    sub_141a9bfd0(((struct s_141a9bfd0_0 *)(((char *)((void *)v1)) + 8))); return;
}

struct class_1463b8138 *class_1463b8138::ctor()
{
    this->vt = ((struct class_1463b8138_vtbl *)((void *)&g_1463b8138));
    memset(((char *)((void *)this)) + 8, 0, 376);
    this->f0x8_8 = 1;
    this->f0x20_8 = 1;
    sub_145821000(((struct s_14300ef20_0 *)(((char *)((void *)this)) + 72)));
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x168_8 = 1;
    this->f0x190_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x198_64 = 127;
    this->f0x1a0_64 = 127;
    this->sub_141a9c070();
    return this;
}
