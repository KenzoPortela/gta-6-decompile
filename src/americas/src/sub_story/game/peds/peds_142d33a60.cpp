#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d33a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/task/ai_142d331c0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"

int8_t class_146374c70::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_142d33a60_32 *v2;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = a5;
    v2 = (struct s_142d33a60_32 *)sub_142d33af0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v2 == NULL) {
        return this->f0x28_8;
    }
    v3 = v2->f0x1c_32;
    if (v3 == 0) {
        return this->f0x28_8;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v4)) + v6);
        v2 = (struct s_142d33a60_32 *)VCALL(v7, 1)(v7, 0xf6b29a99);
        if ((uint8_t)(uint64_t)v2 == 0) goto continue_b5;
        v2 = (struct s_142d33a60_32 *)sub_142d33b40(a2, v7, v1);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 1;
        }
    continue_b5:
        v6 = v6 + 8;
    } while (v5 != v6);
    return this->f0x28_8;
}

void *sub_142d33af0(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x2bbefb8);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0x2bbefb8)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x62a60362)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}

int32_t sub_142d33b40(struct s_142d33b40_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    void *v2;
    uint16_t v4;
    struct s_142d33b40_32 *v5, *v7;
    uint64_t v6, v9;
    int64_t v8;
    uint8_t local_158[8];
    uint8_t local_150[56];
    uint8_t local_118[256];

    if (sub_144da6540(a1->f0x9c_32) != 0) {
        VCALL(a2, 65)(a2, local_158);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_118))) == 0) {
            v1 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_150)));
            return v1;
        }
        if (sub_142d33c50(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38))) == 0) {
            v1 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_150)));
            return v1;
        }
        v2 = (void *)sub_140de5ee0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_150)));
            return v1;
        }
        v3 = (uint32_t)sub_143c99770(v2, a2, a3);
        if (v3 == 0) {
            v1 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_150)));
            return v1;
        }
        v4 = *(uint16_u *)&g_148efe8f0;
        if (v4 == 0) {
            v1 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_150)));
            return v1;
        }
        v5 = ((struct s_14280a150_33 *)(*(ptr_u *)&g_148efe8e8));
        v6 = v4;
        v7 = v5;
        v8 = v4;
        do {
            v6 = v6 >> 1;
            v9 = v6 * 464;
            if (*(uint32_u *)(((char *)((void *)v7)) + v9) < v3) {
                v6 = ~v6 + v8;
                v7 = ((struct s_14280a150_33 *)(((char *)((void *)v7)) + 464 + v9));
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 464 && v7->f0x0_32 == v3) {
            if (v7->f0x1b4_8 != 0) {
                v1 = (v9 & 0xffffffffffffff00) | 1;
                sub_1403c9020(((struct s_140008d40_0 *)(local_150)));
                return v1;
            }
        }
        v1 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_150)));
        return v1;
    }
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

uint64_t sub_142d33c50(struct s_14504fd40_0 *a1)
{
    struct s_1453cdb30_0 *v1;

    v1 = (struct s_1453cdb30_0 *)sub_14504fd40(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1453cdb30(v1, 0x11c6244a)));
}

void *sub_142d33c80(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0xe3e940cc);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0xe3e940cc)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf6b29a99)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}

struct class_146374b30 *sub_142d33cd0(void)
{
    struct class_146374b30 *v1;

    v1 = (struct class_146374b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = ((struct class_146374b30_vtbl *)((void *)&g_146374b30));
    }
    return v1;
}

int8_t class_146374b30__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7d184337) | (a2 == 0x891e964d);
}

void *class_146374b30__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x891e964d;
    return a2;
}

int32_t class_146374b30::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rbx;
    uint32_t v1, v3;
    void *v2;

    v1 = a5;
    v2 = (void *)sub_142d33c80(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 != NULL) {
        if ((uint8_t)sub_142d33b40(a2, v2, v1) == 0) {
            v3 = (rbx & 0xffffffffffffff00) | this->f0x28_8;
        }
    }
    return v3;
}
