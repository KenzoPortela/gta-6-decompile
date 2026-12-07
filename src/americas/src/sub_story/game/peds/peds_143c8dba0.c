#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8dba0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_143c8dba0(struct s_143c8dba0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4;
    struct s_143c8dba0_32 *v5;

    v1 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v1 + 89) & 0x20) != 0 || (*(uint8_t *)(v1 + 229) & 0x20) != 0) {
            return v2;
        }
        v1 = v2;
    }
    v3 = a1->f0xb7a_8;
    if ((v3 & 2) != 0) {
        return (v1 & 0xffffffffffffff00) | ((v3 & 4) >> 2);
    }
    v4 = a1->f0xb78_8;
    if (__builtin_expect(!!((((v4 & 2) >> 1) & v4) != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_143c8dba0_32 *)a1->f0x928_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)(v5->f0xc_8 - 3) < 254) {
        return 0;
    }
    return sub_141521190(a1, v5->f0xc4_32, v5->f0xc0_32);
}
