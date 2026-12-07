#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d978f0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/audio/audio_145cadcc0.h"

void sub_141d978f0(void)
{
    struct s_141d978f0_32 *v1;
    uint32_t v2, v5, v7, v9;
    uint64_t v3, v4, v10, v11, v13;
    struct s_141d978f0_34 *v6;
    void *v8, *v12;
    int32_t v14, v16;
    bool v15;

    if (*(uint32_u *)&g_14ab72f88 < 64) {
        sub_145cadcc0(64);
    }
    if (*(uint16_u *)&g_14ab72ec0 == 0) {
        return;
    }
    v1 = (struct s_141d978f0_32 *)&g_14ab72eb0;
    v2 = 0;
    do {
        v3 = (uint64_t)v2 << 4;
        v4 = v1->f0x8_64 + v3;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)(*(uint64_u *)(v4 + 8) + 8) = v5;
        v6 = *(ptr_u *)(v1->f0x8_64 + v3 + 8);
        if (v6 == NULL) goto continue_b13;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xb0220d24)   == 0) goto continue_b13;
        v7 = v6->f0x290_32;
        if (v7 == -1) goto continue_b13;
        v8 = *(ptr_u *)&g_14ab72f90;
        v9 = *(uint32_u *)&g_14ab72f8c;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 3;
            v11 = 0;
            do {
                v12 = v8 + v11;
                if (*(uint32_u *)(v12 + 4) == v5 && *(uint32_u *)v12 == v7) goto continue_b13;
                v11 = v11 + 8;
            } while (v10 != v11);
        }
        if (v9 == *(uint32_u *)&g_14ab72f88) {
            sub_145cadcc0((v9 < 2 ? 1 : v9 >> 1) + v9);
            v13 = *(uint32_u *)&g_14ab72f8c;
            v8 = *(ptr_u *)&g_14ab72f90;
        } else {
            v13 = v9;
        }
        *(uint32_u *)&g_14ab72f8c = (uint32_t)v13 + 1;
        *(uint32_u *)(v8 + (v13 << 3)) = v7;
        *(uint32_u *)(v8 + (v13 << 3) + 4) = v5;
    continue_b13:
        v14 = v2 + 1;
        v15 = v14 >= v1->f0x10_16;
        v16 = v15 ? 0 : v14;
        v1 = v15 ? NULL : v1;
        v2 = v16;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
