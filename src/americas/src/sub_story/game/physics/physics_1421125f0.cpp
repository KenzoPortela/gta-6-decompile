#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421125f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/system/system_141fc7e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

uint64_t class_146337230::vf1(struct s_1402529b0_3 *a2)
{
    struct s_1421125f0_32 *v1;
    struct s_1421125f0_33 *v2;
    struct s_1421125f0_34 *v3;
    struct s_1421125f0_35 *v4;
    void *v5;
    uint32_t v6, v11, v12, v14;
    uint64_t v7, v8, v9, v10, v13;

    v1 = (struct s_1421125f0_32 *)sub_145105480(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1421125f0_33 *)v1->f0x0_64;
    v3 = (struct s_1421125f0_34 *)v1->f0x8_64;
    v4 = (struct s_1421125f0_35 *)v2->f0x8_64;
    if (v3 == NULL) {
        v3 = (struct s_1421125f0_34 *)(v2->f0x10_64 + 8);
    }
    v1 = (struct s_1421125f0_32 *)v4->f0x30_64;
    if (*(uint32_u *)(((char *)((void *)v1)) + (uint64_t)v3->f0x4_32 * 24) != 0xf417c29a) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1421125f0_32 *)sub_145105480(a2);
    v5 = (void *)this->f0x20_64;
    v6 = this->f0x1c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            if (*(uint64_u *)(((char *)(v5)) + v8) == (uint64_t)v1) {
                return (uint64_t)v1;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    v9 = ((uint64_t)(sub_145105480(a2)));
    if (v6 != this->f0x18_32) {
        v10 = v6;
    } else {
        v11 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        v12 = this->f0x1c_32;
        if (v12 != 0) {
            memcpy(v5, ((void *)(this->f0x20_64)), (uint64_t)v12 << 3);
        }
        v13 = this->f0x20_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x20_64 = (uint64_t)v5;
        this->f0x18_32 = v11;
        v10 = this->f0x1c_32;
    }
    v14 = (uint32_t)v10 + 1;
    this->f0x1c_32 = v14;
    *(uint64_u *)(((char *)(v5)) + (v10 << 3)) = v9;
    return v14;
}
