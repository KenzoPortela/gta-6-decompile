#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/audio/audio_141155000.h"
#include "americas/src/sub_story/game/audio/audio_1411550a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_141154e20(struct s_141154e20_0 *a1, struct s_141154f30_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    uint32_t v5, v7, v9;
    struct s_141154e20_32 *v8;
    struct s_141154e20_33 *v10;
    struct s_141154fd0_0 *v11;

    ((__regs_t (*)(FD_ANYARGS))sub_1411550a0)(a2, 0, 0,   &v1);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = (void *)sub_144eb3550(*(uint32_u *)v3);
    if (v4 != NULL) {
        sub_141154f30(v4, a2);
    }
    if (sub_141155000(((struct s_1400016d0_33 *)(v2))) == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x78_64;
        VCALL(v6, 8)(v6, a2, 0);
        VCALL(&a1->f0x68_64, 5)(((char *)((void *)a1)) + 104);
        a1->f0x584_8 = 1;
        v7 = *(uint32_u *)v3;
        v8 = (struct s_141154e20_32 *)sub_1408a1820(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            v8->f0x11_8 = v8->f0x11_8 & 0xf7;
            v9 = *(uint32_u *)v3;
        }
        v10 = (struct s_141154e20_33 *)sub_144eb3750(v9);
        v5 = (v2 & 0xffffffffffffff00) | 1;
        if (v10 != NULL) {
            v11 = (struct s_141154fd0_0 *)sub_144fa1860(v10->f0x9c_32);
            if (v11 != NULL) {
                sub_141154fd0(v11);
            }
        }
    }
    return v5;
}

uint64_t class_1463fabe0::vf5()
{
    struct s_140271460_0 *rax;

    if (this->f0x460_8 == 1) {
        rax = (struct s_140271460_0 *)sub_144da0df0(*(uint32_u *)(this->f0x458_64 + 156));
        if (rax != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140271460)(rax, 1)));
        }
    }
    return   (uint64_t)rax;
}

void sub_141154f30(void *a1, struct s_141154f30_1 *a2)
{
    uint32_t v1, v3;
    struct s_141154f30_32 *v2;
    uint8_t local_c[9];

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)local_c = v1;
    *(uint32_u *)&local_c[4] = (int32_t)(a2->f0xd0_32 << 21) >> 21;
    *(uint8_t *)&local_c[8] = 0;
    sub_141154fa0(((struct s_140005030_32 *)(((char *)(a1)) + 16)), ((struct s_14001b020_1 *)(local_c)));
    return;
}

void sub_141154fa0(struct s_141154fa0_0 *a1, struct s_141154fa0_1 *a2)
{
    void *v1;
    int32_t v2;

    v1 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x4_32 * 12;
    *(uint32_u *)(((char *)(v1)) + 16) = a2->f0x8_32;
    *(uint64_u *)(((char *)(v1)) + 8) = a2->f0x0_64;
    v2 = a1->f0x0_32;
    a1->f0x4_32 = (a1->f0x4_32 + 1) & 7;
    if (v2 <= 7) {
        a1->f0x0_32 = v2 + 1;
    }
    return;
}
