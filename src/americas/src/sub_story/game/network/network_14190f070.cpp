#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190f070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_14190f1b0.h"
#include "americas/src/sub_story/game/network/network_14190f1c0.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"

uint64_t class_1465f7200::vf6(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14190f070_33 *v2;
    uint8_t v3, v7;
    bool v4;
    struct s_14190f130_0 *v5;
    uint64_t v6, v9;
    struct s_14190f130_0 *v8;

    v1 = ror32(a2 - 1600, 1);
    if (__builtin_expect(!!(v1 > 6), 0)) {
        return v1;
    }
    v2 = ((struct s_1400364b0_33 *)(((char *)((void *)g_146767444)) + *(int32_u *)(g_146767444 + ((uint64_t)v1 << 2))));
    switch ((uint64_t)v1) {
    case 0:
        this->f0xa0c_32 = a3;
        break;
    case 1: case 2: case 3:
        break;
    case 4:
        v3 = this->f0x10_8;
        if (v3 == 0) {
            return (uint64_t)v2;
        }
        v4 = a3 == 0;
        v5 = ((struct s_140001550_33 *)(((char *)((void *)this)) + 2080));
        v6 = v3;
        do {
            v2 = (struct s_14190f070_33 *)sub_14190f130(v5, 0);
            if (v2 != NULL) {
                v2->f0x49_8 = v4;
            }
            v5 = ((struct s_140001550_33 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 1;
        } while (v6 != 0);
        break;
    case 5:
        v7 = this->f0x10_8;
        if (v7 == 0) {
            return (uint64_t)v2;
        }
        v8 = ((struct s_140001550_33 *)(((char *)((void *)this)) + 2080));
        v9 = v7;
        do {
            v2 = (struct s_14190f070_33 *)sub_14190f130(v8, 1);
            if (v2 != NULL) {
                v2->f0x49_8 = a3 == 0;
            }
            v8 = ((struct s_140001550_33 *)(((char *)((void *)v8)) + 24));
            v9 = v9 - 1;
        } while (v9 != 0);
        break;
    case 6:
        this->f0x12_8 = a3 != 0;
        if (a3 != 0) {
            return this->vf3((uint64_t)(68));
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
}

void *sub_14190f130(struct s_14190f130_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (a2 == 0) {
            v2 = 0;
            for (;;) {
                if ((uint8_t)sub_14190f1c0(*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 8) + 52)) != 0) {
                    return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 << 3) + 8);
                }
                v2 = v2 + 1;
                if (v1 == v2) {
                    return NULL;
                }
            }
        }
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_14190f1b0(*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 8) + 52)) != 0) {
                return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 << 3) + 8);
            }
            v2 = v2 + 1;
            if (__builtin_expect(!!(v1 == v2), 1)) {
                return NULL;
            }
        }
    }
    return NULL;
}
