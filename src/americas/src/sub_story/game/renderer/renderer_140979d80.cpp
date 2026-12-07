#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140979d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_140979d80(struct s_140979d80_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x38_64;
    if (VCALL(v1, 7)(v1)   > a3) {
        return 0;
    }
    v2 = (void *)a1->f0x38_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, a2, a1->f0x18_64)   != 0) {
        sub_140979e00(a1);
        v3 = a1->f0x24_32;
        a1->f0x18_64 = a2;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = sub_140979820(((struct s_1403441f0_0 *)(((char *)((void *)a1)) + 8)));
        } else {
            v4 = v3;
        }
        a1->f0x24_32 = v4;
        a1->f0x4a_8 = 1;
        return 1;
    }
    return 0;
}

int32_t class_1461ecef0::vf7()
{
    return this->f0x2c_32 * this->f0x24_32;
}

void sub_140979e00(struct s_140979e00_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x49_8 == 1), 0)) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x18_64 = 0;
        a1->f0x49_8 = 0;
    }
    return;
}
