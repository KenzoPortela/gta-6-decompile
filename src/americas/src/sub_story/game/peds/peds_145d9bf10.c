#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9bf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"

int32_t sub_145d9bf10(struct class_146522430 *a1, struct s_1401e8e10_1 *a2)
{
    uint64_t rbx;
    struct s_14026a8d0_0 *v1;
    uint64_t v2;

    v1 = (struct s_14026a8d0_0 *)a1->f0x828_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_1451a5a90(v1) == 0) {
        return v2;
    }
    if (sub_14026a8d0(v1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
        if ((uint8_t)sub_1401e8e10(a1, a2, 0) != 0) {
            return 0;
        }
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
