#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145a51bf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void *sub_145a51bf0(void *a1, uint32_t a2, struct s_145a51c40_0 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_145a51bf0_32 *v3;

    v1 = sub_145a51c40(a3);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)v1 % a2) << 3));
        for (;;) {
            if (v3 == NULL) {
                v2 = NULL;
                break;
            }
            if ((uint32_t)v1 == v3->f0x0_32) {
                v2 = (void *)v3->f0x8_64;
                break;
            }
            v3 = (struct s_145a51bf0_32 *)v3->f0x10_64;
        }
    }
    return v2;
}

uint64_t sub_145a51c40(struct s_145a51c40_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a1->f0xc0_64;
    if ((v1 >> 26) & 1) {
        return 0;
    }
    if (__builtin_expect(!!((v1 >> 41) & 1), 0)) {
        return 2;
    }
    v2 = a1->f0xc8_64;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x10) == 0), 0)) {
        v3 = (uint64_t)((v2 >> 12) & 1) * 3 + 1;
    } else {
        v3 = 3;
    }
    return v3;
}
