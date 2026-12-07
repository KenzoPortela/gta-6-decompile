#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d9730.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_142158e00.h"
#include "americas/src/sub_story/game/physics/physics_144456120.h"

uint64_t sub_1438d9730(struct s_1438d9730_0 *a1)
{
    struct s_1438d9730_32 *v1;

    sub_142158e00(a1->f0x8_64, 0x24000000);
    ((void (*)(FD_ANYARGS))sub_144456120)(a1->f0x8_64, 0);
    v1 = (struct s_1438d9730_32 *)a1->f0x168_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x154_8 & 1) != 0) {
            v1 = (struct s_1438d9730_32 *)v1->f0x48_64;
            a1->f0x48_64 = (uint64_t)v1;
            if (v1 == NULL) {
                a1->f0x154_8 = a1->f0x154_8 & 0xfe;
                return (uint64_t)v1;
            }
            a1->f0x154_8 = a1->f0x154_8 | 1;
            return (uint64_t)v1;
        }
    }
    a1->f0x48_64 = 0;
    a1->f0x154_8 = a1->f0x154_8 & 0xfe;
    return (uint64_t)v1;
}
