#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129b880.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146509b30::vf1()
{
    uint16_t v1, v2;
    void *v3, *v4;
    struct s_14129b880_32 *v5;
    uint64_t v6, v7;

    this->f0x8_16 = 0xffff;
    v1 = this->f0x30_16;
    if (__builtin_expect(!!(this->f0x22_16 >= v1), 0)) {
        this->f0x20_16 = v1;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
    } else {
        v2 = this->f0x20_16;
        v3 = (void *)this->f0x18_64;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        memcpy(v4, v3, (uint32_t)v2 << 3);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x22_16 = v1;
        this->f0x18_64 = (uint64_t)v4;
        this->f0x20_16 = v1;
    }
    v5 = ((struct s_14129b880_32 *)(*(ptr_u *)&g_14abb6490));
    v6 = 0;
    for (;;) {
        v7 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(v5->f0x30_64)), *(uint32_u *)(this->f0x28_64 + (v6 << 2)))));
        sub_14129b940(((void *)(this->f0x18_64)), this->f0x30_16, (uint32_t)v6, v7);
        v6 = v6 + 1;
        if (v1 == v6) {
            return;
        }
    }
}

void sub_14129b940(void *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    if (a2 > a3) {
        *(uint64_u *)(((char *)(a1)) + ((uint64_t)a3 << 3)) = a4;
    }
    return;
}
