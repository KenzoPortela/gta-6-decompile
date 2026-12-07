#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

void *sub_1410358c0(void *a1)
{
    struct s_1410358c0_32 *v1;
    void *v2;
    uint32_t v3, v5, v6;
    struct s_1410358c0_33 *v4;
    uint8_t local_18[16];

    sub_141035950(local_18, a1);
    v1 = (struct s_1410358c0_32 *)sub_145324560(local_18);
    if (v1 == NULL) {
        v2 = NULL;
        sub_145324a90(local_18);
        return v2;
    }
    if (v1->f0x24_32 == 0) {
        v2 = NULL;
        sub_145324a90(local_18);
        return v2;
    }
    v3 = v1->f0xc_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v2 = (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                sub_145324a90(local_18);
                return v2;
            }
        }
    }
    v2 = NULL;
    sub_145324a90(local_18);
    return v2;
}

void sub_141035950(struct s_145324580_0 *a1, uint64_t a2)
{
    sub_145324580(a1, a2); return;
}
