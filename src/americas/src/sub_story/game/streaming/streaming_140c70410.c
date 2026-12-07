#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/animation/animation_142a534a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/control/control_145a637a0.h"

void sub_140c70410(struct s_140c70410_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (void *)a1 + 88;
    local_a0 = (uint64_t)a1;
    local_a8 = (uint64_t)a1;
    a1->f0x0_8 = a1->f0x0_8 | 2;
    *(ptr_u *)local_78 = &local_a0;
    *(ptr_u *)local_58 = &local_a8;
    *(ptr_u *)&local_58[8] = (void *)sub_142a24770;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(ptr_u *)&local_78[8] = (void *)sub_142a534a0;
    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_140c704e0(v1, a2, local_78, local_58);
    a1->f0x0_8 = a1->f0x0_8 & 0xfd;
    *(ptr_u *)local_98 = &local_a8;
    *(ptr_u *)&local_98[8] = (void *)sub_142a24770;
    *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_140c705a0(a1, (uint32_t)a2, local_98);
    if ((a1->f0x0_8 & 4) != 0) {
        sub_142a534c0(v1);
        a1->f0x0_8 = a1->f0x0_8 & 0xfa;
    }
    return;
}

void sub_140c704e0(struct s_140c704e0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1;
    uint64_t v2, v5;
    void *v3, *v4;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((int64_t)v1 << 4) + a1->f0x10_64;
    if (a1->f0x18_8 == 1) {
        *(v256_u *)local_48 = *(v256_u *)a4;
        sub_142a249a0(*(uint64_u *)(v2 - 8), a2, local_48, 0);
        a1->f0x18_8 = 0;
    }
    *(v256_u *)local_68 = *(v256_u *)a4;
    *(v256_u *)local_88 = *(v256_u *)a3;
    v3 = (void *)(v2 - 8);
    if ((uint8_t)sub_142a53650(*(uint64_u *)v3, local_88, local_68) == 0) {
        a1->f0x19_8 = 0;
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = VCALL(v4, 8)(v4);
    }
    if ((uint32_t)v5 != a1->f0x1c_32) {
        a1->f0x1c_32 = v5;
    }
    a1->f0x19_8 = 0;
    return;
}

void sub_140c705a0(struct s_140c705a0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v3, *v6, *v13;
    struct s_140c705a0_34 *v4;
    uint16_t v5;
    uint32_t v7, v8, v10, v11;
    struct s_140c705a0_33 *v9;
    uint64_t v12;
    uint8_t local_a0[16];
    uint8_t local_90[8];
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a1->f0x50_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 32;
    v2 = (void *)a1 + 88;
    do {
        *(uint64_u *)local_a0 = 0;
        sub_145272ec0(v1, local_a0, local_90);
        v3 = *(ptr_u *)local_a0;
        sub_142a24ad0(local_90);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, local_90)   == 0) {
            sub_142a25280(local_90);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, local_90)   == 0) {
                sub_142a265b0(local_90);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, local_90)   != 0) {
                    if (a1->f0x10_16 != 0) {
                        v4 = (struct s_140c705a0_34 *)sub_142a535e0(v3);
                        v5 = a1->f0x10_16;
                        v6 = (void *)a1->f0x8_64;
                        v7 = v4->f0x8_32;
                        *(ptr_u *)&local_a0[8] = v6;
                        v8 = (uint32_t)sub_145a637c0(v6, v5, v7);
                        if (v8 != -1) {
                            if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_a0[8] + (uint64_t)v5 * 24 - 16) + ((uint64_t)v8 << 3)) != 0) {
                                sub_142a53620(v2);
                            }
                        }
                    }
                }
            } else {
                v9 = (struct s_140c705a0_33 *)sub_142a53530(v3);
                v10 = v9->f0x8_32;
                v11 = v9->f0xc_32;
                *(v256_u *)local_88 = *(v256_u *)a3;
                sub_142a53570(v2, a2, v10, v11, local_88);
            }
        } else {
            v12 = *(uint32_u *)(sub_142a534f0(v3) + 8);
            *(v256_u *)local_68 = *(v256_u *)a3;
            sub_142a24790(v2, (uint8_t)a2, v12, local_68);
        }
        *(uint64_u *)local_a0 = 0;
        sub_145272ec0(v1, local_a0, local_90);
        v13 = *(ptr_u *)local_a0;
        if (v13 != NULL) {
            VCALL(v13, 6)(v13);
            sub_140440100(v1);
        }
    } while (a1->f0x50_32 != 0);
    return;
}
