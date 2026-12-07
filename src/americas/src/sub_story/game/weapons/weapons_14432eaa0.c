#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14432eaa0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/peds/peds_14309bfb0.h"
#include "americas/src/sub_story/game/camera/camera_144d96bb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_14432eaa0(uint32_t a1, struct s_14432eaa0_1 *a2, struct s_144e6e530_1 *a3, struct s_14432eaa0_3 *a4)
{
    struct s_14432eaa0_32 *v1;
    struct s_14432eaa0_33 *v2;
    struct s_14432eaa0_34 *v3;
    uint32_t v4;
    uint16_t v5;
    void *v6;
    uint64_t v7;
    struct class_146600350 *v8;
    struct class_146600350 *v9, *v10;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_14432eaa0_32 *)a2->f0x28d8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14432eaa0_33 *)sub_1400ff260(v1->f0xba8_64, v1->f0xbb0_16, a1);
    if (v2 == NULL) {
        v3 = (struct s_14432eaa0_34 *)sub_144d96bb0(a2->f0x2128_64);
        if (v3 == NULL) {
            return;
        }
        v2 = (struct s_14432eaa0_33 *)sub_1400ff260(v3->f0xba8_64, v3->f0xbb0_16, a1);
        if (v2 == NULL) {
            return;
        }
    }
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, __noarg, a1);
    if (v4 != 0xa287799e) {
        if (v4 == 0xe3199c86) {
            v5 = v2->f0x10_16;
            if (v5 == 0) {
                return;
            }
            v6 = (void *)v2->f0x8_64;
            v7 = (uint32_t)v5 << 5;
            for (;;) {
                v8 = *(ptr_u *)(v6 + 16);
                if (v8 == NULL) break;
                if ((uint8_t)sub_14519fae0(v8, a3) != 0) break;
                if (v7 == 32) {
                    return;
                }
                v6 = v6 + 32;
                v7 = v7 - 32;
            }
        } else {
            if (v4 != 0x66716f8f) {
                return;
            }
            v9 = (struct class_146600350 *)v2->f0x18_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_14519fae0(v9, a3) == 0) {
                    return;
                }
            }
            v6 = (void *)v2 + 8;
        }
        sub_14432ebf0(v6, a4); return;
    }
    v10 = (struct class_146600350 *)v2->f0x18_64;
    if (v10 != NULL) {
        if ((uint8_t)sub_14519fae0(v10, a3) == 0) {
            return;
        }
    }
    a4->f0x0_32 = v2->f0x10_32;
    a2->f0x168_8 = a2->f0x168_8 | 8;
    return;
}

void sub_14432ebf0(void *a1, struct s_14432ebf0_1 *a2)
{
    struct class_1465d1570 *v1, *v2;

    v1 = (struct class_1465d1570 *)sub_144f97130(16);
    v1->vt = (void *)&g_1465d1570;
    v1->f0x8_64 = (uint64_t)a1;
    v2 = (struct class_1465d1570 *)a2->f0x28_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    a2->f0x28_64 = (uint64_t)v1;
    return;
}
