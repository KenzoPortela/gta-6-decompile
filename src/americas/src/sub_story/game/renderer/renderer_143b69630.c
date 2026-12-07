#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b69630.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"

int8_t sub_143b69630(struct s_143b69630_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    void *v4;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x172_8 != 0 || a1->f0x171_8 != 0), 0)) {
        return v1;
    }
    if (*(uint8_t *)&g_149283b51 == 0) {
        v2 = a1->f0x104_32;
    } else {
        v3 = a1->f0x104_32;
        if (((a1->f0x13c_32 != 0) | ((v3 != 0) | a1->f0x170_8)) != 1) {
            return v1;
        }
        if (a1->f0x1b4_32 != 0) {
            return v1;
        }
        v2 = v3;
    }
    if (v2 == 0) {
        v1 = 0;
    } else {
        v4 = (void *)a1->f0x108_64;
        v5 = ((uint64_t)v2 << 3) - 8;
        v6 = 0;
        for (;;) {
            v1 = sub_143b696d0(*(uint32_u *)(*(uint64_u *)(v4 + v6) + 8));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v5 != v6) {
                v6 = v6 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_143b696d0(int32_t a1)
{
    return a1 < 6;
}
