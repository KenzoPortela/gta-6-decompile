#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f623d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146401e50::vf26(struct s_144f623d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v8, v10, v11;
    struct s_144f62a80_2 *v3;
    void *v4, *v7, *v9, *v13;
    struct s_144f62a80_2 *v6;
    struct s_1400ca9a0_1 *v12;
    uint8_t local_3b78[15192];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 == 2) {
        v2 = sub_1400c7ff0(this);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        *(uint64_u *)&local_3b78[15184] = 0;
        v3 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3, 0);
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15184]))) == 0) {
            v2 = sub_140026c90(((void *)(*(uint64_u *)&local_3b78[15184])));
        } else {
            v2 = sub_1400c7b40(this);
        }
        this->f0x391_8 = 0;
    } else {
        if (v1 != 4) {
            return v1;
        }
        v2 = sub_1400c7b70(this);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v5 = *(uint8_t *)&g_14a952378;
        v6 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        *(uint64_u *)&local_3b78[15184] = 0;
        v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + v5 + 192) << 3) + 16) + 32)), v6, 0);
        v8 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3b78[15184])))));
        v9 = *(ptr_u *)&local_3b78[15184];
        if ((uint8_t)v8 == 0) {
            sub_140026c90(v9);
        } else {
            v10 = VCALL(v9, 1)(v9);
            sub_1400c82f0(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v10 == 2));
            sub_1400cb1a0(this);
        }
        v11 = sub_1400c7bb0(this, ((struct class_146696f80 *)(*(uint64_u *)&local_3b78[15184])));
        v12 = ((struct class_146696f80 *)(*(ptr_u *)&local_3b78[15184]));
        if ((uint8_t)v11 != 0) {
            v2 = (sub_1400e6ce0(this, v12) & 0xffffffffffffff00) | 2;
        } else {
            v2 = sub_1400ca760(this, v12);
            if ((uint8_t)v2 == 0) goto L_b7;
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
        this->f0x36c_32 = 0xbf800000;
        this->f0x61_8 = v2;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
    L_b7:
        this->f0x392_8 = 0;
    }
    v13 = *(ptr_u *)&local_3b78[15184];
    if (v13 == NULL) {
        return v2;
    }
    v2 = VCALL(v13, 0)(v13, 0);
    return v2;
}
