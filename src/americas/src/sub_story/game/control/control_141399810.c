#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141399810.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141406240.h"
#include "americas/src/sub_story/game/network/network_145896100.h"

void sub_141399810(struct s_141399810_0 *a1)
{
    uint32_t v1, v4;
    struct s_141399900_0 *v2;
    uint64_t v3, v6;
    struct s_1413998a0_0 *v5;

    sub_1458962a0(a1);
    sub_141406240(a1->f0x2f0_32, a1->f0x2f8_64);
    v1 = a1->f0xcc_32;
    if (v1 != 0) {
        v2 = (struct s_141399900_0 *)a1->f0xd0_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            sub_141399900(v2);
            v2 = (void *)v2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    v4 = a1->f0x44_32;
    if (v4 != 0) {
        v5 = (struct s_1413998a0_0 *)a1->f0x48_64;
        v6 = (uint64_t)v4 * 352;
        do {
            sub_1413998a0(v5);
            v5 = (void *)v5 + 352;
            v6 = v6 - 352;
        } while (v6 != 0);
    }
    a1->f0x2788_16 = 0;
    return;
}

void sub_1413998a0(struct s_1413998a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x14c_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x158_8 = a1->f0x158_8 & 0xf9;
    return;
}

void sub_141399900(struct s_141399900_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 3)(v1, 1);
    }
    a1->f0x28_64 = 0;
    return;
}
