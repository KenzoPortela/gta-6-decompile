#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a15b0.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"

int32_t class_146370990::vf3(void *a2, struct s_1411a15b0_2 *a3)
{
    struct s_1411a15b0_32 *v1;
    uint64_t v2, v6, v7;
    uint16_t v3;
    void *v4, *v9;
    uint32_t v5;
    int32_t v8, v10;

    v1 = (struct s_1411a15b0_32 *)a3->f0x8_64;
    v2 = *(uint64_u *)a2;
    v3 = v1->f0x20_16;
    if (v3 != 0) {
        v4 = (void *)v1->f0x18_64;
        v5 = 2 - (uint32_t)this->f0x40_8;
        v6 = (uint64_t)((uint32_t)v3 << 4) * 5;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = ((char *)(v4)) + v7;
            if (*(uint32_u *)(((char *)(v9)) + 72) == v5) {
                v8 = v8 + *(uint32_u *)(((char *)(v9)) + 48);
            }
            v7 = v7 + 80;
            if (v6 == v7) {
                v10 = v2 == 0 ? (uint32_t)72 : 96;
                return v8 < v10 ? v8 : v10;
            }
        }
    }
    v8 = 0;
    v10 = v2 == 0 ? (uint32_t)72 : 96;
    return v8 < v10 ? v8 : v10;
}
