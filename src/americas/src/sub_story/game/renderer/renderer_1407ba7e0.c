#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ba7e0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"

int16_t sub_1407ba7e0(struct s_1407ba7e0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    struct s_1407ba7e0_0 *v4;
    void *v6;
    uint32_t v7;

    v1 = 0xffff;
    if (((a2 == 0) | (a3 == 0)) != 0) {
        return v1;
    }
    v2 = a2;
    v3 = v2;
    v4 = a1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = (struct s_1407ba7e0_0 *)(v7 < a3 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)a1 + (v2 << 3) && v4->f0x0_32 == a3) {
        v1 = v4->f0x4_16;
    }
    return v1;
}
