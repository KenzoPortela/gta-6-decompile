#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c2520.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int32_t sub_1451c2520(struct class_1466be710 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1451c2520_32 *v1;
    void *v2;
    uint32_t v3, v5;
    struct s_1451c2520_33 *v4;
    uint8_t v6;
    bool v7;

    v1 = (struct s_1451c2520_32 *)a1->f0x270_64;
    v2 = (void *)v1 + 208;
    v3 = (int16_t)v1->f0x1e8_16;
    for (;;) {
        if ((int32_t)v3 >= (int32_t)sub_144eb6c10(v2)) {
            v3 = 0xffffffff;
            break;
        }
        v4 = (struct s_1451c2520_33 *)sub_144eb7050(v2, v3);
        if (v4 == NULL) goto continue_1451c25a1;
        v5 = v4->f0x30_32;
        v6 = *(uint8_t *)(a1->f0x270_64 + 678);
        if (__builtin_expect(!!((v6 & 4) == 0 && (v6 & 1) == 0), 1)) {
            v7 = (int8_t)v5 < 0;
            if (((uint8_t)v5 & 0x40) != 0 || (v7 & a2) != 0) break;
        }
        if (((uint8_t)v5 & 0x20) != 0 || ((uint8_t)((v5 >> 11) & 1) & a3) != 0) break;
    continue_1451c25a1:
        v3 = v3 + 1;
    }
    return v3;
}
