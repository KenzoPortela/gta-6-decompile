#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e6460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_1416e6460(struct s_1416e6460_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1416e6460_32 *v2;
    void *v5;
    uint64_t v6, v7;

    if (((int32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   > 0) {
        return 0;
    }
    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = sub_144f3aef0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != 0) {
            v7 = sub_1450e52e0(v6 + 16, 48);
            if (__builtin_expect(!!((uint32_t)v7 != 0), 0)) {
                return a1->f0xc4_32 < (uint32_t)v7;
            }
        }
    }
    return 0;
}
