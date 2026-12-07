#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433f9fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_140873120.h"
#include "americas/src/sub_story/game/system/system_141937a70.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf090.h"

void class_146401770::vf1(uint64_t a2, struct s_140005030_32 *a3)
{
    uint32_t v1;
    int64_t v2;

    if (__builtin_expect(!!((uint32_t)a2 != 2), 1)) {
        return;
    }
    v1 = a3->f0x0_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        if (a3->f0x4_32 != 3) {
            return;
        }
        this->f0x150_8 = this->f0x150_8 | 4;
        v2 = (a2 & 0xffffffffffffff00) | 3;
    } else {
        if (v1 != 3 || a3->f0x4_32 != 2) {
            return;
        }
        v2 = 0;
    }
    this->sub_1433fa030(v2); return;
}

void class_146401770::vf6()
{
    this->f0x150_8 = this->f0x150_8 & 0xfe;
    return;
}

int8_t class_146401770::vf10()
{
    return (this->f0x150_8 & 2) >> 1;
}

int8_t class_146401770::vf11()
{
    return this->f0x150_8 & 1;
}

uint64_t class_146401770::sub_1433fa030(int8_t a2)
{
    bool v1, v15;
    struct s_1419389d0_16 *v2;
    uint64_t v3, v5, v10, v12, v14;
    uint8_t v4;
    struct s_1433fa030_32 *v6;
    int32_t v7, v8, v9, v11, v13;

    v1 = a2 == 0;
    v2 = (struct s_1419389d0_16 *)sub_1419389d0(((void *)(this->f0x8_64)), (uint8_t)a2, 2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1419389d0_16 *)sub_144cbf090(v2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x140_64;
    v4 = (uint64_t)v1 * 3;
    if (v3 == 0) {
        v5 = (uint64_t)v2;
    } else {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf50));
        v7 = (v3 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v10 = v6->f0x20_64;
        v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v12 = v9 & 0x1ffff;
        v13 = v9 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
            v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
            v15 = v10 == v14;
            v5 = v15 ? v10 : v14;
            if (v10 != v14) {
                v10 = v5;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            v5 = sub_140189080(v6, ((void *)(v3)));
        }
    }
    this->f0x14c_32 = 3;
    this->f0x148_8 = v4;
    this->f0x140_64 = (uint64_t)v2;
    return v5;
}
