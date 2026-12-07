#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd8a70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_142b62940.h"

void sub_145bd8a70(struct class_1463339b0 *a1)
{
    struct class_146333980 *v1;
    uint32_t v2, v3, v4, v5, v6, v8;
    struct s_145bd8af0_0 *v7;

    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x324_32;
    if ((v2 & 8) != 0 || (v1->f0x79_8 & 1) == 0) {
        return;
    }
    v3 = v1->f0xb4_32;
    if (v3 == 0) {
        v4 = v2;
        a1->f0x324_32 = v4 | 8;
        return;
    }
    v5 = 0;
    v6 = v3;
    do {
        v7 = (struct s_145bd8af0_0 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v5);
        if (v7 != NULL) {
            sub_145bd8af0(v7);
            v6 = v1->f0xb4_32;
        }
        v8 = v5 + 1;
        v5 = v8;
    } while (v5 < v6);
    v4 = a1->f0x324_32;
    a1->f0x324_32 = v4 | 8;
    return;
}

void sub_145bd8af0(struct s_145bd8af0_0 *a1)
{
    struct s_145bd8af0_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_145bd8af0_33 *v6;
    uint8_t local_128[296];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_145bd8af0_32 *)sub_1408fea90(a1->f0x30_8, a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x68_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)v1)) + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v4 << 3) + 32) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        return;
    }
    for (;;) {
        v6 = ((struct class_146331510 *)(*(ptr_u *)(local_128 + ((int64_t)v4 << 3) + 24)));
        if ((v6->f0xd0_32 & 0x7ff) == 324) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 <= 0) goto continue_b11;
        v8 = (int64_t)v7 + 1;
        for (;;) {
            v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v4 << 3) + 32) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
            if (v8 < 2) break;
        }
    continue_b11:
        if (v4 == 0) {
            return;
        }
    }
    sub_142b64a40(v6, 1); return;
}
