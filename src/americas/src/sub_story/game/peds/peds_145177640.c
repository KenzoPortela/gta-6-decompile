#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145177640.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"

int8_t sub_145177640(void *a1, uint32_t a2, struct s_145177640_2 *a3, uint8_t a4)
{
    uint8_t v1, v3, v4;
    uint64_t v2;
    uint8_t local_22;
    uint8_t local_21;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = *(uint8_t *)(a1 + ((uint64_t)a2 << 4) + 10);
    sub_1402a8970(a3, a4, &local_20, local_18, &local_22, &local_21);
    v2 = local_20;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = v2 == a3->f0x0_64;
    }
    if (v3 != 0) {
        return 3;
    }
    if (__builtin_expect(!!((v1 & 0x10) == 0 || local_21 != 0), 1)) {
        v4 = local_22;
    } else {
        v4 = local_22 + 1;
    }
    return v4;
}
