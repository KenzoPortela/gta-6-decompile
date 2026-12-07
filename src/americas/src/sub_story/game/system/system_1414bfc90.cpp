#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414bfc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_146663200 *class_146663200::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v9, v11, v13;
    struct s_1452e2b10_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1414bfc90_32 *v5;
    uint32_t v6, v7, v8, v10, v12;
    bool v14;

    this->vt = ((struct class_146663200_vtbl *)((void *)&g_146663200));
    this->f0xc0_64 = (uint64_t)&g_1466e4b68;
    this->f0x1bc_32 = 0;
    v1 = this->f0x1c0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x1b0_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x1a8_16);
    }
    this->f0x1b0_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40b40));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}
