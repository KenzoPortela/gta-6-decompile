#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14332c1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1600.h"
#include "americas/src/sub_story/game/task/ai_14332a8f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

struct class_1463eb5c0 *class_1463eb5c0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_14003be70_32 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3;
    uint8_t v2, v7;
    struct s_14332c1e0_32 *v4;
    uint32_t v5, v6, v8, v9, v10;

    v1 = a5;
    v2 = a6;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb5c0_vtbl *)((void *)&g_1463eb5c0));
    this->f0x10_64 = 0x1ffff;
    this->f0x18_16 = 2048;
    this->f0x1a_8 = this->f0x1a_8 & 0xfe;
    this->f0x1c_32 = 0;
    if (a3 == NULL) {
        this->f0x8_8 = 1;
        return this;
    }
    v3 = ((uint64_t)(sub_1452f7180(a4->f0x4_32)));
    sub_14332a8f0(((struct s_140703c50_45 *)(((char *)((void *)this)) + 16)), a2, a3, v2, v3, v1);
    v4 = (struct s_14332c1e0_32 *)sub_144db7b80(a3->f0x9c_32);
    if (v4 == NULL) {
        this->f0x8_8 = 1;
        return this;
    }
    v5 = v4->f0x14_32;
    this->f0x1c_8 = (uint8_t)(v5 >> 11) & 1;
    this->f0x1d_8 = v4->f0x2bc_8 & 1;
    v6 = v4->f0x10_32;
    if ((v6 >> 26) & 1) {
        this->f0x1e_8 = 1;
        v7 = 1;
    } else {
        v8 = v6 & 0x8000000;
        v9 = v8 >> 27;
        this->f0x1e_8 = v9;
        if (v8 != 0) {
            v7 = 1;
        } else {
            v10 = v6 >> 28;
            v7 = (uint8_t)v10 & 1;
        }
    }
    this->f0x1f_8 = v7;
    this->f0x8_8 = 1;
    return this;
}
