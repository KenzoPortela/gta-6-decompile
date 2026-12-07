#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412d1470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int8_t sub_1412d1470(struct s_1412d1470_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v5, v8;
    struct s_1412d1470_33 *v3;
    struct s_1412d1470_32 *v4;
    struct s_14546d520_0 *v6;
    struct s_14546d520_0 *v7;
    uint8_t v9;
    uint8_t local_78[32];
    uint8_t local_58[56];

    if (a1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v1 = (uint32_t)sub_14522cfa0(a1, local_58, 6);
        if (v1 == 0) {
            return 0;
        }
        if (a4 == 0) {
            v2 = 0;
            for (;;) {
                v3 = *(ptr_u *)(local_78 + (v2 << 3) + 32);
                if (v3 == NULL) goto continue_1412d151e;
                if ((uint32_t)sub_1401e85d0(v3) != a2) goto continue_1412d151e;
                v4 = (struct s_1412d1470_32 *)sub_1450da490(v3->f0x9c_32);
                if (v4 == NULL || (v4->f0x12_8 & 0xc0) == 0) {
                    return 1;
                }
            continue_1412d151e:
                v2 = v2 + 1;
                if (v1 == v2) {
                    return 0;
                }
            }
        }
        v5 = 0;
        do {
            v6 = *(ptr_u *)(local_78 + (v5 << 3) + 32);
            if (v6 != NULL) {
                v4 = (struct s_1412d1470_32 *)sub_1401e85d0(v6);
                if ((uint32_t)(uint64_t)v4 == a2) {
                    return 1;
                }
            }
            v5 = v5 + 1;
        } while (v1 != v5);
    } else {
        v7 = (struct s_14546d520_0 *)sub_1401e8190(a1->f0x9c_32, a3);
        if (v7 != NULL) {
            v8 = sub_1401e85d0(v7);
            v9 = 1;
            if ((uint32_t)v8 == a2) {
                return v9;
            }
        }
    }
    return 0;
}
