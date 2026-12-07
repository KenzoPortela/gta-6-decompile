#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456ca220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1456ca220(struct class_1466d7820 *a1, struct s_1456ca220_1 *a2)
{
    struct s_1456ca220_32 *v1;
    struct s_1456ca220_33 *v2;
    struct s_1456ca220_34 *v3;
    int32_t v4;
    void *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1456ca220_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_1456ca220_33 *)v1->f0x11e8_64;
    if (v2 != NULL) {
        v2->f0x120_64 = 0;
        v2->f0x150_8 = 0;
        *(v256_u *)(((char *)((void *)v2)) + 304) = v256(0, 0, 0, 0);
        v2->f0x154_32 = *(uint32_u *)&g_14abbef40;
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v2)) + 0x28a0)));
    }
    v3 = (struct s_1456ca220_34 *)v1->f0x13b0_64;
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    v4 = a1->f0x250_32;
    if (v4 >= 0 && v4 < (int32_t)v3->f0x14_32) {
        v5 = (void *)sub_14090a820(v3, (uint32_t)v4);
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 27))(v5, (uint32_t)v4)   != 0) {
                sub_1405abab0(a1, a2);
                VCALL(v5, 5)(v5);
            }
        }
    }
    sub_144ecf9b0(); return;
}
