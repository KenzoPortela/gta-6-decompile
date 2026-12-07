#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c7f7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"

void sub_144c7f7d0(struct s_144c7f7d0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c7f7d0_32 *v2;
    void *v5, *v7;
    struct s_144c7f7d0_33 *v6;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144c7f7d0_33 *)a1->f0x0_64;
            v7 = (void *)sub_1450e1520(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                v6->f0x144_32 = (uint32_t)sub_14599fa90(v7, (void *)v6 + 288);
            }
        }
    }
    return;
}
