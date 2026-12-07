#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344de50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a350.h"
#include "americas/src/sub_story/game/task/ai_145edcf00.h"

int8_t sub_14344de50(struct class_146404bd0 *a1)
{
    uint32_t v1, v3, v4, v7, v10, v11;
    struct s_14344de50_32 *v2;
    void *v5;
    struct s_14344de50_33 *v6;
    uint8_t v8;
    uint64_t v9, v12;

    v1 = a1->f0x6f4_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14344de50_33 *)sub_145252a20(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x70_32;
    if (v7 <= 19) {
        v8 = a1->f0x480_8;
        v9 = sub_144f1ffd0(a1->f0x2cc_32, v8);
        if ((*(uint32_u *)(sub_1410eb710((uint32_t)v9) + 16) >> (v7 & 0x1f)) & 1) {
            v10 = *(uint32_u *)(sub_1410eb710(v7) + 20);
            v11 = v10 == 20 ? v7 : v10;
            v12 = sub_145edcf00(a1->f0x2d0_32, v8);
            if ((uint32_t)v12 != v11) {
                sub_14591a350((void *)a1 + 304, v11);
                a1->f0x2ec_8 = a1->f0x2ec_8 | 2;
                return 1;
            }
        }
    }
    return 0;
}
