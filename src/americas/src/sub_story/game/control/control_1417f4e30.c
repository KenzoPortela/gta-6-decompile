#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f4e30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"

struct s_1417f4e90_0 *sub_1417f4e30(struct s_1417f4e30_0 *a1)
{
    uint32_t v1;
    struct s_1417f4e90_0 *v2;

    v1 = a1->f0x18c4_32;
    a1->f0x18cc_32 = v1;
    v2 = (struct s_1417f4e90_0 *)sub_145070490(a1, v1, 0);
    if (v2 == NULL) {
        return v2;
    }
    if (v1 == a1->f0x1800_32) {
        if (a1->f0x184c_32 != -1) {
            a1->f0x184c_32 = 0;
        }
    }
    return ((int8_t (*)(FD_ANYARGS))sub_1417f4e90)(v2, 1, 0);
}

int8_t sub_1417f4e90(struct s_1417f4e90_0 *a1, uint64_t a2)
{
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x1a8_32 == -1), 1)) {
        v1 = (a1->f0x254_8 & 0x7f) | ((uint8_t)a2 << 7);
        a1->f0x254_8 = v1;
        return v1;
    }
    v2 = (void *)a1 + 416;
    if ((uint8_t)a2 == 0) {
        sub_1417f4f00(v2);
    } else {
        sub_1417f4ee0(v2);
    }
    a2 = (uint32_t)a2;
    v1 = (a1->f0x254_8 & 0x7f) | ((uint8_t)a2 << 7);
    a1->f0x254_8 = v1;
    return v1;
}

void sub_1417f4ee0(struct s_1417f4ee0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    if (v1 != -1) {
        if (__builtin_expect(!!(v1 > 0xffffec76), 1)) {
            v2 = 0xffffffff;
        } else {
            v2 = v1;
        }
        a1->f0x8_32 = v2 + 5000;
    }
    return;
}

void sub_1417f4f00(struct s_1417f4f00_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 != -1) {
        a1->f0x8_32 = v1 < 5001 ? 0xffffec78 : v1 - 5000;
    }
    return;
}
