#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db55b0.h"
#include "americas/src/sub_story/game/task/ai_1412b32b0.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/peds/peds_142db5540.h"

uint64_t class_14637adb0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7, v8, v10;
    struct class_14637adc8 *v4;
    struct class_14637adc8 *v6;
    void *v9;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 < a2), 0)) {
        v2 = a2;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = ((struct class_14637adc8 *)(((char *)((void *)this)) + v3 + 56));
        v5 = (v2 << 4) + (v2 << 7) - v3;
        for (;;) {
            v6 = (struct class_14637adc8 *)((struct class_14637adc8 *)(v4))->ctor();
            if (v5 == 144) {
                this->f0x34_32 = a2;
                return (uint64_t)v6;
            }
            v4 = ((struct class_14637adc8 *)(((char *)((void *)v4)) + 144));
            v5 = v5 - 144;
        }
    }
    if (v1 <= a2) {
        v6 = (struct class_14637adc8 *)(uint64_t)v1;
    } else {
        v7 = a2;
        v8 = (v7 << 4) + (v7 << 7);
        v9 = ((char *)((void *)this)) + v8 + 56;
        v10 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) - v8;
        do {
            v6 = (struct class_14637adc8 *)VCALL(v9, 0)(v9, 0);
            v9 = ((char *)(v9)) + 144;
            v10 = v10 - 144;
        } while (v10 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v6;
}
