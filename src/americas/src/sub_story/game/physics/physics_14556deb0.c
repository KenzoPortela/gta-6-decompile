#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556deb0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_14556deb0(struct s_14556deb0_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    struct s_14556deb0_32 *v1;
    uint8_t v2, v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v4, v6;
    struct s_14556deb0_33 *v9, *v10;
    uint8_t local_50[8];
    uint8_t local_48;
    uint64_t local_40;
    uint8_t local_38;

    v1 = (struct s_14556deb0_32 *)a1->f0x8_64;
    *(uint32_u *)local_50 = a1->f0x1c0_32;
    local_48 = 7;
    v2 = a1->f0x10_8;
    if (v2 == 255) {
        v3 = *(uint64_u *)local_50;
        local_38 = 7;
        local_40 = v3;
        v4 = v1->f0x190_32;
        if (v4 != 0) {
            v5 = 0;
            do {
                if (__builtin_expect(!!((*(uint8_t *)((void *)v1 + (v5 << 2) + 445) & 2) != 0), 0)) {
                    sub_144e74b90(*(uint64_u *)((void *)v1 + (v5 << 3) + 160), (rdx & 0xffffffffffffff00) | 9, (r8 & 0xffffffffffffff00) | 255);
                    rdx = __clobbered_rdx;
                    r8 = __clobbered_r8;
                }
                v5 = v5 + 1;
            } while (v4 != v5);
        }
    } else {
        v6 = v1->f0x190_32;
        if (v6 != 0) {
            v7 = 0;
            do {
                if ((*(uint8_t *)((void *)v1 + (v7 << 2) + 445) & 2) == 0) goto continue_b3;
                v8 = *(uint8_t *)((void *)v1 + v7 + 408);
                if (((v8 != v2) & (v8 != 255)) == 0) {
                    sub_144e74b90(*(uint64_u *)((void *)v1 + (v7 << 3) + 160), (rdx & 0xffffffffffffff00) | 9, v2);
                    rdx = __clobbered_rdx;
                }
            continue_b3:
                v7 = v7 + 1;
            } while (v6 != v7);
        }
    }
    v9 = (struct s_14556deb0_33 *)a1->f0x118_64;
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    for (;;) {
        v10 = (struct s_14556deb0_33 *)v9->f0x18_64;
        v11 = *(uint64_u *)(v9->f0x0_64 + 8);
        if (v11 != (uint64_t)class_1463b6720__vf1) {
            ((fn_t)v11)(v9);
        } else {
            class_1463b6720__vf1((struct class_1463b6720 *)v9);
        }
        if (v10 == NULL) break;
        v9 = v10;
    }
    return;
}
