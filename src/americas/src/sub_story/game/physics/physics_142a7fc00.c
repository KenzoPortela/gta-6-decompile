#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a7fc00.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"

void sub_142a7fc00(struct s_142a7fc00_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v4;
    struct s_142a7fc00_32 *v2;
    uint64_t v3, v6, v7, v8;
    void *v5;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (struct s_142a7fc00_32 *)a1->f0x10_64;
        v3 = ((uint32_t)((uint64_t)v1 * 3) << 5) + (uint64_t)v2;
        do {
            v4 = v2->f0x50_16;
            if (v4 == 0) goto continue_b6;
            v5 = (void *)v2->f0x48_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                if (*(uint64_u *)(v5 + v7) == a3) {
                    v8 = v2->f0x8_64;
                    *(uint64_u *)a2 = v8;
                    return;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b6:
            v2 = (void *)v2 + 96;
        } while ((uint64_t)v2 != v3);
    }
    v2 = (struct s_142a7fc00_32 *)sub_142a7fa70(a1->f0x28_64, a1->f0x30_16, a3);
    if (v2 == NULL) {
        v8 = 0;
        *(uint64_u *)a2 = v8;
        return;
    }
    v8 = v2->f0x8_64;
    *(uint64_u *)a2 = v8;
    return;
}
