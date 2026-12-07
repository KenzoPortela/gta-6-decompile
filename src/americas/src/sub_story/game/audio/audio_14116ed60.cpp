#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116ed60.h"
#include "americas/src/sub_story/game/audio/audio_14116ed50.h"

int32_t sub_14116ed60(struct s_14116ed60_0 *a1, struct class_14631a200 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x94_32 = 0xffffff9c;
        a1->f0x8c_64 = 0xffffff9cffffff9c;
        v1 = 0xffffff9c;
    } else {
        a1->f0x8c_32 = (uint32_t)((struct class_14631a200 *)(a2))->sub_14116edf0(0xb8f9baf0);
        a1->f0x90_32 = (uint32_t)((struct class_14631a200 *)(a2))->sub_14116edf0(0xd90a8d1);
        a1->f0x94_32 = (uint32_t)((struct class_14631a200 *)(a2))->sub_14116edf0(0xc06e0b70);
        v1 = ((struct class_14631a200 *)(a2))->sub_14116edf0(0xdecffe48);
    }
    a1->f0x98_32 = v1;
    return v1;
}

int32_t class_14631a200::sub_14116edf0(uint32_t a2)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;

    v1 = this->f0x8_32;
    v2 = this->f0x14_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this->f0x18_64;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    for (;;) {
        v5 = *(uint32_u *)v3;
        if (v5 == 0 || v5 == a2) break;
        if (__builtin_expect(!!(v4 == 12), 0)) {
            return v1;
        }
        v3 = ((char *)(v3)) + 12;
        v4 = v4 - 12;
    }
    return *(uint32_u *)(((char *)(v3)) + 8);
}
