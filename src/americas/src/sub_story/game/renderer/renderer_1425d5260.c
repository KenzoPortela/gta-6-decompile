#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d5260.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d5190.h"

uint64_t sub_1425d5260(struct s_1425d5260_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v10;
    uint64_t v3, v4, v7, v8, v11, v12;
    void *v5, *v9, *v13;

    v1 = a5;
    v2 = a1->f0x4c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = (void *)a1 + v4;
            if (*(uint32_u *)(v5 + 152) == a2) {
                *(float_u *)(v5 + 140) = a3;
                *(float_u *)(v5 + 144) = a4;
                *(uint32_u *)(v5 + 136) = v1;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    v6 = a1->f0x2d0_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        v8 = 0;
        do {
            v9 = (void *)a1 + v8;
            if (*(uint32_u *)(v9 + 804) == a2) {
                *(float_u *)(v9 + 792) = a3;
                *(float_u *)(v9 + 796) = a4;
            }
            v8 = v8 + 80;
        } while (v7 != v8);
    }
    v10 = a1->f0x560_32;
    if (v10 == 0) {
        return v10;
    }
    v11 = (uint64_t)v10 << 6;
    v12 = 0;
    do {
        v13 = (void *)a1 + v12;
        if (*(uint32_u *)(v13 + 1448) == a2) {
            *(float_u *)(v13 + 1436) = a3;
            *(float_u *)(v13 + 1440) = a4;
        }
        v12 = v12 + 64;
    } while (v11 != v12);
    return v11;
}
