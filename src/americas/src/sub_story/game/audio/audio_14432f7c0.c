#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14432f7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1408211d0.h"
#include "americas/src/sub_story/game/system/system_1443c1900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t sub_14432f7c0(struct s_14432f7c0_0 *a1)
{
    sub_14432f7e0(a1->f0x10_64);
    return 1;
}

void sub_14432f7e0(struct s_144db7a60_0 *a1)
{
    struct s_14432f7e0_32 *v1;
    struct s_14432f7e0_33 *v2;

    v1 = (struct s_14432f7e0_32 *)sub_144db7a60(a1);
    v2 = (struct s_14432f7e0_33 *)sub_14432f840(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1408211d0(v2->f0x20_32) == 0) {
            sub_1443c1fb0(v1, -1.0f);
            sub_1403adcb0(v2); return;
        }
    }
    return;
}

void *sub_14432f840(uint32_t a1)
{
    struct s_14432f840_32 *v1;
    struct s_14432f840_33 *v2;
    uint32_t v3, v7;
    void *v4, *v5, *v8, *v11;
    struct s_14432f840_34 *v6;
    uint64_t v9, v10;

    v1 = (struct s_14432f840_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14432f840_33 *)v1->f0x6e70_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = v4 + ((uint64_t)v3 << 3);
    do {
        v6 = *(ptr_u *)v4;
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b10;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + v10);
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0xe56fc1b1)   != 0) {
                        return v11;
                    }
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b10:
            v6 = (struct s_14432f840_34 *)v6->f0x28_64;
        } while (v6 != NULL);
        v4 = v4 + 8;
    } while (v4 != v5);
    return NULL;
}
