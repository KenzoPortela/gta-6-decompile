#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff28a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"

int32_t sub_141ff28a0(struct s_141ff28a0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_141ff28a0_32 *v2;
    uint32_t v3;
    struct s_141ff28a0_33 *v4;

    if ((a1->f0x536_8 & 0x10) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452fecb0(a2, 50) != 0), 1)) {
        v1 = sub_1452fecb0(a2, 8);
        if (((a3 ^ 1) | (uint8_t)v1) != 0) {
            return v1;
        }
    } else if (a3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452fecb0(a2, 65) == 0 || (a1->f0x518_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8aa30(a1, 0) != 0) {
        return 0;
    }
    v2 = (struct s_141ff28a0_32 *)a1->f0x3f0_64;
    if (v2 != NULL && (v2->f0x3a_8 & 0x10) != 0) {
        return 0;
    }
    v3 = a1->f0x778_32 - 4;
    if (v3 > 20 || !(((uint32_t)0x108003 >> (v3 & 0x1f)) & 1)) {
        v4 = (struct s_141ff28a0_33 *)sub_140a09d30(a1->f0x138_64, a1->f0x140_16, 0);
        if (v4 != NULL) {
            if (__builtin_expect(!!(v4->f0x170_32 - 5 <= 1), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
