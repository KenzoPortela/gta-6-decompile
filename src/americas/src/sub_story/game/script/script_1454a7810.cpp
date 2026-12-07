#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a7810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145402700.h"

void sub_1454a7810(struct s_1454a7810_0 *a1)
{
    uint64_t v1;
    void *v2, *v5;
    uint32_t v3, v4, v6;
    struct s_1454a7810_32 *v7;
    uint16_t v8, v10;
    struct s_1454a7810_33 *v9;

    sub_140c6f4f0(((struct s_140084350_40 *)(a1)));
    a1->f0x2ac_32 = 0;
    v1 = a1->f0x2b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x2a8_32 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x1f0_64 = (uint64_t)&g_146546000;
    a1->f0x260_64 = (uint64_t)&g_146546020;
    v2 = (void *)a1->f0x280_64;
    v3 = a1->f0x27c_32;
    if (v3 != 0) {
        v4 = v3;
        do {
            if (*(uint64_u *)v2 == 0) goto continue_b6;
            *(uint64_u *)v2 = 0;
            v5 = *(ptr_u *)(((char *)(v2)) + 8);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
                v4 = a1->f0x27c_32;
            }
            v6 = v4 - 1;
            a1->f0x27c_32 = v6;
            v4 = v6;
        continue_b6:
            v2 = ((char *)(v2)) + 16;
        } while (v4 != 0);
        v2 = (void *)a1->f0x280_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    v7 = (struct s_1454a7810_32 *)a1->f0x1d8_64;
    if (v7 != NULL) {
        v8 = atomic_add16((uint64_t)&v7->f0x38_16, 0xffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1454a7810_33 *)a1->f0x1d0_64;
    if (v9 != NULL) {
        v10 = atomic_add16((uint64_t)&v9->f0x38_16, 0xffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    ((struct class_14650f240 *)((struct class_14650f240 *)a1))->ctor_2(); return;
}
