#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19bc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144a19bc0(struct class_1466c0820 *a1, struct s_144a19bc0_1 *a2, struct s_144a19bc0_2 *a3, uint8_t a4)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8, v9, v10;

    if ((void *)&a1->f0x2b8_32 != a2) {
        a1->f0x2bc_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            v3 = (uint64_t)v1 << 2;
            if (a1->f0x2b8_32 < v1) {
                v4 = a1->f0x2c0_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x2c0_64 = 0;
                a1->f0x2b8_32 = 0;
                v5 = sub_144d9c140(4, v3);
                a1->f0x2c0_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x2b8_32 = v1;
            }
            memcpy(a1->f0x2c0_64, v2, v3);
            a1->f0x2bc_32 = v1;
        }
    }
    if ((void *)&a1->f0x2c8_32 == a3) {
        a1->f0x2d8_8 = a4;
        return;
    }
    a1->f0x2cc_32 = 0;
    v6 = a3->f0x4_32;
    if (v6 == 0) {
        a1->f0x2d8_8 = a4;
        return;
    }
    v7 = (void *)a3->f0x8_64;
    v8 = (uint64_t)v6 << 2;
    if (a1->f0x2c8_32 < v6) {
        v9 = a1->f0x2d0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x2d0_64 = 0;
        a1->f0x2c8_32 = 0;
        v10 = sub_144d9c140(4, v8);
        a1->f0x2d0_64 = v10;
        if (v10 == 0) {
            __trap("bp");
        }
        a1->f0x2c8_32 = v6;
    }
    memcpy(a1->f0x2d0_64, v7, v8);
    a1->f0x2cc_32 = v6;
    a1->f0x2d8_8 = a4;
    return;
}
