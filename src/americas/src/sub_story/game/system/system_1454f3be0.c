#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f3be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/system/system_1454f3c60.h"

void sub_1454f3be0(struct s_1454f3be0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_1454f3be0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1454f3be0_33 *v4;

    v1 = (struct s_1454f3be0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = (rbx & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(ptr_u *)(v1->f0x18_64 + (uint64_t)(uint16_t)v3 * 360 + 256);
        if (v4 != NULL && v4->f0x18_32 == a2) {
            sub_1454f3c60(a1, v3);
            v1 = (struct s_1454f3be0_32 *)a1->f0x8_64;
        }
        if (v1->f0x14_32 <= (uint16_t)v2) {
            break;
        } else {
            v2 = (uint32_t)v2 + 1;
        }
    }
    return;
}
