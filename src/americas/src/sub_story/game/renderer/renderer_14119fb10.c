#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa90.h"

int8_t sub_14119fb10(struct s_14119fb10_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_14119fb10_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   - 2 > 2), 0)) {
        return 0;
    }
    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = ((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4);
            v7 = v6 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            *(uint64_u *)a2 = v7;
            return 1;
        }
    }
    v7 = 0;
    *(uint64_u *)a2 = v7;
    return 1;
}
