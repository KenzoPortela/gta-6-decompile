#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_14013ff40.h"
#include "americas/src/sub_story/game/camera/camera_142bc8a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145002800.h"

void sub_145002750(struct s_145002750_0 *a1, uint32_t a2)
{
    struct s_14013ff40_0 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint32_t local_2c;

    v1 = (struct s_14013ff40_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!((uint32_t)(int8_t)v2 == a2), 1)) {
        return;
    }
    v3 = (v2 & 0xffffff00) | (uint8_t)a2;
    a1->f0x8_32 = v3;
    sub_14013ff40(v1, &local_2c);
    if (__builtin_expect(!!(a2 == -1), 0)) {
        v4 = sub_142bc8a80(local_2c);
        if (v4 == 0) {
            v5 = 3;
        } else {
            v5 = *(uint32_u *)v4;
        }
    } else {
        v5 = a2;
    }
    a1->f0x8_32 = (v3 & 0xffff00ff) | (uint16_t)(v5 << 8);
    if ((uint8_t)v5 != (uint8_t)(v2 >> 8)) {
        sub_145002800(v1, (uint32_t)(int8_t)(uint8_t)(v2 >> 8), (uint32_t)(int8_t)v5); return;
    }
    return;
}
