#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c6020.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_1412f63a0.h"
#include "americas/src/sub_story/game/task/ai_1412f64e0.h"
#include "americas/src/sub_story/game/task/ai_14178ea20.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t class_14649a570__vf74(uint64_t a1, struct s_1436c6020_1 *a2)
{
    uint8_t v1;
    struct s_1436c6020_32 *v2;
    uint64_t v3, v4, v9;
    struct s_14546afb0_0 *v5;
    struct s_1436c6020_33 *v6;
    uint32_t v7;
    void *v8;

    v1 = a2->f0x72_8;
    if ((v1 & 2) == 0) {
        return 85;
    }
    if ((a2->f0x71_8 & 2) == 0) {
        return 84;
    }
    if ((v1 & 8) == 0) {
        return 86;
    }
    v2 = (struct s_1436c6020_32 *)a2->f0x18_64;
    v3 = sub_1412f64e0(v2->f0xd8_32, v2->f0xe0_64, 2);
    v4 = sub_1412f63a0(v2->f0xc8_32, v2->f0xd0_64, 2);
    if (v3 == 0) {
        if (v4 == 0) {
            return 1;
        }
        v5 = *(ptr_u *)v4;
    } else {
        if (v4 == 0) {
            return 96;
        }
        v5 = *(ptr_u *)v4;
        if (sub_14546afb0(v5) == 0) {
            return 96;
        }
    }
    v6 = (struct s_1436c6020_33 *)sub_14546afb0(v5);
    if (v6 == NULL) {
        v7 = 1;
    } else if (v6->f0x1a8_64 == 0) {
        v7 = 1;
    } else {
        v8 = *(ptr_u *)(sub_14546afb0(v5) + 424);
        v9 = sub_14546afb0(v5);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 5))(v8, v9)   == 0) {
            v7 = 97;
        } else {
            v7 = 1;
        }
    }
    return v7;
}
