#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f396d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_141a356a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_142f396d0(struct s_142f396d0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142f396d0_32 *v2;
    uint64_t v3, v10;
    struct s_142f396d0_33 *v4;
    uint32_t v5, v6, v7;
    void *v8, *v9;

    if (a1->f0x48_64 == 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 8);
        if (v4 == NULL) goto continue_b9;
        v5 = v4->f0x58_32;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0) goto continue_b9;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) goto continue_b9;
        v9 = v8 + v6 * v2->f0x8_32;
        v10 = sub_144edb7b0(*(uint32_u *)(v9 + 156));
        if (((v9 != a2) | (v10 == 0)) == 0) {
            sub_141b60820(v10 + 7024, 3); return;
        }
    continue_b9:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}
