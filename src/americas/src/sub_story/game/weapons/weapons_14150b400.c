#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b400.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"

int8_t sub_14150b400(uint32_t a1, uint32_t a2)
{
    struct s_14150b400_32 *v1;
    uint64_t v2;

    v1 = (struct s_14150b400_32 *)sub_1452f7100(a1, a2);
    if (v1 != NULL) {
        v2 = sub_14150b430(v1->f0x30_64);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14150b430(struct s_14150b430_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return (*(uint8_t *)(a1->f0x10_64 + 366) & 8) >> 3;
    }
    return 0;
}
