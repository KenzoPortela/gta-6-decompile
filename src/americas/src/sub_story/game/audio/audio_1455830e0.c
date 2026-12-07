#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455830e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1455830e0(struct class_1463e5de0 *a1, struct s_1455830e0_1 *a2, void *a3)
{
    struct s_1455830e0_32 *v1;
    struct s_1455830e0_33 *v2;
    uint32_t v3, v8, v9;
    void *v4, *v6;
    uint64_t v5;
    int32_t v7;
    uint32_t local_2c;

    if (a2 == NULL) {
        v1 = (struct s_1455830e0_32 *)sub_144e91330(a1);
    } else {
        v1 = (struct s_1455830e0_32 *)a2->f0x18_64;
    }
    if (v1 == NULL) {
        a1->f0x3db_8 = (a1->f0x3db_8 & 0x7f) | ((*(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + 254) != 0xffff) << 7);
        return;
    }
    v2 = (struct s_1455830e0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        a1->f0x3db_8 = (a1->f0x3db_8 & 0x7f) | ((*(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + 254) != 0xffff) << 7);
        return;
    }
    v3 = *(uint32_u *)a3;
    if (v3 == 0) {
        a1->f0x3db_8 = (a1->f0x3db_8 & 0x7f) | ((*(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + 254) != 0xffff) << 7);
        return;
    }
    v4 = (void *)a1->f0xf8_64;
    v5 = v3;
    v6 = a3 + 8;
    do {
        local_2c = 0xffffffff;
        if ((uint32_t)v5 == 0xd418625e) {
            v7 = 0;
        } else {
            sub_140047dc0(v2, v5, &local_2c);
            v8 = local_2c;
            if (v8 == -1) goto continue_b8;
            v7 = v8;
        }
        *(uint16_u *)(*(uint64_u *)v4 + ((int64_t)*(int32_u *)(v6 - 4) << 1)) = *(uint16_u *)(v2->f0x28_64 + (int64_t)v7 * 80 + 72);
    continue_b8:
        v9 = *(uint32_u *)v6;
        v5 = v9;
        v6 = v6 + 8;
    } while (v9 != 0);
    a1->f0x3db_8 = (a1->f0x3db_8 & 0x7f) | ((*(uint16_u *)(*(uint64_u *)a1->f0xf8_64 + 254) != 0xffff) << 7);
    return;
}
