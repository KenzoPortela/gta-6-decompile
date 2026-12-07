#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450712f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

int8_t sub_1450712f0(uint32_t a1, void *a2, void *a3)
{
    uint8_t v1;
    struct s_1450712f0_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7, v8;
    void *v9, *v10;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a9b3f48;
        v3 = a1;
        v4 = 1;
        v1 = 1;
        for (;;) {
            v5 = *(uint32_u *)(a2 + (v4 << 2) - 4);
            if (v5 == 0x1ffff) goto continue_14507135f;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v5 ^ v7) > 0x1ffff || (v8 = v2->f0x30_32, (v7 & v8) != v8)) goto continue_14507135f;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) goto continue_14507135f;
            v10 = v9 + v6 * v2->f0x8_32;
            if ((*(uint8_t *)(v10 + 138) & 0x10) != 0) {
                *(ptr_u *)a3 = v10;
                break;
            }
        continue_14507135f:
            v1 = v4 < v3;
            if (v4 != v3) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}
