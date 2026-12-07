#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ee830.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"

void class_14667d270::vf15(uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = ((uint32_t)((uint64_t)v1 * 9) << 4) + (uint64_t)v2;
    do {
        v4 = (uint64_t)*(uint16_u *)v2 & 0xf;
        v5 = 0;
        while (v4 != v5) {
            v6 = (uint64_t)v2 + (v5 << 1) + 4;
            *(uint16_u *)v6 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v6 << 2));
            v5 = v5 + 1;
        }
        v7 = (uint64_t)*(uint16_u *)(((char *)(v2)) + 64) & 0xf;
        if (v7 == 0) goto continue_1447ee892;
        v8 = 0;
        do {
            v9 = (uint64_t)v2 + (v8 << 1) + 68;
            *(uint16_u *)v9 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v9 << 2));
            v8 = v8 + 1;
        } while (v7 != v8);
    continue_1447ee892:
        v2 = ((char *)(v2)) + 144;
    } while ((uint64_t)v2 != v3);
    return;
}
