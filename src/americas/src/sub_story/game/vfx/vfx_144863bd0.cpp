#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

void class_146683590::vf3()
{
    struct s_144863bd0_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v3, v4;
    struct s_144863bd0_33 *v5;
    uint8_t local_d0[176];

    if (this->f0x10_8 != 1) {
        return;
    }
    v1 = (struct s_144863bd0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_14542ba00(((struct s_14542ba00_0 *)(local_d0)));
    v2 = this->f0x14_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    *(uint64_u *)&local_d0[168] = v4;
    *(uint32_u *)&local_d0[88] = 0;
    v8 = v1->f0x3c_32;
    *(uint32_u *)&local_d0[72] = 1;
    *(uint32_u *)&local_d0[76] = v8;
    *(uint32_u *)&local_d0[92] = 0xbf800000;
    v9 = this->f0x18_32;
    if (v9 != 0) {
        sub_140952dd0(((struct s_140005030_32 *)(local_d0)), v9, this->f0x1c_32);
        this->f0x18_64 = 0;
    }
    v10 = this->f0x20_32;
    if (v10 != 0) {
        sub_140952dd0(((struct s_140005030_32 *)(local_d0)), v10, this->f0x24_32);
        this->f0x20_64 = 0;
    }
    v11 = this->f0x28_32;
    if (v11 != 0) {
        sub_140952dd0(((struct s_140005030_32 *)(local_d0)), v11, this->f0x2c_32);
        this->f0x28_64 = 0;
    }
    v12 = this->f0x30_32;
    if (v12 != 0) {
        sub_140952dd0(((struct s_140005030_32 *)(local_d0)), v12, this->f0x34_32);
        this->f0x30_64 = 0;
    }
    sub_140952e10(((struct s_140952e10_0 *)(local_d0)), 0);
    return;
}
