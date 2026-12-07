#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14379c380.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_14379c310.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451f5360.h"

int8_t class_14650b1f0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v5, v6;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v9, v12;
    struct s_14379c380_33 *v4, *v7;
    struct s_1451f5360_0 *v8, *v11;
    uint64_t v10, v13;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v4 = (struct s_14379c380_33 *)sub_1450e1520(v3);
    if (v4 == NULL) {
        v5 = 2;
    } else {
        if (this->f0x34_8 != 1) {
            v6 = 0;
            v7 = v4;
        } else {
            v7 = (struct s_14379c380_33 *)v4->f0x88_64;
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = (struct s_1451f5360_0 *)v7->f0x20_64;
                if (v8 == NULL) {
                    v6 = 0;
                } else {
                    v7 = (struct s_14379c380_33 *)sub_14379c500(this, v8);
                    v6 = (uint8_t)(uint64_t)v7;
                }
            }
            if (this->f0x36_8 == 1) {
                v9 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
                v7 = (struct s_14379c380_33 *)sub_144f3a1d0(v9);
                if (v7 != NULL) {
                    v10 = sub_144edcff0(((struct s_140407090_0 *)(((char *)((void *)v7)) + 5136)), 0);
                    v7 = (struct s_14379c380_33 *)sub_144f3e830(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))), (uint32_t)v10, 0);
                    if (v7 != NULL) {
                        v7 = (struct s_14379c380_33 *)sub_14379c500(this, ((struct s_140577b10_0 *)(v7)));
                        v6 = v6 | (uint8_t)(uint64_t)v7;
                    }
                }
            }
        }
        if (this->f0x35_8 != 1) {
            return 2 - v6;
        }
        v7 = (struct s_14379c380_33 *)v4->f0xb0_64;
        if (v7 != NULL) {
            v11 = (struct s_1451f5360_0 *)v7->f0x20_64;
            if (v11 != NULL) {
                v7 = (struct s_14379c380_33 *)sub_14379c500(this, v11);
                v6 = v6 | (uint8_t)(uint64_t)v7;
            }
        }
        if (this->f0x36_8 == 1) {
            v12 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
            v7 = (struct s_14379c380_33 *)sub_144f3a1d0(v12);
            if (v7 != NULL) {
                v13 = sub_144edcff0(((struct s_140407090_0 *)(((char *)((void *)v7)) + 5136)), 1);
                v7 = (struct s_14379c380_33 *)sub_144f3e830(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))), (uint32_t)v13, 0);
                if (v7 != NULL) {
                    v7 = (struct s_14379c380_33 *)sub_14379c500(this, ((struct s_140577b10_0 *)(v7)));
                    v6 = v6 | (uint8_t)(uint64_t)v7;
                }
            }
        }
        v5 = 2 - v6;
    }
    return v5;
}

uint64_t sub_14379c500(struct class_14650b1f0 *a1, struct s_1451f5360_0 *a2)
{
    return sub_1451f5360(a2, ((struct s_140577b10_1 *)(((char *)((void *)a1)) + 16)));
}
