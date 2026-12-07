#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a4ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void class_146632400::vf15(uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v7, v9, v10;
    void *v2, *v3, *v8;
    uint64_t v4, v5, v6;

    v1 = a5;
    if (v1 != 0) {
        v2 = (void *)this->f0x338_64;
        v3 = *(ptr_u *)(this->f0x388_64 + ((uint64_t)a2 << 5) + 24);
        v4 = ((uint64_t)v1 << 1) + ((uint64_t)v1 << 2);
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)a4 >> 4) << 3)) + (uint64_t)((uint32_t)a4 & 0xf) * 24;
            v7 = *(uint32_u *)v6;
            v8 = ((char *)(a3)) + v5;
            *(uint16_u *)v8 = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v7 >> 4) << 3)) + (uint64_t)(v7 & 0xf) * 20 + 8);
            v9 = *(uint32_u *)(v6 + 4);
            *(uint16_u *)(((char *)(v8)) + 2) = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v9 >> 4) << 3)) + (uint64_t)(v9 & 0xf) * 20 + 8);
            v10 = *(uint32_u *)(v6 + 8);
            *(uint16_u *)(((char *)(v8)) + 4) = *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v10 >> 4) << 3)) + (uint64_t)(v10 & 0xf) * 20 + 8);
            v5 = v5 + 6;
            a4 = (uint32_t)a4 + 1;
        } while (v4 != v5);
    }
    return;
}
