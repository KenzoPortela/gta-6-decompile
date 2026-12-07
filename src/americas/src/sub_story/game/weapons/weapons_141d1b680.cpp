#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b680.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ef80.h"

void class_14662bde0::vf33()
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v9, v11;
    struct s_141d1b680_32 *v7;
    struct s_1419c9450_0 *v8;

    v1 = this->f0x68_32;
    v2 = (void *)this->f0x70_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 8208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 8208 + ((v4 & 0xf) << 9);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 8208) {
        sub_145a9ef80(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104))); return;
    }
    v7 = ((struct s_140050480_35 *)(((char *)(v2)) + (v6 + 16)));
    do {
        if (v7->f0x14_32 != 0) {
            v8 = ((struct s_14110d270_1 *)(((char *)((void *)v7)) + 32));
            v9 = 0;
            for (;;) {
                sub_1419c9450(v8);
                v9 = v9 + 1;
                v8 = ((struct s_14110d270_1 *)(((char *)((void *)v8)) + 80));
                if (v9 >= v7->f0x14_32) break;
            }
        }
        if (v4 == v3) {
            v10 = v3;
            goto continue_b13;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) {
                    v10 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 8208 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b13:
        v11 = ((v10 & 0xf) << 9) + ((uint64_t)(v10 >> 4) * 8208 + (uint64_t)v2);
        v7 = (struct s_141d1b680_32 *)(v11 + 16);
        v4 = v10;
    } while (v11 != (uint64_t)(this->f0x68_32 & 0xfffffff) * 8208 + this->f0x70_64);
    sub_145a9ef80(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104))); return;
}
