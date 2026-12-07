#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143cae2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/script/script_140c95e00.h"
#include "americas/src/sub_story/game/text/text_1410fe5c0.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"

void sub_143cae2a0(void *a1, uint64_t a2)
{
    struct s_143cae2a0_32 *v1;
    struct s_143cae2a0_33 *v2;
    uint8_t local_9;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_143cae2a0_33 *)v1->f0x860_64;
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return;
    }
    if ((v1->f0x239_8 & 2) == 0) {
        sub_1410fe5c0(v1->f0x8_64, v1->f0x860_64);
        return;
    }
    if (v2->f0x156_8 != 1 || (v2->f0x1a_8 & 0x60) == 32) {
        if ((uint8_t)sub_1409d3e70(0x2377dba8, (a2 & 0xffffffffffffff00) | 1) == 0) {
            sub_1410fe5c0(v1->f0x8_64, v1->f0x860_64);
            return;
        }
    } else {
        sub_140c95e00(v2, 0xffffffff00000000);
        local_9 = 5;
        sub_1414b2d80(v1->f0x860_64, &local_9, 0);
    }
    sub_14546b950(v1->f0x860_64, 0, 0);
    sub_1410fe5c0(v1->f0x8_64, v1->f0x860_64);
    return;
}
