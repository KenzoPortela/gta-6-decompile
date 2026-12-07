#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142556610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

void sub_142556610(struct s_142556610_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_142556610_32 *v2;
    void *v5, *v11;
    struct s_142556610_33 *v7;
    uint64_t v8, v9;
    uint128_t v10;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_142556610_33 *)sub_1450e1520(v6);
    v8 = sub_1451cada0(v6);
    if (v7 != NULL && v8 != 0) {
        v9 = v7->f0x88_64;
        v10 = *(uint128_u *)(v9 != 0 ? v9 : (uint64_t)&g_14abb6900);
        *(uint128_t *)local_38 = v10;
        if (*(uint64_u *)&local_38[8] != *(uint64_u *)&g_14abb6908 || *(uint64_u *)local_38 != *(uint64_u *)&g_14abb6900) {
            v11 = (void *)(v8 + 5136);
            local_28 = v_shuffle32x4(v10, (uint128_t)a1->f0x8_32, -1, -1, 4, -1);
            sub_145bb2730(v11, local_38, (void *)a1 + 4, &local_28, 0, 0, 0);
        }
    }
    return;
}
