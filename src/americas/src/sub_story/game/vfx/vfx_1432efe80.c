#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432efe80.h"

int8_t sub_1432efe80(struct s_1432efe80_0 *a1)
{
    struct s_1432efe80_32 *v1;
    uint32_t v2, v4;
    struct s_1432efe80_33 *v3;

    v1 = (struct s_1432efe80_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((v1->f0x348_32 & 0x410) != 16), 0)) {
        return 0;
    }
    if (a1->f0x118_16 == 0) {
        v2 = v1->f0x28_32;
        if (v2 == 0) {
            return 0;
        }
        return v2 != 1;
    }
    v3 = *(ptr_u *)a1->f0x110_64;
    if (v3 != NULL) {
        v4 = *(uint32_u *)(v3->f0x10_64 + 224);
        if (v4 != 0) {
            return v4 != 1;
        }
        if (v1->f0x28_32 == 0) {
            return 0;
        }
        return v1->f0x28_32 != 1;
    }
    v2 = v1->f0x28_32;
    if (v2 != 0) {
        return v2 != 1;
    }
    return 0;
}
