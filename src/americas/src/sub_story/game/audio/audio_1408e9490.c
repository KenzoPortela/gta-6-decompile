#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408e9490.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_1408e9490(uint32_t a1)
{
    uint64_t v1;
    uint32_t local_14;

    sub_1408e94e0(a1, &local_14);
    v1 = sub_1408e9510(local_14);
    return ((uint64_t (*)(FD_ANYARGS))sub_1408e94d0)(sub_144d9f7c0(a1), (uint32_t)v1);
}

void sub_1408e94d0(struct s_1408e94d0_0 *a1, uint32_t a2)
{
    a1->f0x1348_32 = a2;
    return;
}

void sub_1408e94e0(uint32_t a1, void *a2)
{
    struct s_1408e94e0_32 *v1;
    struct s_1408e94e0_33 *v2;

    v1 = (struct s_1408e94e0_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_1408e94e0_33 *)v1->f0x2328_64;
    if (v2 == NULL) {
        v2 = (struct s_1408e94e0_33 *)v1->f0x2680_64;
    }
    *(uint32_u *)a2 = v2->f0x134_32;
    return;
}

int32_t sub_1408e9510(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(!(a1 > 451935869)), 1)) {
        if (__builtin_expect(!!(a1 > 1615700552), 0)) {
            if (a1 == -554576321) {
                return 5;
            }
            if (a1 != 448397958) {
                return (uint64_t)(a1 == 1423466245) * 9 - 1;
            }
            return 7;
        }
        if (a1 != -2058958616) {
            if (a1 != -991030145) {
                return (uint64_t)(a1 == 1423466245) * 9 - 1;
            }
            return 2;
        }
        v1 = 6;
    } else {
        if (a1 > -554576322) {
            if (a1 == 1615700553) {
                return 1;
            }
            if (a1 != 1689781374) {
                return (uint64_t)(a1 == 1423466245) * 9 - 1;
            }
            return 4;
        }
        if (__builtin_expect(!!(a1 != 451935870), 0)) {
            if (a1 != 1330140418) {
                return (uint64_t)(a1 == 1423466245) * 9 - 1;
            }
            return 3;
        }
        v1 = 0;
    }
    return v1;
}
