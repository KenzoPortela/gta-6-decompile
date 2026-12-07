#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14152d550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_14152d550(struct s_14152d550_0 *a1)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_14152d640(a1->f0xc_32) == 0) {
        return 0;
    }
    v1 = (void *)a1 + 124;
    if (__builtin_expect(!!((uint32_t)sub_140300ce0(a1->f0x4_32, a1->f0x10_32) != 0), 0)) {
        if ((uint32_t)sub_14152d5d0(v1, 0) == 0) {
            return 0;
        }
        v2 = 0;
    } else {
        if ((uint32_t)sub_14152d5d0(v1, 1) == 0) {
            return 0;
        }
        v2 = 1;
    }
    sub_14152d600((uint32_t)v2, a1);
    a1->f0x130_32 = v2;
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_14152d5d0(void *a1, uint32_t a2)
{
    return popcnt32(*(uint32_u *)(a2 != 0 ? (uint64_t)a1 + 52 : (uint64_t)a1 + 12)) + popcnt32(*(uint32_u *)(a2 == 0 ? (uint64_t)a1 + 8 : (uint64_t)a1 + 48));
}

uint64_t sub_14152d600(uint32_t a1, struct s_1407e5920_0 *a2)
{
    bool v1;
    void *v2;

    v1 = a1 == 0;
    v2 = (void *)a2 + 12;
    sub_1407e5920(a2, a1 != 0);
    return ((uint64_t (*)(FD_ANYARGS))sub_1407e5920)(v2, v1);
}

int8_t sub_14152d640(uint32_t a1)
{
    uint8_t v1;
    struct s_14152d640_32 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6;

    v1 = 1;
    if (a1 == 0x1ffff) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = sub_144fab120(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                v1 = v6 == 0;
            }
        }
    }
    return v1;
}
