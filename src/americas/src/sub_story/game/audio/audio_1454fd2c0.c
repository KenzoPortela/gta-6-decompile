#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454fd2c0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_140f13e90.h"
#include "americas/src/sub_story/game/audio/audio_141168470.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_1454fd2c0(struct s_1454fd2c0_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    struct s_1454fd2c0_32 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = a1->f0x6c_32;
    if ((int8_t)v1 >= 0) {
        return;
    }
    if ((v1 >> 14) & 1) {
        v2 = a1->f0x98_64;
    } else {
        if (!((v1 >> 13) & 1)) {
            if ((uint8_t)sub_141168470() != 0 && a1->f0x0_64 != 0) {
                *(ptr_u *)a2 = (void *)sub_144046c10;
                sub_144f61f00(&local_1c);
                v3 = (struct s_1454fd2c0_32 *)sub_144f61f30(local_1c);
            } else {
                sub_144f61f00(&local_20);
                v3 = (struct s_1454fd2c0_32 *)sub_144f61f30(local_20);
                if (v3 == NULL) {
                    __trap("bp");
                }
                *(uint64_u *)a2 = v3->f0x338_64;
            }
            *(ptr_u *)a3 = v3;
            return;
        }
        v2 = (uint64_t)sub_140f13e90;
    }
    *(uint64_u *)a2 = v2;
    return;
}
