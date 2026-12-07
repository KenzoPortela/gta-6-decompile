#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"

int32_t class_146370990::vf4(void *a2, struct s_140067900_2 *a3)
{
    struct s_140067900_32 *v1;
    int32_t v2, v9, v11;
    struct s_140067900_33 *v3;
    uint16_t v4;
    void *v5, *v10;
    uint32_t v6;
    uint64_t v7, v8;

    v1 = ((struct s_140067900_32 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 72;
    } else {
        v2 = f32_to_i32_trunc((float)(int32_t)v1->f0x9000_32 * 0.75f);
    }
    v3 = (struct s_140067900_33 *)a3->f0x8_64;
    v4 = v3->f0x20_16;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (void *)v3->f0x18_64;
        v6 = 2 - (uint32_t)this->f0x40_8;
        v7 = (uint64_t)((uint32_t)v4 << 4) * 5;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v5)) + v8;
            if (*(uint32_u *)(((char *)(v10)) + 72) == v6) {
                v11 = *(uint32_u *)(((char *)(v10)) + 48) - *(uint32_u *)(((char *)(v10)) + 52);
                v9 = v9 + (~(v11 >> 31) & v11);
            }
            v8 = v8 + 80;
            if (v7 == v8) {
                return v9 < v2 ? v9 : v2;
            }
        }
    }
    v9 = 0;
    return v9 < v2 ? v9 : v2;
}
