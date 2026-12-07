#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf550.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

int32_t sub_140ebf550(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6;
    uint16_t v4;
    uint32_t v5, v7;

    if (a3 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)isxdigit;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(uint16_u *)(a2 + (v2 << 1));
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v4)   == 0) break;
        v5 = (uint32_t)v3 << 4;
        v6 = sub_140ebe790(v4);
        if ((uint32_t)(v6 - 48) > 9) {
            if ((uint32_t)(v6 - 97) > 5) {
                v3 = v5;
                goto continue_b6;
            }
            v7 = (((uint32_t)v6 - 1) & 0xf) + 10;
        } else {
            v7 = (uint32_t)v6 & 0xf;
        }
        v3 = v7 | v5;
    continue_b6:
        v2 = v2 + 1;
        if (a3 == v2) {
            *(uint32_u *)a1 = v3;
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
