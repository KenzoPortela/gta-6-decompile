#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141646fa0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/camera/camera_140188070.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_141646fa0(void *a1, struct s_141646fa0_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_141646fa0_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a2->f0x8_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (v1 < 20 ? v1 : 20) + 1;
    for (;;) {
        v3 = (struct s_141646fa0_32 *)sub_140188010(a2);
        sub_141647040(v3, *(uint64_u *)a3);
        v4 = (struct s_140847700_0 *)sub_140188070(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1403112f0(a2, v3);
            if (v4 != NULL) {
                sub_140847700(v4, v3);
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_141647040(struct s_141647040_0 *a1, struct s_141647070_1 *a2)
{
    if (a1->f0x2c_8 == 0) {
        a1->f0x2c_8 = (((uint8_t)sub_141647070(a1, a2) ^ 1) << 2) + 1;
    }
    return;
}

int8_t sub_141647070(struct s_141647070_0 *a1, struct s_141647070_1 *a2)
{
    uint16_t v1;
    void *v2, *v3, *v6, *v8, *v14;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v13;
    uint16_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x30_64;
    *(ptr_u *)&local_4c[4] = (void *)a1 + 48;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = (uint32_t)sub_1451d0aa0(*(uint32_u *)(*(uint64_u *)a1->f0x10_64 + ((uint64_t)*(uint32_u *)v2 << 4) + 8));
        v5 = *(uint32_u *)(a2->f0x90_64 + ((uint64_t)(v4 % a2->f0x98_32) << 2));
        if (v5 == -1) {
            sub_1423c8af0(*(uint64_u *)&local_4c[4]);
            return 0;
        }
        v6 = (void *)a2->f0x80_64;
        v7 = v5;
        for (;;) {
            v8 = v6 + (uint64_t)v7 * 12;
            if (*(uint32_u *)v8 == v4) break;
            v9 = *(uint32_u *)(v8 + 8);
            if (v9 == -1) {
                sub_1423c8af0(*(uint64_u *)&local_4c[4]);
                return 0;
            }
            v7 = v9;
        }
        v10 = *(uint32_u *)(v8 + 4);
        if (v10 == -1) {
            sub_1423c8af0(*(uint64_u *)&local_4c[4]);
            return 0;
        }
        v11 = v10 & 0x3fffff;
        if (v11 != 0x3fffff) {
            v12 = a2->f0xc_32;
            v13 = ((v12 & 0x3f) << 22) | v11;
            sub_144d9edb0(a2->f0x8_32, &local_50, v13);
            sub_144e701f0(&local_54, local_50);
            if (local_54 != 0xffff) goto continue_14164714b;
        }
        sub_1423c8af0(*(uint64_u *)&local_4c[4]);
        return 0;
    continue_14164714b:
        v14 = v2 + 4;
        sub_1451d0a60(local_4c, v13, v12);
        sub_144fefc40(v14, *(uint32_u *)local_4c, (__clobbered_r8 & 0xffffffffffff0000) | 17);
        v2 = v2 + 8;
    } while (v2 != v3);
    return 1;
}
