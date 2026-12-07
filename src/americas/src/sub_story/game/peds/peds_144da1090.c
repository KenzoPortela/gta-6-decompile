#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"

void *sub_144da1090(void *a1, uint64_t a2, void *a3)
{
    struct s_144da1090_32 *v1;
    uint16_t v2, v7;
    uint32_t v3, v5;
    uint64_t v4;
    int32_t v6;
    void *v8;

    *(uint32_u *)a3 = 0;
    v1 = *(ptr_u *)(a1 + 24);
    v2 = v1->f0x6c_16;
    if (v2 > (int32_t)a2) {
        v3 = 0;
    } else {
        v4 = 4;
        v3 = 0;
        v5 = v2;
        for (;;) {
            v1 = *(ptr_u *)(a1 + (v4 << 3));
            v3 = v3 + v5;
            v6 = (uint32_t)a2 - v5;
            v7 = v1->f0x6c_16;
            if (v6 >= v7) {
                v4 = v4 + 1;
                v5 = v7;
                a2 = (uint32_t)v6;
            } else {
                a2 = (uint32_t)v6;
                break;
            }
        }
    }
    v8 = (void *)(v1->f0x28_64 + (int64_t)(int32_t)a2 * 80);
    *(uint32_u *)a3 = *(uint16_u *)(v8 + 78) + v3;
    return v8;
}
