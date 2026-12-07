#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140576cc0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

uint64_t sub_140576cc0(struct s_140576cc0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = ((struct class_146650370 *)((struct class_146650370 *)a1))->vf1(a2, (uint64_t)(0));
    if (v1 != 0) {
        return v1;
    }
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)((uint32_t)a1->f0x146_8 & 0x1f) * 0x8ad0 + 0x8ab8) + ((uint32_t)a1->f0x144_16 & 0x7ff) * *(uint32_u *)&g_14ab73a88);
    return VCALL(v2, 9)(v2, a2, a3, 0);
}

uint64_t class_146650370::vf1(uint32_t a2, uint64_t x1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x20_64;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    for (;;) {
        if (*(uint32_u *)v2 == a2) {
            v4 = (uint64_t)v2 + 8;
            break;
        }
        if (v3 == 12) {
            v4 = 0;
            break;
        }
        v2 = ((char *)(v2)) + 12;
        v3 = v3 - 12;
    }
    return v4;
}
