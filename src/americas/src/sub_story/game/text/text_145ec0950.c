#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ec0950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"

void sub_145ec0950(int32_t a1)
{
    struct s_145ec0950_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    if (a1 >= 0) {
        v1 = *(ptr_u *)&g_147bc5dd8;
        v2 = (uint32_t)a1 & 0xffffff;
        if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0), 1)) {
            v3 = (void *)v1->f0x0_64;
            if (v3 != NULL) {
                v4 = (uint64_t)v3 + v2 * v1->f0x8_32 + 76;
                *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
            }
        }
    }
    return;
}
