#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488ced0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_14488cd80.h"

uint32_t class_1466843e0::vf43()
{
    struct s_14488ced0_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v13;
    uint64_t v6, v7, v8, v9;
    float v10, v11, v12;
    bool v14;

    this->f0x108_64 = 0x4cbebc2000000000;
    v1 = (struct s_14488ced0_32 *)this->f0x8_64;
    v3 = v1->f0x48_32 << 4;
    v2 = (void *)v1->f0x50_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        return v3;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    v10 = 0.0f;
    v11 = 100000000.0f;
    do {
        v12 = *(float_u *)(((char *)(v2)) + v9 + 4);
        if (v12 >= v10) {
            this->f0x108_f32 = v12;
            v10 = v12;
        }
        if (v11 >= v12) {
            this->f0x10c_f32 = v12;
            v11 = v12;
        }
        if (v4 == v3) {
            v13 = v3;
            goto continue_b20;
        }
        v13 = v4 + 1;
        for (;;) {
            v14 = v13 == v3;
            if (v13 >= v3) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto continue_b20;
            v13 = v13 + 1;
        }
        v13 = v3;
    continue_b20:
        v9 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
        v4 = v13;
    } while (v9 != v8);
    return v3;
}
