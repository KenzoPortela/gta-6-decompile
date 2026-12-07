#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447e9040.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"

void class_14667d8a0::vf15(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v6;
    uint16_t v2, v8, v10;
    uint64_t v4, v5, v7, v9;

    v1 = (void *)a6;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint64_t)v2 * 304 + (uint64_t)v3;
    do {
        v5 = (uint64_t)*(uint16_u *)v3 & 0xf;
        if (v5 == 0) goto continue_1447e9096;
        v6 = ((char *)(v3)) + 2;
        v7 = 0;
        v8 = *(uint16_u *)v6;
        do {
            v9 = (uint64_t)v3 + (v7 << 1) + 4;
            *(uint16_u *)v9 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v9 << 2));
            v7 = v7 + 1;
            v10 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)v8 << 2));
            v8 = v10;
        } while (v5 != v7);
        *(uint16_u *)v6 = v10;
    continue_1447e9096:
        v3 = ((char *)(v3)) + 304;
    } while ((uint64_t)v3 != v4);
    return;
}
