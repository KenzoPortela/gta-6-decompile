#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4d9a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/animation/animation_145a04f00.h"

void sub_145b4d9a0(struct class_146627820 *a1, struct class_146627d10 *a2)
{
    if (a2->f0x140_32 == 2) {
        sub_145b4d9b0(a1, a2); return;
    }
    return;
}

void sub_145b4d9b0(struct class_146627820 *a1, struct class_146627d10 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_145b4d9b0_32 *v4;
    uint32_t v5, v6;
    int32_t v7;
    struct s_145b4d9b0_33 *v8;
    struct s_145b4d9b0_34 *v9;
    uint8_t local_80[84];

    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    if (a1->f0x274c_32 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x2750_64 + v3);
        if ((void *)v4 == a2) goto continue_b3;
        v5 = v4->f0x54_32;
        if (v5 == 4) {
            if ((uint8_t)sub_1451cca70(v4->f0x50_16) != 0) goto L_145b4da48;
            v6 = v4->f0x54_32;
        } else {
            if (v5 == 5) goto L_145b4da48;
            v6 = v5;
        }
        if (v6 - 2 > 3 || v4->f0x62_8 != 1) goto continue_b3;
    L_145b4da48:
        sub_145a04f00(local_80);
        *(uint32_u *)&local_80[72] = 2000;
        v7 = a2->f0x5bc_32;
        if (v7 < 0) {
            v8 = *(ptr_u *)(a1->f0x2750_64 + v3);
            v9 = (struct s_145b4d9b0_34 *)v8->f0x578_64;
            if (v9 != NULL) {
                *(uint32_u *)&local_80[72] = v9->f0xe_32;
            }
        } else {
            *(uint32_u *)&local_80[72] = v7;
            *(uint64_u *)&local_80[76] = a2->f0x4d0_64;
            v8 = *(ptr_u *)(a1->f0x2750_64 + v3);
        }
        sub_1401272f0(v8);
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < a1->f0x274c_32);
    sub_144d9dab0(v1);
    return;
}
