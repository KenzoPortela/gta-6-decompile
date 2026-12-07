#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b13c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"

int8_t sub_1455b13c0(struct s_1455b13c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    struct s_1455b13c0_32 *v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (void *)a1->f0x1d8_64;
    v2 = v1 + (uint64_t)*(uint16_u *)(a1->f0x1c8_64 + (uint64_t)a2 * 6) * 10;
    if (__builtin_expect(!!((uint32_t)*(int16_u *)((void *)v2 + 6) != a2), 0)) {
        v2 = NULL;
    }
    if (a4 == 0 && v2 != NULL) {
        v3 = 1;
        if (__builtin_expect(!!(v2->f0x8_8 != 0), 0)) {
            return v3;
        }
        v4 = *(uint16_u *)((void *)v2 + ((uint64_t)a3 << 1));
        if (v4 != 0xffff && (uint32_t)*(uint8_t *)(a1->f0x1e8_64 + ((uint32_t)v4 << 6) + 29) << 8 == 1024) {
            return v3;
        }
    }
    return 0;
}
