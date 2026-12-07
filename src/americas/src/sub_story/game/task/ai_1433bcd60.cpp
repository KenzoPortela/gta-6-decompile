#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433bcd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1433bcd60(struct s_1433bcd60_0 *a1)
{
    struct class_1465b24e0 *v1;

    if (__builtin_expect(!!(a1->f0x768_64 != 0), 0)) {
        sub_1433bcdc0(a1);
        ((struct class_1465b24e0 *)(a1->f0x768_64))->sub_1433bce80();
        v1 = (struct class_1465b24e0 *)a1->f0x768_64;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        a1->f0x768_64 = 0;
    }
    return;
}

void sub_1433bcdc0(struct s_1433bcdc0_0 *a1)
{
    struct s_1433bcdc0_32 *v1, *v4;
    uint64_t v2;
    struct class_1465b24e0 *v3;
    uint8_t local_20[8];

    if (a1->f0x768_64 == 0) {
        return;
    }
    sub_140e3f000(a1);
    v1 = (struct s_1433bcdc0_32 *)a1->f0x6d0_64;
    sub_140e21480(v1, a1->f0xb70_8, local_20);
    v2 = *(uint64_u *)(a1->f0x768_64 + 144);
    if (__builtin_expect(!!(((v1 == NULL) | ((((uint32_t)(v2 >> 32) ^ *(uint32_u *)&local_20[4]) | (*(uint32_u *)local_20 ^ (uint32_t)v2)) != 0)) != 0), 1)) {
        v3 = (struct class_1465b24e0 *)a1->f0x768_64;
        v3->vt->vf4(v3);
        return;
    }
    VCALL(v1, 0)(v1, 1, local_20);
    if (a1->f0x6d0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1433bcdc0_32 *)a1->f0x6d0_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)a1)) + 1744);
        }
        a1->f0x6d0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v3 = (struct class_1465b24e0 *)a1->f0x768_64;
    v3->vt->vf4(v3);
    return;
}

void class_1465b24e0::sub_1433bce80()
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = ((char *)((void *)this)) + 528;
    *(uint128_u *)&local_71[65] = 0;
    *(uint64_u *)&local_71[81] = 0;
    if ((void *)local_80 == v1) {
        return;
    }
    v2 = this->f0x270_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((fn_t)v2)(v1);
        v3 = *(uint64_u *)&local_71[73];
        if (v3 != 0) {
            ((fn_t)v3)(v1, (uint64_t)local_71 & 0xfffffffffffffff0);
        }
    } else {
        v3 = 0;
    }
    this->f0x260_64 = *(uint64_u *)&local_71[65];
    this->f0x268_64 = v3;
    v4 = *(uint64_u *)&local_71[81];
    this->f0x270_64 = v4;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    return;
}
