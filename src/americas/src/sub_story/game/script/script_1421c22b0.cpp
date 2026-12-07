#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf350.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1456a8010.h"
#include "americas/src/sub_story/game/frontend/frontend_14580d3a0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb720.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

void class_146186550::dtor()
{
    struct s_1421c2400_0 *v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_1458fb770_0 *v6;

    this->vt = ((struct class_146186550_vtbl *)((void *)&g_146186550));
    sub_1458fb720(this);
    sub_141bdf350(this);
    v1 = (struct s_1421c2400_0 *)this->f0x468_64;
    if (v1 != NULL) {
        sub_1421c2400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    this->f0x468_64 = 0;
    this->f0x45c_32 = 0;
    v2 = this->f0x460_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x458_32 = 0;
    this->f0x460_64 = 0;
    this->f0x44c_32 = 0;
    v3 = this->f0x450_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x448_32 = 0;
    this->f0x450_64 = 0;
    this->f0x43c_32 = 0;
    v4 = this->f0x440_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x438_32 = 0;
    this->f0x440_64 = 0;
    this->f0x2ac_32 = 0;
    v5 = this->f0x2b0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 0;
    v6 = (struct s_1458fb770_0 *)this->f0x118_64;
    if (v6 != NULL) {
        sub_1458fb770(v6, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 248)));
    }
    this->f0xe4_32 = 0;
    v7 = this->f0xe8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    ((struct class_1461fde60 *)((struct class_1461fde60 *)this))->ctor_2(); return;
}

void sub_1421c2400(struct s_1421c2400_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    sub_1456a8360(a1);
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            CloseHandle(((void *)(*(uint64_u *)(((char *)(v1)) + v4 + 8))));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
