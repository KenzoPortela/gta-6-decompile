#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c20210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/task/ai_14058ea60.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

uint64_t sub_140c20210(struct s_140c20210_0 *a1)
{
    struct s_140c20210_32 *v1;
    uint64_t v2;
    struct s_140c20210_33 *v3;

    if (a1 == NULL) {
        return 0x8451f94f;
    }
    v1 = (struct s_140c20210_32 *)sub_1450b03f0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140512e20(*(uint32_u *)(v1->f0x20_64 + 92)) != 0) {
            v2 = 0x78f8dda9;
        } else if ((uint8_t)sub_140077e40(v1) != 0) {
            v2 = 0x78f8dda9;
        } else {
            v2 = (uint8_t)(v1->f0xfa_8 - 9) < 3 ? (uint32_t)0xd1557beb : 0x579ffac8;
        }
    } else {
        v3 = (struct s_140c20210_33 *)a1->f0x20_64;
        if (v3 == NULL) {
            return 0x8451f94f;
        }
        v2 = v3->f0x250_32;
    }
    return sub_140c202a0(v2);
}

int32_t sub_140c202a0(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_140c202a0_32 *v2;

    v1 = *(uint32_u *)&g_148766b98;
    if (v1 == 0) {
        return 0x8451f94f;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_148766b90 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) {
            v3 = 0x8451f94f;
            break;
        }
        if (v2->f0x0_32 == a1) {
            v3 = a1;
            break;
        }
        v2 = (struct s_140c202a0_32 *)v2->f0x10_64;
    }
    return v3;
}
