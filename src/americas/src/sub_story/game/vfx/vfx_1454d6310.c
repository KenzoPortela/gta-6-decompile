#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6310.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"

int8_t sub_1454d6310(struct s_1454d6310_0 *a1)
{
    struct s_1454d6310_32 *v1;
    uint16_t v2;
    uint32_t v3;
    struct s_1454d6310_33 *v4;

    v1 = (struct s_1454d6310_32 *)a1->f0x10_64;
    v2 = v1->f0x350_32;
    if (v2 <= -1) {
        return 0;
    }
    v3 = v1->f0x34c_32;
    if (__builtin_expect(!!((v3 >> 29) & 1), 1)) {
        return 0;
    }
    if (a1->f0x118_16 != 0) {
        v4 = *(ptr_u *)a1->f0x110_64;
        if (v4 != NULL && (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2 && ((uint8_t)v2 & 0x20) == 0) {
            return 0;
        }
    }
    return !((v3 >> 12) & 1);
}
