#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438c27c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_1409eb450.h"
#include "americas/src/sub_story/game/peds/peds_142062330.h"

int8_t sub_1438c27c0(struct s_1438c27f0_0 *a1, uint32_t a2)
{
    struct s_1438c2820_0 *v1;

    v1 = (struct s_1438c2820_0 *)sub_1438c27f0(a1, a2);
    if (v1 == NULL) {
        return 1;
    }
    return sub_1438c2820(v1);
}

void *sub_1438c27f0(struct s_1438c27f0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a2 == 0)) == 0), 0)) {
        return (a1->f0xd0_32 & 0x7ff) == 119 ? (void *)a1 : NULL;
    }
    return NULL;
}

int8_t sub_1438c2820(struct s_1438c2820_0 *a1)
{
    struct s_1438c2820_32 *v1;

    v1 = (struct s_1438c2820_32 *)a1->f0x208_64;
    if (__builtin_expect(!!(v1->f0x30_64 == 0), 1)) {
        v1 = (struct s_1438c2820_32 *)sub_1409eb450(a1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
            sub_142062330(a1);
            v1 = (struct s_1438c2820_32 *)a1->f0x208_64;
            if (v1->f0x30_64 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
