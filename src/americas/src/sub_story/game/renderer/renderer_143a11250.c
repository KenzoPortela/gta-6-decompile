#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0df0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b30.h"

void sub_143a11250(struct s_143a11250_0 *a1, uint32_t a2)
{
    struct s_143a11250_32 *v1;
    struct s_143a11250_33 *v2, *v3;
    uint32_t v4, v12;
    uint64_t v5, v7, v13;
    uint8_t v6, v8, v14, v15;
    struct s_143a11250_34 *v9;
    struct s_143a11250_35 *v10, *v11;
    uint64_t local_30;

    v1 = (struct s_143a11250_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        if ((uint8_t)a2 == 0) {
            do {
                v2 = (struct s_143a11250_33 *)v1->f0x60_64;
                if (v2 == NULL) goto continue_b17;
                if ((v2->f0x125_8 & 0x20) == 0) {
                    sub_1410ce880(v2);
                }
                if ((v1->f0x110_8 & 0xa) == 2) {
                    sub_145aa2b30(v1);
                }
            continue_b17:
                v1 = (struct s_143a11250_32 *)v1->f0x0_64;
            } while (v1 != NULL);
        } else {
            do {
                v3 = (struct s_143a11250_33 *)v1->f0x60_64;
                if (v3 == NULL) goto continue_b9;
                v4 = v3->f0x124_32;
                if ((v4 >> 13) & 1) {
                } else {
                    v3->f0x124_32 = v4 | 0x80000;
                    v5 = sub_1410ce880(v3);
                }
                v6 = v1->f0x110_8;
                if ((v6 & 0xa) == 2) {
                    v7 = sub_145aa2b30(v1);
                    v8 = v1->f0x110_8;
                } else {
                    v8 = v6;
                }
                if ((v8 & 0xc) != 4) goto continue_b9;
                if (v1->f0xa0_f32 > 0.0f) {
                    sub_1458f0df0(v1);
                }
            continue_b9:
                v1 = (struct s_143a11250_32 *)v1->f0x0_64;
            } while (v1 != NULL);
        }
    }
    v9 = (struct s_143a11250_34 *)a1->f0x90_64;
    if (v9 != NULL) {
        if ((uint8_t)a2 == 0) {
            do {
                v10 = (struct s_143a11250_35 *)v9->f0x60_64;
                if (v10 == NULL) goto continue_b37;
                if ((v10->f0x125_8 & 0x20) == 0) {
                    sub_1410ce880(v10);
                }
                if ((v9->f0x110_8 & 0xa) == 2) {
                    sub_145aa2b30(v9);
                }
            continue_b37:
                v9 = (struct s_143a11250_34 *)v9->f0x0_64;
            } while (v9 != NULL);
        } else {
            do {
                v11 = (struct s_143a11250_35 *)v9->f0x60_64;
                if (v11 == NULL) goto continue_b29;
                v12 = v11->f0x124_32;
                if ((v12 >> 13) & 1) {
                } else {
                    v11->f0x124_32 = v12 | 0x80000;
                    v13 = sub_1410ce880(v11);
                }
                v14 = v9->f0x110_8;
                if ((v14 & 0xa) == 2) {
                    sub_145aa2b30(v9);
                    v15 = v9->f0x110_8;
                } else {
                    v15 = v14;
                }
                if ((v15 & 0xc) != 4) goto continue_b29;
                if (v9->f0xa0_f32 > 0.0f) {
                    sub_1458f0df0(v9);
                }
            continue_b29:
                v9 = (struct s_143a11250_34 *)v9->f0x0_64;
            } while (v9 != NULL);
        }
    }
    local_30 = (uint64_t)a1;
    sub_14549ff00(&local_30, 0, (uint8_t)a2);
    return;
}
