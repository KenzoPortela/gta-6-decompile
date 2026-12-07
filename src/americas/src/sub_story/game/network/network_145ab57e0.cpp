#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab57e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145ab57e0(void)
{
    struct class_14651cab8 *v1;

    v1 = (struct class_14651cab8 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14651cab8 *)(v1))->ctor();
    }
    *(ptr_u *)&g_149251cf8 = v1;
    return;
}

struct class_14651cab8 *class_14651cab8::ctor()
{
    this->vt = ((struct class_14651cab8_vtbl *)((void *)&g_14651cab8));
    this->f0x8_32 = 0;
    this->f0x10_64 = 127;
    this->f0x18_64 = 127;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return this;
}
