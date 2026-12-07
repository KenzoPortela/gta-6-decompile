#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5200.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"

struct s_1417c5200_16 *class_1463d71a0::vf1(uint64_t a2)
{
    struct s_1417c5200_16 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_1417c5200_16 *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 != 1) {
            if (v2 != 2) {
                if (v2 != 3) {
                    return v1;
                }
                v3 = this->f0x10_32;
                v1->f0xe0_32 = v3;
                v1->f0xe4_32 = v3;
                v4 = v3;
            } else {
                v4 = this->f0x10_32;
            }
            v1->f0xe8_32 = v4;
        } else {
            v1->f0xe4_32 = this->f0x10_32;
        }
    } else {
        v1->f0xe0_32 = this->f0x10_32;
    }
    return v1;
}
