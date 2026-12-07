#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1455ac0c0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v9;
    uint32_t v4, v5, v7, v8;
    struct s_1455ac0c0_32 *v6;

    if (a1 != 0) {
        v1 = a1;
        v2 = 1;
        v3 = 1;
        for (;;) {
            v4 = *(uint32_u *)(a2 + (v2 << 2) - 4);
            v5 = v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_1455ac108;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto continue_1455ac108;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
            v8 = ~v7 & v6->f0x30_32;
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                v9 = 0;
            } else {
                v9 = v8 == 0;
            }
            if (v9 != 0 && v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a3) {
                return v3 & 1;
            }
        continue_1455ac108:
            v3 = v2 < v1;
            if (v2 == v1) {
                return v3 & 1;
            }
            v2 = v2 + 1;
        }
    }
    return 0 & 1;
}
