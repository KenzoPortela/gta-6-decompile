#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141774260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6310.h"

int8_t sub_141774260(struct s_141774260_0 *a1, uint8_t a2)
{
    struct s_141774260_32 *v1, *v6;
    struct s_141774260_33 *v2;
    int16_t v3;
    uint32_t v4, v7;
    uint8_t v5;
    uint64_t v8, v15;
    void *v9;
    struct s_141774260_34 *v10;
    struct s_141774260_35 *v11;
    struct s_1454d6310_0 *v12;
    struct s_141774260_36 *v13;
    struct s_141774260_37 *v14;

    v1 = (struct s_141774260_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        if (a2 == 0) {
            return 0;
        }
    } else {
        v2 = (struct s_141774260_33 *)v1->f0x10_64;
        v3 = v2->f0x350_32;
        if (v3 > -1) {
            v4 = v2->f0x34c_32;
            if ((v4 >> 29) & 1) {
                v5 = 0;
            } else if (v1->f0x118_16 == 0) {
                v5 = !((v4 >> 12) & 1);
            } else {
                v6 = *(ptr_u *)v1->f0x110_64;
                if (v6 == NULL) {
                    v5 = !((v4 >> 12) & 1);
                } else {
                    v7 = *(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe;
                    if (v7 == 2) {
                        if (((uint8_t)v3 & 0x20) != 0) {
                            v5 = !((v4 >> 12) & 1);
                        } else {
                            v5 = 0;
                        }
                    } else {
                        v5 = !((v4 >> 12) & 1);
                    }
                }
            }
        } else {
            v5 = 0;
        }
        if (((a2 ^ 1) | v5) != 0) {
            return v5;
        }
    }
    v8 = sub_1450e1520(a1->f0x9c_32);
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)(v8 + 88);
    v10 = *(ptr_u *)sub_140216ca0(v9, 0xdc2c816, 1);
    if (v10 != NULL) {
        v11 = (struct s_141774260_35 *)v10->f0x20_64;
        if (v11 != NULL) {
            v12 = (struct s_1454d6310_0 *)v11->f0x28_64;
            if (v12 != NULL) goto L_b17;
        }
    }
    v13 = *(ptr_u *)sub_140216ca0(v9, 0x926b7841, 1);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_141774260_37 *)v13->f0x20_64;
    if (v14 == NULL) {
        return 0;
    }
    v12 = (struct s_1454d6310_0 *)v14->f0x28_64;
    if (v12 == NULL) {
        return 0;
    }
L_b17:
    v15 = sub_1454d6310(v12);
    if ((uint8_t)v15 != 0) {
        return 1;
    }
    return 0;
}
