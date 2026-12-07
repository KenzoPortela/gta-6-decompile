#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141701890.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t sub_141701890(struct s_141701890_0 *a1)
{
    uint32_t v1, v8;
    struct s_141701890_35 *v2;
    struct s_141701970_0 *v3;
    uint128_t v4;
    struct s_141701890_32 *v5, *v6;
    struct s_141701890_36 *v7;
    void *v9;
    uint64_t v10, v11;
    struct s_141701890_37 *v12;

    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (v2 == NULL) {
        sub_1403ddef0((void *)a1 + 48);
        return 1;
    }
    v3 = (struct s_141701970_0 *)a1->f0x68_64;
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141701970)(v3,   &v4);
        if (f32_lessgreater(as_f32((uint32_t)v4), -1.0f) || f32_unordered(as_f32((uint32_t)v4), -1.0f)) {
            v2->f0x3d8_32 = v4;
        }
    }
    v5 = (struct s_141701890_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_141701890_36 *)v5->f0x20_64;
        do {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b14;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v9 + v11);
                if (v12 == NULL) goto continue_b13;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x9a60256d)   != 0) {
                    sub_1403dde80(v12, sub_1403dde50(a1->f0x10_64));
                    sub_1403ddef0((void *)a1 + 48);
                    return 1;
                }
            continue_b13:
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b14:
            v7 = (struct s_141701890_36 *)v7->f0x28_64;
        } while (v7 != NULL);
        v6 = (struct s_141701890_32 *)a1->f0x10_64;
    }
    sub_1403dde50(v6);
    sub_1403ddef0((void *)a1 + 48);
    return 1;
}

void sub_141701970(struct s_141701970_0 *a1)
{
    struct s_141701970_32 *v1;
    struct s_1401880c0_0 *v2;

    v1 = (struct s_141701970_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_1401880c0_0 *)v1->f0x50_64;
        if (0.0f > as_f32((uint32_t)sub_1401880c0(v2, 0x82d32a3c, 0))) {
            sub_1401880c0(v2, 0xa27f482b, 0); return;
        }
    }
    return;
}
