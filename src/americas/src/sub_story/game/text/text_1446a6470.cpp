#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a6470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"

uint64_t class_146660fc0::vf6(struct s_1418a4180_1 *a2)
{
    int32_t v1;
    struct s_1446a6470_32 *v2;
    struct s_1446a6470_33 *v3;
    uint64_t v4, v5;
    uint32_t v6, v7, v8;
    void *v9;

    sub_1418a4180(this, a2);
    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_1446a6470_33 *)(uint64_t)((int64_t)v1 << 3);
    v4 = (uint64_t)v3 + ((int64_t)v1 << 5);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)((void *)a2)) + v5 + 5336);
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0) {
            v3 = (struct s_1446a6470_33 *)(uint64_t)v7;
            goto continue_b9;
        }
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v3 = (struct s_1446a6470_33 *)(uint64_t)v7;
            goto continue_b9;
        }
        v9 = (void *)v2->f0x0_64;
        if (v9 == NULL) {
            v3 = (struct s_1446a6470_33 *)(uint64_t)v7;
            goto continue_b9;
        }
        v3 = (struct s_1446a6470_33 *)sub_14526f770(*(uint32_u *)(((char *)(v9)) + v7 * v2->f0x8_32 + 156));
        if (v3 == NULL) goto continue_b9;
        v3 = (struct s_1446a6470_33 *)v3->f0x1880_64;
        if (v3 != NULL) {
            *(uint8_t *)(((char *)((void *)v3)) + 0x2a096) = *(uint8_t *)(((char *)((void *)v3)) + 0x2a096) & 0xfb;
        }
    continue_b9:
        v5 = v5 + 40;
    } while (v4 != v5);
    return (uint64_t)v3;
}
