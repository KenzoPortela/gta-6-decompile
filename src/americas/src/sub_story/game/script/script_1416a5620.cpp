#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a5620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"
#include "americas/src/sub_story/game/camera/camera_1406bcd50.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146625d90 *class_146625d90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146625d90::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146625d90_vtbl *)((void *)&g_146625d90));
    this->sub_1416a5700();
    this->f0x74_32 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x5c_32 = 0;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void class_146625d90::sub_1416a5700()
{
    uint32_t v1, v3, v4, v5;
    struct s_1416a5700_32 *v2;
    void *v6, *v7;
    struct s_1416a5700_33 *v8;

    v1 = this->f0x8c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02e2d0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
        sub_1406bc8a0(((struct s_140001440_32 *)(v7)));
        sub_1406bcd50(((struct s_1406bc0f0_0 *)(v7)));
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02e2d0));
        sub_1455060a0(v8, v7);
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v7);
        }
        this->f0x8c_32 = 0x1ffff;
    }
    return;
}
