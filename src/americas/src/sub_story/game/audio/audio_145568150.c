#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145568150.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1407c6c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451e7320.h"

void sub_145568150(struct s_145568150_0 *a1, struct s_140047dc0_0 *a2)
{
    uint32_t v1, v13, v16;
    int32_t v2;
    uint64_t v3, v8, v11, v15;
    void *v4, *v6;
    struct s_145568150_32 *v5;
    struct s_145568150_33 *v7;
    uint16_t v9, v10, v14, v17;
    struct s_145568150_34 *v12;
    uint8_t local_4c[12];

    v1 = a1->f0x170_32;
    *(uint64_u *)&local_4c[4] = v1;
    if (v1 == a1->f0x198_32) {
        return;
    }
    v2 = *(uint64_u *)&local_4c[4];
    a1->f0x198_32 = v2;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)a1 + (v3 << 3);
        v5 = *(ptr_u *)(v4 + 336);
        if (v5 == NULL) goto continue_b16;
        v6 = (void *)v5->f0x50_64;
        if (v6 == NULL) break;
        v7 = *(ptr_u *)*(uint64_u *)v6;
        if (v7 == NULL) break;
        v8 = sub_1451e7450(v7->f0x28_64, v7->f0x31_8);
        v9 = v7->f0x14_16;
        if (v9 == 0) {
            if (__builtin_expect(!!((v7->f0x35_8 & 1) != 0), 1)) {
                v10 = v7->f0x30_8;
            } else {
                v10 = 0;
            }
        } else {
            v10 = v9;
        }
        v11 = v10;
        v12 = (struct s_145568150_34 *)sub_144f97130((v11 << 1) + 2);
        *(ptr_u *)(v4 + 376) = v12;
        v12->f0x0_16 = v10;
        if (v10 == 0) goto continue_b16;
        v13 = *(uint32_u *)v8;
        *(uint32_u *)local_4c = 0;
        if ((uint8_t)sub_140047dc0(a2, v13, local_4c) == 0) {
            v14 = 0;
        } else {
            v14 = *(uint16_u *)local_4c;
        }
        v12->f0x2_16 = v14;
        if (v10 == 1) goto continue_b16;
        v15 = 1;
        do {
            v16 = *(uint32_u *)(v8 + (v15 << 2));
            *(uint32_u *)local_4c = 0;
            if ((uint8_t)sub_140047dc0(a2, v16, local_4c) == 0) {
                v17 = *(uint16_u *)((void *)v12 + (v15 << 1));
            } else {
                v17 = *(uint32_u *)local_4c;
            }
            *(uint16_u *)((void *)v12 + (v15 << 1) + 2) = v17;
            v15 = v15 + 1;
        } while (v11 != v15);
    continue_b16:
        v3 = v3 + 1;
    } while (v3 != *(uint64_u *)&local_4c[4]);
    return;
}
