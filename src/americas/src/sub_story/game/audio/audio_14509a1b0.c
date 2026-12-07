#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14509a1b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_142ba7990.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/camera/camera_144e746d0.h"
#include "americas/src/sub_story/game/audio/audio_144f27ff0.h"
#include "americas/src/sub_story/game/camera/camera_1452b9690.h"

int32_t sub_14509a1b0(struct class_14633bc60 *a1)
{
    uint64_t rbx;
    void *v1, *v4, *v12;
    struct s_14509a1b0_33 *v2;
    uint64_t v3;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_144f280d0_0 *v13;
    uint8_t local_39;
    uint8_t local_38[32];

    v1 = (void *)a1->f0x8_64;
    v2 = *(ptr_u *)(sub_144db7840(v1) + 128);
    if (v2 == NULL) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v4 = v1 + v3;
        v5 = *(uint8_t *)(v4 + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v4 + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v4 + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v4 + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v4 + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(v4 + 29);
                            rbx = (rbx & 0xffffffffffffff00) | 4;
                            if (v11 == 30) goto L_b2;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
        if (v12 == NULL) {
            rbx = (rbx & 0xffffffffffffff00) | 4;
        } else {
            sub_1452bb190(&local_39, v12 + 32, 0);
            rbx = ((uint64_t)&local_39 & 0xffffffffffffff00) | local_39;
        }
    } else {
        rbx = (rbx & 0xffffffffffffff00) | v2->f0x564_8;
    }
L_b2:
    sub_14509a2c0(sub_144db7840(v1), (uint8_t)rbx);
    v13 = (struct s_144f280d0_0 *)sub_144db7840(a1->f0x8_64);
    *(ptr_u *)local_38 = &local_39;
    *(ptr_u *)&local_38[8] = (void *)sub_142ba7990;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_144f280d0(v13, local_38);
    return sub_144e746e0(a1, 0);
}

void sub_14509a2c0(struct s_14509a2c0_0 *a1, uint8_t a2)
{
    a1->f0x88_8 = a2;
    return;
}
