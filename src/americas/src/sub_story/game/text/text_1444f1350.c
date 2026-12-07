#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f1350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"

void sub_1444f1350(struct s_1444f1350_0 *a1, struct s_1444f1350_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1444f1350_33 *v3;
    void *v6, *v7;
    uint8_t local_28[20];

    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = sub_142ebde10(*(uint64_u *)(a2->f0x0_64 + 16), a2->f0x8_32, (void *)a1 + 4);
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (((v6 == NULL) | a1->f0x8_8) == 0) {
            v7 = (void *)sub_1450e1520(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                *(uint128_t *)local_28 = *(uint128_u *)v1;
                *(uint32_u *)&local_28[16] = 0;
                sub_14599fa90(v7, local_28);
            }
        }
    }
    return;
}
