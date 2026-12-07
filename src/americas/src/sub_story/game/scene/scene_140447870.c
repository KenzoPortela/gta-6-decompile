#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"
#include "americas/src/sub_story/game/renderer/renderer_141648710.h"

void sub_140447870(struct class_1461ac310 *a1, struct s_140447880_1 *a2)
{
    sub_140447880(a1, a2); return;
}

void sub_140447880(struct class_1461ac310 *a1, struct s_140447880_1 *a2)
{
    struct s_140447880_32 *v1;
    void *v2, *v5, *v9;
    uint32_t v3, v10;
    uint16_t v4;
    uint64_t v6;
    struct s_140447880_1 *v7;
    int32_t v8;

    v1 = (struct s_140447880_32 *)a2->f0x18_64;
    v2 = (void *)a1->f0x70_64;
    v3 = atomic_add32((uint64_t)&a2->f0x8_32, 0xffffffff);
    if (v3 != 1) {
        if (((v3 != 2) | (v2 == a2)) != 0) {
            return;
        }
        sub_141648710(a1, a2);
        if (v1 == NULL) {
            return;
        }
        v4 = v1->f0x28_16;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v1->f0x20_64;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            if (v7 == a2) break;
            v6 = v6 + 1;
            if (v4 == v6) {
                return;
            }
        }
        v8 = (uint32_t)v4 - 1;
        if (v8 > (int32_t)v6) {
            do {
                v5 = (void *)v1->f0x20_64;
                v9 = v5 + (v6 << 3);
                *(uint64_u *)v9 = *(uint64_u *)(v9 + 8);
                v6 = v6 + 1;
            } while (v6 < (uint32_t)v8);
        }
        v1->f0x28_16 = v8;
        VCALL(v1, 3)(v1, v7, v5);
        v7->f0x18_64 = 0;
        v10 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            a2 = v7;
            VCALL(a2, 0)(a2, 1); return;
        }
        return;
    }
    VCALL(a2, 0)(a2, 1); return;
}
