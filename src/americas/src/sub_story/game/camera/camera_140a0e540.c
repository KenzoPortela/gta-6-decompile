#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e540.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_1404f36f0.h"

void sub_140a0e540(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a3;
    sub_140a0e560(a1 + ((v1 << 8) + (v1 << 3)) + 48, a2); return;
}

void sub_140a0e560(struct s_140a0e560_0 *a1, void *a2)
{
    struct s_140a0e560_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1404f36f0(a1->f0x20_64) == 0), 0)) {
        *(uint128_u *)a2 = 0;
    } else {
        v1 = (struct s_140a0e560_32 *)a1->f0x28_64;
        *(uint128_u *)a2 = *(uint128_u *)&a1->f0x20_64;
        if (v1 != NULL) {
            v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        }
    }
    return;
}
