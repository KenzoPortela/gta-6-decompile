#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443eb160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/audio/audio_1443eb0f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t class_14661e910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443eb160_32 *v1;
    struct s_1443eb160_33 *v2;
    void *v3, *v4;

    v1 = (struct s_1443eb160_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443eb160_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x2148_64;
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + 0x35740;
                sub_140066dc0(((struct s_140066dc0_0 *)(v4)));
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
