#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143738780.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_143738710.h"

int8_t class_1464ec9c0::vf6(struct s_140096f50_44 *a2, uint64_t a3)
{
    void *v1, *v7, *v8;
    uint64_t v2, v5, v6, v9;
    uint8_t v3, v4;

    v1 = (void *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = VCALL(v1, 47)(v1);
        if (this->f0x18_16 == 0) {
            v3 = 0;
            v4 = __clobbered_rcx;
            return v3 & v4;
        }
        v5 = 0;
        for (;;) {
            v6 = v5 << 3;
            v7 = *(ptr_u *)(this->f0x10_64 + v6);
            if ((uint32_t)v2 == ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 7))(v7)) break;
            v5 = v5 + 1;
            if (v5 >= this->f0x18_16) {
                v3 = 0;
                v4 = __clobbered_rcx;
                return v3 & v4;
            }
        }
        v8 = *(ptr_u *)(this->f0x10_64 + v6);
        v9 = VCALL(v8, 6)(v8, a2, a3);
        v3 = 1;
        v4 = v9;
        return v3 & v4;
    }
    return 0;
}
