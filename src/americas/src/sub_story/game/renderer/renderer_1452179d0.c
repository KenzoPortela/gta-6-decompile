#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452179d0.h"

void sub_1452179d0(uint32_t a1, float a2, void *a3)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4;

    if ((int32_t)(as_u32(a2) & 0x7fffffff) > 2139095039) {
        return;
    }
    v1 = a3 + 512;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = a3;
        v4 = (int64_t)v2 << 3;
        do {
            if (*(uint32_u *)v3 == a1) {
                *(float_u *)(v3 + 4) = a2;
                return;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        if (v2 == 64) {
            return;
        }
    }
    v3 = a3 + ((int64_t)v2 << 3);
    *(uint32_u *)v1 = v2 + 1;
    *(uint32_u *)v3 = a1;
    *(float_u *)(v3 + 4) = a2;
    return;
}
