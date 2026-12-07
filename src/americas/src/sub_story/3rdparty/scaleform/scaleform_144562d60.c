#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562d60.h"

int32_t sub_144562d60(struct s_144562d60_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4;
    uint64_t v2, v3;
    void *v5, *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x29_8 != 0) {
        return v1;
    }
    v2 = a1->f0x18_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 1;
    do {
        v5 = (void *)a1->f0x10_64;
        v6 = *(ptr_u *)(v5 + (v3 << 3));
        if (v6 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6, v5)   != 0) {
            return v1;
        }
        v2 = a1->f0x18_64;
    continue_b6:
        v3 = v4;
        v4 = v4 + 1;
    } while (v2 > v3);
    return 0;
}
