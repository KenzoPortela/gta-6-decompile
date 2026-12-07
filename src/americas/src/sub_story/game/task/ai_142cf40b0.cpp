#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf40b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/task/ai_142cf4040.h"

uint64_t class_146354620::vf1(uint32_t a2)
{
    uint32_t v1;
    struct class_14634d520 *v2;
    uint64_t v3, v5, v6, v8;
    void *v4;
    struct class_14634d520 *v7;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct class_14634d520 *)(uint64_t)v1;
        } else {
            v3 = (uint64_t)a2 * 1840;
            v4 = ((char *)((void *)this)) + v3 + 64;
            v5 = (uint64_t)v1 * 1840 - v3;
            do {
                v2 = (struct class_14634d520 *)VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 1840;
                v5 = v5 - 1840;
            } while (v5 != 0);
        }
    } else {
        v6 = (uint64_t)v1 * 1840;
        v7 = ((struct class_14634d520 *)(((char *)((void *)this)) + v6 + 64));
        v8 = (uint64_t)a2 * 1840 - v6;
        do {
            v2 = (struct class_14634d520 *)((struct class_14634d520 *)(v7))->ctor();
            v7 = ((struct class_14634d520 *)(((char *)((void *)v7)) + 1840));
            v8 = v8 - 1840;
        } while (v8 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}
