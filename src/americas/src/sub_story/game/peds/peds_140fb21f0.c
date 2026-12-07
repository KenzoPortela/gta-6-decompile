#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

uint64_t sub_140fb21f0(struct s_140fb21f0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = (void *)a1->f0x1d8_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)((void *)a1 + 432);
        v4 = v_fcmp_ole32x4(v2, *(uint128_u *)((void *)a1 + 448));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2) & v4) & 7) == 0), 0)) {
            return VCALL(v1, 8)(v1, v4, v3);
        }
    }
    return 0;
}
