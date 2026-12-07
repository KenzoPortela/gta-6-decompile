#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/control/control_14006f500.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/camera/camera_142bdbe50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/animation/animation_144f65d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c26e0.h"

int32_t sub_14013f4b0(struct s_14013f4b0_0 *a1, struct s_142bdbe50_0 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v18, v24;
    void *v2, *v17, *v23, *v25;
    uint8_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_144f65f10_0 *v5;
    uint16_t v16, v22;
    struct s_14013f4b0_32 *v19;
    uint32_t v20;
    struct s_144f65d90_0 *v21;

    if (a4 != 3 && a4 != 0) {
        return 0;
    }
    if (a1->f0x8_64 == (uint64_t)a3) {
        return 0;
    }
    sub_140004b40(&g_147c17c70);
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
    v2 = a3 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = v3;
        v5 = *(ptr_u *)(a3 + ((uint64_t)v4 << 3) + 160);
    } else {
        v6 = *(uint8_t *)(v2 + 25);
        if (v6 != 30) {
            v7 = v6;
            v5 = *(ptr_u *)(a3 + ((uint64_t)v7 << 3) + 160);
        } else {
            v8 = *(uint8_t *)(v2 + 26);
            if (v8 != 30) {
                v9 = v8;
                v5 = *(ptr_u *)(a3 + ((uint64_t)v9 << 3) + 160);
            } else {
                v10 = *(uint8_t *)(v2 + 27);
                if (v10 != 30) {
                    v11 = v10;
                    v5 = *(ptr_u *)(a3 + ((uint64_t)v11 << 3) + 160);
                } else {
                    v12 = *(uint8_t *)(v2 + 28);
                    if (v12 != 30) {
                        v13 = v12;
                        v5 = *(ptr_u *)(a3 + ((uint64_t)v13 << 3) + 160);
                    } else {
                        v14 = *(uint8_t *)(v2 + 29);
                        if (v14 != 30) {
                            v15 = v14;
                            v5 = *(ptr_u *)(a3 + ((uint64_t)v15 << 3) + 160);
                        } else {
                            v5 = NULL;
                        }
                    }
                }
            }
        }
    }
    v16 = a1->f0x20_16;
    if (v16 != 0) {
        v17 = (void *)a1->f0x18_64;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + (v18 << 3));
            if (v19->f0x8_64 == (uint64_t)v5 && v19->f0x18_8 == a4) {
                sub_142bdbe50(a2, v19);
                v20 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_147c17c70);
                return v20;
            }
            v18 = v18 + 1;
        } while (v16 != v18);
    }
    if ((uint8_t)sub_1454c26e0(v5, a1, a4) != 0) {
        v20 = 0;
        sub_144d9dab0(&g_147c17c70);
        return v20;
    }
    v21 = (struct s_144f65d90_0 *)sub_144e96700(&g_147c17ca8);
    if (v21 == NULL) {
        v21 = (struct s_144f65d90_0 *)sub_144fac3c0(sub_144fc99c0(0, 0), 32, 16);
        if (v21 == NULL) goto L_b21;
    }
    sub_144f65d90(v21, a1, a2, v5, a4);
L_b21:
    v22 = a1->f0x20_16;
    v23 = (void *)a1->f0x18_64;
    if (v22 != a1->f0x22_16) {
        v24 = v22;
        v25 = v23;
    } else {
        v25 = (void *)sub_144d9c140(8, ((uint64_t)v22 << 3) + 128);
        if (v22 != 0) {
            memcpy(v25, v23, (uint32_t)v22 << 3);
        }
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
        a1->f0x22_16 = v22 + 16;
        a1->f0x18_64 = (uint64_t)v25;
        v24 = a1->f0x20_16;
    }
    a1->f0x20_16 = v24 + 1;
    *(ptr_u *)(v25 + ((uint64_t)(uint16_t)v24 << 3)) = v21;
    v20 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_147c17c70);
    return v20;
}
