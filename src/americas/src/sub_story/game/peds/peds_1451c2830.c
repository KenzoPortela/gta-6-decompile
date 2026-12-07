#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c2830.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"

int32_t sub_1451c2830(struct s_1451c2830_0 *a1)
{
    uint64_t rbp;
    uint32_t v1;
    void *v2, *v8;
    int64_t v3, v4;
    struct s_1451c2830_32 *v5;
    uint64_t v6, v7;
    int8_t v9;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) != 0) {
        v1 = a1->f0x118_32;
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = (uint16_t)((int16_t)v1 > 1 ? v1 : 1);
        for (;;) {
            v4 = (int32_t)((uint32_t)sub_144eb6c10(a1) - 1);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 < v4);
            if (v3 >= v4) {
                return rbp;
            }
            v5 = (struct s_1451c2830_32 *)sub_144eb7050(a1, (uint32_t)v3);
            if (v5 == NULL || (v5->f0xc_8 & 2) == 0) goto continue_b5;
            v6 = sub_1408841b0(v2, v5);
            v7 = sub_1454038b0(a1, (uint32_t)(v3 - 1));
            v8 = (void *)a1 + (v3 << 3);
            if (*(uint16_u *)(v8 - 8) == 0xffff) {
                v9 = 0;
            } else {
                v9 = *(uint8_t *)(v8 - 2);
            }
            if (((uint8_t)v6 & (v9 == 0)) != 0 || ((uint8_t)v6 | ((uint32_t)v7 - 1 != (uint32_t)v9)) != 1) {
                return rbp;
            }
        continue_b5:
            v3 = v3 + 1;
        }
    }
    rbp = 0;
    return rbp;
}
