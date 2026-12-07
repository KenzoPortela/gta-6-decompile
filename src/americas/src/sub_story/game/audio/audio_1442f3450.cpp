#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442f3450.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d5a0.h"

int32_t class_1465ca6d0::vf4(struct s_1442f3450_1 *a2)
{
    struct s_1442f3450_32 *rax;
    struct s_1442f3450_32 *v1;
    uint8_t local_50[72];

    if (this->f0x10_8 != 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_50[24] = a2->f0x18_64;
    *(uint128_u *)&local_50[8] = *(uint128_u *)(((char *)((void *)a2)) + 8);
    *(ptr_u *)local_50 = (void *)&g_1465d2220;
    *(uint64_u *)&local_50[32] = a2->f0x20_64;
    *(ptr_u *)&local_50[40] = (void *)&g_146300e48;
    *(uint128_u *)&local_50[48] = *(uint128_u *)(((char *)((void *)a2)) + 48);
    *(uint64_u *)&local_50[64] = a2->f0x40_64;
    rax = (struct s_1442f3450_32 *)this->sub_1442f3520(((struct class_1465d2220 *)(local_50)));
    if (rax != NULL) {
        v1 = (struct s_1442f3450_32 *)VCALL(rax, 0)(rax, 0xa2e57123);
        if ((uint8_t)(uint64_t)v1 != 0 && rax->f0xc0_64 != 0) {
            return sub_140212fd0(((struct s_140212fd0_0 *)(sub_1401bcff0(rax))), rax);
        }
        rax = v1;
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}

int8_t sub_1442f34f0(void *a1, void *a2)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x64156488);
    if (v1 != 0) {
        *(ptr_u *)*(uint64_u *)a1 = a2;
    }
    return v1 ^ 1;
}

void *class_1465ca6d0::sub_1442f3520(struct class_1465d2220 *a2)
{
    struct s_1442f3520_32 *v1;
    void *v2;
    struct s_1442f3520_33 *v3;
    uint64_t v4;

    v1 = (struct s_1442f3520_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = NULL;
        ((struct class_1465d2220 *)(a2))->ctor_2();
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x30141933)   == 0) {
        v2 = NULL;
        ((struct class_1465d2220 *)(a2))->ctor_2();
        return v2;
    }
    v3 = (struct s_1442f3520_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v2 = NULL;
        ((struct class_1465d2220 *)(a2))->ctor_2();
        return v2;
    }
    for (;;) {
        v4 = ((uint64_t)(sub_14128d5a0(v3)));
        if (*(uint64_u *)v4 == *(uint64_u *)(this->f0x8_64 + 8)) break;
        v3 = (struct s_1442f3520_33 *)v3->f0x18_64;
        if (v3 == NULL) {
            v2 = NULL;
            ((struct class_1465d2220 *)(a2))->ctor_2();
            return v2;
        }
    }
    v2 = (void *)sub_140e474f0(v3, 0);
    ((struct class_1465d2220 *)(a2))->ctor_2();
    return v2;
}
