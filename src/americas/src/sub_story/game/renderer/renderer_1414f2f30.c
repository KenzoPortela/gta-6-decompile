#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1414f2f30(void *a1, uint16_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_1414f2f30_32 *v5;

    if (a3 == 0) {
        return 0xffffffff;
    }
    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = a1 + 16;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (v4 == a3) {
            return v2;
        }
        v2 = v2 + 1;
        v1 = v1 + 24;
    } while (a2 != v2);
    return 0xffffffff;
}
