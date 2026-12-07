#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5e120.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400c5510.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void class_146209258::sub_144f5e120()
{
    void *v1, *v3, *v12, *v15, *v18;
    uint32_t v2, v10, v13, v16;
    uint64_t v4, v5, v7, v11, v14, v17;
    struct s_144f5e120_32 *v6;
    struct s_144f5e120_33 *v8;
    struct s_144f5e320_1 *v9;

    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 == 0) {
        v3 = (void *)this->f0x88_64;
        v4 = this->f0x84_32;
        this->f0x1b0_32 = 0;
        sub_1400c5510(v3, ((char *)(v3)) + (v4 << 3), v4); return;
    }
    v5 = (uint64_t)v2 << 3;
    v6 = ((struct s_140007c20_0 *)(*(ptr_u *)v1));
    v7 = 8;
    for (;;) {
        if ((v6->f0x518_8 & 1) == 0) {
            v8 = (struct s_144f5e120_33 *)v6->f0x100_64;
            v9 = (struct s_144f5e320_1 *)v6->f0x118_64;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                if (__builtin_expect(!!((v8->f0x1bc_8 & 0x10) == 0), 0)) {
                    sub_141363250(v6);
                    goto L_b8;
                }
                if ((uint8_t)sub_144f5e310(v8, v9) == 0) {
                    v10 = this->f0x94_32;
                    if (v10 == this->f0x90_32) {
                        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 144)), (v10 > 1 ? v10 >> 1 : 1) + v10);
                        v11 = this->f0x94_32;
                    } else {
                        v11 = v10;
                    }
                    v12 = (void *)this->f0x98_64;
                    this->f0x94_32 = v11 + 1;
                    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
                    goto L_b8;
                }
            } else if ((uint8_t)sub_144f5e310(v8, 0) == 0) {
                if ((v6->f0x51c_8 & 8) == 0 || v6->f0x4a0_64 != 0 || v6->f0x468_64 != 0) goto L_b8;
                v13 = this->f0xa4_32;
                if (v13 == this->f0xa0_32) {
                    sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 160)), (v13 > 1 ? v13 >> 1 : 1) + v13);
                    v14 = this->f0xa4_32;
                } else {
                    v14 = v13;
                }
                v15 = (void *)this->f0xa8_64;
                this->f0xa4_32 = v14 + 1;
                *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v6;
                goto L_b8;
            }
            v16 = this->f0x84_32;
            if (__builtin_expect(!!(v16 == this->f0x80_32), 0)) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 128)), (v16 > 1 ? v16 >> 1 : 1) + v16);
                v17 = this->f0x84_32;
                v18 = (void *)this->f0x88_64;
                this->f0x84_32 = v17 + 1;
            } else {
                v17 = v16;
                v18 = (void *)this->f0x88_64;
                this->f0x84_32 = v17 + 1;
            }
            *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 3)) = v6;
        }
    L_b8:
        v6 = ((struct s_140007c20_0 *)(*(ptr_u *)(((char *)(v1)) + v7)));
        if (v6 == NULL) {
            v3 = (void *)this->f0x88_64;
            this->f0x1b0_32 = 0;
            v4 = this->f0x84_32;
            sub_1400c5510(v3, ((char *)(v3)) + (v4 << 3), v4); return;
        }
        if (v5 != v7) {
            v7 = v7 + 8;
        } else {
            break;
        }
    }
    v3 = (void *)this->f0x88_64;
    this->f0x1b0_32 = 0;
    v4 = this->f0x84_32;
    sub_1400c5510(v3, ((char *)(v3)) + (v4 << 3), v4); return;
}

int8_t sub_144f5e310(void *a1, struct s_144f5e320_1 *a2)
{
    return sub_144f5e320(a1, a2);
}

int8_t sub_144f5e320(void *a1, struct s_144f5e320_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = 1;
    if (*(uint8_t *)(((char *)(a1)) + 342) == 1) {
        return v1;
    }
    if ((*(uint8_t *)(((char *)(a1)) + 444) & 0x20) != 0) {
        return v1;
    }
    if (a2->f0x101_8 != 0) {
        return v1;
    }
    return 0;
}
