#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443f9f90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int8_t class_1466181f0__vf4(uint64_t a1, struct s_1443f9f90_1 *a2)
{
    struct s_1443f9f90_32 *v1;
    uint32_t v2;
    struct s_1443f9f90_34 *v3;
    struct s_1443f9f90_35 *v4;
    struct s_1443f9f90_36 *v5;

    v1 = (struct s_1443f9f90_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_32 != 32) {
        return 0;
    }
    v2 = *(uint32_u *)(VCALL(v1, 113)(v1)   + 4);
    v3 = (struct s_1443f9f90_34 *)sub_1452f7180(v2);
    if (v3 != NULL && v3->f0x118_16 != 0) {
        v4 = *(ptr_u *)v3->f0x110_64;
        if (v4 != NULL) {
            v5 = (struct s_1443f9f90_36 *)v4->f0x10_64;
            if ((v5->f0x1c_32 & 0xfffffffe) == 2) {
                return 1;
            }
        }
    }
    return 0;
}
