#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b2a850.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/camera/camera_1412eb670.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/scene/scene_141d2c210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace300.h"

void class_1463b66a0::vf5(struct s_1402018a0_1 *a2, struct s_141b2a850_2 *a3, void *a4, uint64_t a5)
{
    struct class_1463b66a0 *self = this;
    struct s_144e4e3b0_3 *v1;
    struct s_141b2a850_32 *v2;
    uint8_t v3;
    struct s_145ace300_0 *v4;
    uint64_t v5, v6, v10, v11;
    uint32_t v7, v14, v15, v18, v19;
    uint16_t v8;
    void *v9;
    struct s_141b2a850_33 *v12;
    struct s_141b2a850_34 *v13;
    struct s_141b2a850_35 *v16;
    struct s_141b2a850_36 *v17;
    uint8_t local_1fc[20];
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[96];
    uint8_t local_170[56];
    uint8_t local_138[76];
    uint8_t local_e8[68];
    uint8_t local_98[88];

    *(uint32_u *)a5 = 0xbf800000;
    if (a3 == NULL) {
        return;
    }
    sub_1412eb670(local_1fc, self, sub_14159e730(((struct s_140852bc0_43 *)(a3->f0x2298_64)), a3->f0x22a0_8, self->f0x54_8));
    sub_140210b40(((struct class_14633aab0 *)(a2->f0x50_64)), local_1fc, ((void *)(&g_1466d6148)));
    v1 = ((struct class_14667eb80 *)(*(ptr_u *)a4));
    if (v1 == NULL) {
        if ((self->f0x51_8 & 1) != 0) {
            if ((a3->f0x10_8 & 1) == 0) {
                v2 = (struct s_141b2a850_32 *)sub_14134d000(a3);
            } else {
                v2 = (struct s_141b2a850_32 *)a3->f0x28_64;
            }
            if (v2 != NULL && v2->f0x30_8 == 3) {
                local_1e0 = 0;
                local_1e8 = 0;
                sub_14584e9e0(((struct s_14582c150_0 *)(a3)), &local_1e0, &local_1e8);
                v3 = a3->f0x10_8 & 1;
                v4 = ((struct s_145ace300_0 *)(*(ptr_u *)&g_14ab7f650));
                *(ptr_u *)&local_1fc[12] = a2;
                *(ptr_u *)&local_1fc[4] = self;
                if (v3 == 0) {
                    v5 = a3->f0x28_64;
                } else {
                    v5 = sub_14134d000(a3);
                }
                v6 = sub_145ace300(v4, ((struct s_140007de0_32 *)(local_1e0)), ((struct s_145ace300_2 *)(local_1e8)), v2, v5);
                *(uint64_u *)local_1d8 = 0;
                *(uint32_u *)&local_1d8[8] = 0;
                *(uint128_t *)&local_1d8[16] = 0;
                *(uint64_u *)&local_1d8[32] = 0;
                *(uint64_u *)&local_1d8[40] = 0x3f80000000000000;
                *(uint64_u *)&local_1d8[48] = 0;
                *(uint128_t *)&local_1d8[64] = 0;
                *(uint32_u *)&local_1d8[80] = 0x7f7fffff;
                *(uint64_u *)&local_1d8[88] = 0;
                sub_140817870(((struct s_140813400_34 *)(local_170)));
                sub_140817870(((struct s_140813400_34 *)(local_138)));
                *(uint64_u *)&local_138[56] = 0;
                *(uint32_u *)&local_138[64] = 0;
                *(uint32_u *)&local_138[72] = 0;
                *(uint32_u *)&local_e8[64] = 8;
                sub_140817ef0(((struct s_1400df830_33 *)(local_e8)));
                v7 = *(uint32_u *)local_1fc;
                sub_141302cd0(((struct s_140a0ad50_0 *)(local_98)), ((struct s_141302cd0_1 *)(((char *)((void *)a3)) + 192)));
                if ((uint8_t)sub_141d2c210(((struct s_141d2c210_0 *)(local_1d8)), ((struct s_1400016d0_33 *)(v2)), ((struct s_1402da0c0_46 *)(local_98)), ((struct s_1401d36d0_35 *)(local_170)), v7, v6) != 0) {
                    *(uint64_u *)a4 = *(uint64_u *)&local_1d8[88];
                    *(uint32_u *)a5 = *(uint32_u *)&local_1d8[8];
                }
                *(uint32_u *)&local_e8[64] = 0;
                a2 = ((struct s_1402018a0_1 *)(*(ptr_u *)&local_1fc[12]));
                v8 = *(uint16_u *)&local_138[66];
                if (v8 != 0) {
                    v9 = *(ptr_u *)&local_138[56];
                    v10 = (uint64_t)((uint32_t)v8 << 5) * 3;
                    v11 = 0;
                    do {
                        v12 = ((struct s_141b2a850_33 *)(*(ptr_u *)(((char *)(v9)) + v11 + 88)));
                        if (v12 == NULL) goto continue_b14;
                        v13 = (struct s_141b2a850_34 *)v12->f0x18_64;
                        v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v12, 0)(v12, 1);
                        }
                        if (v13 == NULL) goto continue_b14;
                        v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                        if (v15 == 1) {
                            VCALL(v13, 0)(v13, 1);
                        }
                    continue_b14:
                        v11 = v11 + 96;
                    } while (v10 != v11);
                    if (v9 != NULL) {
                        sub_144d9c130(((uint64_t)(v9)));
                    }
                }
                v16 = ((struct s_141b2a850_35 *)(*(ptr_u *)&local_1d8[88]));
                self = ((struct class_1463b66a0 *)(*(ptr_u *)&local_1fc[4]));
                if (v16 != NULL) {
                    v17 = (struct s_141b2a850_36 *)v16->f0x18_64;
                    v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                    if (v18 == 1) {
                        VCALL(v16, 0)(v16, 1);
                    }
                    if (v17 != NULL) {
                        v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        if (v19 == 1) {
                            VCALL(v17, 0)(v17, 1);
                        }
                    }
                }
                v1 = ((struct class_14667eb80 *)(*(ptr_u *)a4));
                if (v1 != NULL) goto L_b26;
            }
        }
        v1 = (struct s_144e4e3b0_3 *)self->vt->vf7__purecall(self, a3);
        *(ptr_u *)a4 = v1;
    }
L_b26:
    sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0x765201ef, v1);
    sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0x903e7f7a, ((struct class_14667eb80 *)(*(uint64_u *)a4)));
    sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0xc5e0af93, ((struct class_14667eb80 *)(*(uint64_u *)a4)));
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa2a2ac1e, 0.5f);
    return;
}
