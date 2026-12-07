#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be1740.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/camera/camera_140117a80.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

int32_t class_146719210::vf2(struct s_142be1740_1 *a2, struct s_142be1740_2 *a3, uint8_t a4)
{
    void *v1, *v3, *v7;
    uint32_t v2;
    struct s_14013f4b0_0 *v4;
    uint64_t v5, v6;
    uint8_t v8, v9, v10, v11, v12, v13;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this)   != 0) {
        this->vt->vf3(this);
    }
    v1 = (void *)sub_140117a80(*(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + 24) + 40));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_140117a80(*(uint32_u *)(*(uint64_u *)(a2->f0x8_64 + 24) + 40));
        if (v3 == NULL) {
            v4 = (struct s_14013f4b0_0 *)__clobbered_rcx;
            v5 = (uint64_t)v3;
            return ((uint64_t)v4 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)v5);
        }
        v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
        v7 = ((char *)(v3)) + v6;
        v8 = *(uint8_t *)(((char *)(v7)) + 24);
        if (v8 != 30) {
            v4 = (struct s_14013f4b0_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v8);
        } else {
            v9 = *(uint8_t *)(((char *)(v7)) + 25);
            if (v9 != 30) {
                v4 = (struct s_14013f4b0_0 *)((v6 & 0xffffffffffffff00) | v9);
            } else {
                v10 = *(uint8_t *)(((char *)(v7)) + 26);
                if (v10 != 30) {
                    v4 = (struct s_14013f4b0_0 *)((v6 & 0xffffffffffffff00) | v10);
                } else {
                    v11 = *(uint8_t *)(((char *)(v7)) + 27);
                    if (v11 != 30) {
                        v4 = (struct s_14013f4b0_0 *)((v6 & 0xffffffffffffff00) | v11);
                    } else {
                        v12 = *(uint8_t *)(((char *)(v7)) + 28);
                        if (v12 != 30) {
                            v4 = (struct s_14013f4b0_0 *)((v6 & 0xffffffffffffff00) | v12);
                        } else {
                            v13 = *(uint8_t *)(((char *)(v7)) + 29);
                            v4 = (struct s_14013f4b0_0 *)((v6 & 0xffffffffffffff00) | v13);
                            if (v13 == 30) {
                                v5 = 0;
                                return ((uint64_t)v4 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)v5);
                            }
                        }
                    }
                }
            }
        }
        v4 = ((struct s_14013f4b0_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint8_t)(uint64_t)v4 << 3) + 160)));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = sub_14013f4b0(v4, ((struct s_142bdbe50_0 *)(((char *)((void *)this)) + 8)), v1, a4);
            v4 = (struct s_14013f4b0_0 *)__clobbered_rcx;
        }
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)v5);
    }
    return v2;
}
