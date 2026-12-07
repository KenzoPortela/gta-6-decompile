#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b630.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

int32_t sub_144f4b630(struct s_144f4b630_0 *a1, uint32_t a2)
{
    struct s_144f4b630_32 *v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)a2 << 3));
    if (__builtin_expect(!!(v1->f0xe0_8 != 3), 0)) {
        return 0;
    }
    v2 = atomic_cas32((uint64_t)&v1->f0xf0_32, 0, 1);
    if (__builtin_expect(!!(-v2 != 0), 1)) {
        v3 = 0;
    } else {
        v4 = atomic_add32((uint64_t)&a1->f0xb0_32, 1);
        if (v4 - 1 > 0xfffffffd) {
            v5 = atomic_add32((uint64_t)&a1->f0xb0_32, 0xffffffff);
            v6 = atomic_cas32((uint64_t)&v1->f0xf0_32, 1, 0);
            v3 = 0;
        } else {
            v3 = 1;
        }
    }
    return v3;
}
