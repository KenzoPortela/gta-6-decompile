#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142554460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"

int8_t sub_142554460(struct s_142554460_0 *a1)
{
    struct s_142554460_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_142554460_33 *v3;
    void *v5, *v8;

    v1 = (struct s_142554460_32 *)sub_142535c00(a1);
    if (v1 == NULL) {
    L_14255456c:
        return 0;
    }
    if (v1->f0x38_64 == 0) {
        return 0;
    }
    v2 = a1->f0x54_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
    if ((~v7 & v6) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v3->f0x8_32;
    if ((uint8_t)sub_144f680e0(*(uint32_u *)(v8 + v4 * v9 + 156)) == 0) {
        return 0;
    }
    v10 = a1->f0x48_32;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = v10 & 0x1ffff;
    v12 = *(uint32_u *)(v5 + ((uint64_t)v11 << 2));
    if ((~v12 & v6) != 0) {
        return 0;
    }
    v13 = v10 & 0xfffe0000;
    if ((v12 & 0x7fe0000) == v13 && *(uint64_u *)(v8 + v9 * v11 + 56) != 0) {
        if (a1->f0x30_32 != 1 || a1->f0x40_64 == 0) {
        } else {
            v14 = a1->f0x50_32;
            if (v14 == 0x1ffff) goto L_14255456c;
            v15 = *(uint32_u *)(v5 + ((uint64_t)(v14 & 0x1ffff) << 2));
            if ((~v15 & v6) != 0) goto L_14255456c;
            v16 = v14 & 0xfffe0000;
            if ((v15 & 0x7fe0000) != v16) goto L_14255456c;
        }
        return 1;
    }
    return 0;
}
