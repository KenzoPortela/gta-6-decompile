#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbe940.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/task/ai_142cbe8d0.h"

uint64_t class_1463548c0::vf1(uint32_t a2)
{
    uint32_t v1;
    struct class_14634d518 *v2;
    uint64_t v3, v5, v6, v8;
    void *v4;
    struct class_14634d518 *v7;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct class_14634d518 *)(uint64_t)v1;
        } else {
            v3 = (uint64_t)a2 * 208;
            v4 = ((char *)((void *)this)) + v3 + 64;
            v5 = (uint64_t)v1 * 208 - v3;
            do {
                v2 = (struct class_14634d518 *)VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 208;
                v5 = v5 - 208;
            } while (v5 != 0);
        }
    } else {
        v6 = (uint64_t)v1 * 208;
        v7 = ((struct class_14634d518 *)(((char *)((void *)this)) + v6 + 64));
        v8 = (uint64_t)a2 * 208 - v6;
        do {
            v2 = (struct class_14634d518 *)((struct class_14634d518 *)(v7))->ctor();
            v7 = ((struct class_14634d518 *)(((char *)((void *)v7)) + 208));
            v8 = v8 - 208;
        } while (v8 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}
