#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5d40.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/physics/physics_145181df0.h"

int32_t class_1465f9580::vf6(void *a2)
{
    uint32_t v1, v2;
    struct s_1414a5d40_34 *v3, *v5;
    uint8_t v4;
    struct s_1414a5d40_35 *v6;

    v1 = this->f0x188_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
    } else if (sub_145181df0(this->f0x7c_16) == 0) {
        v2 = 0xffffffff;
    } else if (*(uint64_u *)(((char *)(sub_145181df0(this->f0x7c_16))) + 208) == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_1414a5de0(((struct s_1414a5de0_0 *)(*(uint64_u *)(((char *)(sub_145181df0(this->f0x7c_16))) + 208))));
    }
    v3 = (struct s_1414a5d40_34 *)sub_145181df0(this->f0x7c_16);
    if (v3 == NULL) {
        v4 = this->f0x1c9_8;
    } else {
        v5 = (struct s_1414a5d40_34 *)sub_145181df0(this->f0x7c_16);
        if (v5->f0x840_8 == 2) {
            v4 = this->f0x1c9_8;
        } else {
            v6 = (struct s_1414a5d40_35 *)sub_145181df0(this->f0x7c_16);
            v4 = v6->f0x840_8 == 1;
        }
    }
    if (a2 != NULL) {
        *(uint8_t *)a2 = v4;
    }
    return v2;
}

int32_t sub_1414a5de0(struct s_1414a5de0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    float v4;
    void *v6;
    int32_t v7;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = a1->f0x8_32;
        if (v2 == 0) {
            v1 = 0xffffffff;
        } else {
            v3 = (uint64_t)v2 << 4;
            v4 = (float)(int32_t)(uint32_t)a1->f0x19_8;
            v5 = 0;
            v1 = 0xffffffff;
            do {
                v6 = ((char *)((void *)a1)) + v5;
                v7 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v6)) + 16) * 1000.0f / ((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v6)) + 22) * v4)));
                v1 = (int32_t)v1 > v7 ? v1 : (uint32_t)v7;
                v5 = v5 + 16;
            } while (v3 != v5);
        }
    }
    return v1;
}
