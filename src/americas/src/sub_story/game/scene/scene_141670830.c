#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141670830.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int8_t sub_141670830(uint32_t a1, uint32_t a2)
{
    struct s_141670830_32 *v1;
    struct s_141670830_33 *v2;
    struct s_141670830_34 *v3;

    v1 = (struct s_141670830_32 *)sub_1452f7180(a2);
    if (v1 != NULL) {
        v2 = (struct s_141670830_33 *)v1->f0x10_64;
        if (__builtin_expect(!!((v2->f0x35e_8 & 2) != 0), 0)) {
            return 1;
        }
    }
    v3 = (struct s_141670830_34 *)sub_1452f7100(a1, a2);
    if (v3 != NULL) {
        v2 = (struct s_141670830_33 *)sub_141670880(v3->f0x30_64);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141670880(struct s_141670880_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return (*(uint8_t *)(a1->f0x10_64 + 366) & 0x10) >> 4;
    }
    return 0;
}
