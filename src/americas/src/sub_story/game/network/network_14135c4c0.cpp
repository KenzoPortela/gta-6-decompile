#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135c4c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1466cd530 *class_1466cd530::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1466cd530::dtor()
{
    uint64_t v1, v6, v8, v10, v12;
    struct s_14135c4f0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;
    struct s_14135c4f0_33 *v13;

    this->vt = ((struct class_1466cd530_vtbl *)((void *)&g_1466cd530));
    this->vf4();
    v1 = this->f0x50_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
    }
    this->f0x50_64 = 0;
    v12 = this->f0x58_64;
    if (v12 != 0) {
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8950));
        sub_1455060a0(v13, ((void *)(v12)));
        if (v13->f0x18_64 != 0) {
            sub_140189080(v13, ((void *)(v12)));
        }
    }
    this->f0x58_64 = 0;
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)this)) + 2560)));
    this->f0xf0_64 = 16;
    this->f0xc4_64 = 8;
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
