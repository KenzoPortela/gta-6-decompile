#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145384fe0.h"

void sub_145384fe0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3;

    v1 = (a2 + 7) & 0xfffffff8;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(v256_u *)(a1 + (v2 << 2));
            __unknown("unlifted vcvtps2ph mem=rw",   v2,   a3,   trunc128_256(v3),   extract128_256(v3, 128));
            v2 = v2 + 8;
        } while (v2 < v1);
    }
    return;
}
