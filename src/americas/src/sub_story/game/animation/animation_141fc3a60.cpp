#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fc3a60.h"
#include "americas/src/sub_story/game/task/ai_141736ad0.h"

void class_14632d9f0::vf1()
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_141736ad0(*(uint64_u *)(((char *)(v2)) + v4), 0);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = this->f0x10_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x8_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        for (;;) {
            sub_141736ad0(*(uint64_u *)(((char *)(v6)) + v8), 1);
            v8 = v8 + 8;
            if (v7 == v8) break;
        }
    }
    return;
}
