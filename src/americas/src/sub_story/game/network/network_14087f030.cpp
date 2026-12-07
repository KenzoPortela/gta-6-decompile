#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14087f030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"
#include "americas/src/sub_story/game/audio/audio_14087f0c0.h"

struct class_146637910 *class_146637910::ctor(void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14087f0c0_3 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_14087f0c0_3 *)a6;
    v2 = a5;
    this->vt = ((struct class_146637910_vtbl *)((void *)&g_146637910));
    this->f0x20_64 = 0;
    sub_14087f0a0(((struct s_140045f20_0 *)(((char *)((void *)this)) + 48)), a4);
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_32 = a3;
    sub_14087f0c0(((struct s_140341270_0 *)(this)), 0, v2, v1);
    v3 = this->f0x68_32;
    this->f0x50_32 = v3;
    this->f0x54_32 = v3;
    return this;
}
