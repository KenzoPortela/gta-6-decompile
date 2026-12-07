#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a305a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/scene/scene_140ec1490.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179dd90.h"
#include "americas/src/sub_story/game/camera/camera_144309cb0.h"
#include "americas/src/sub_story/game/camera/camera_144309d00.h"
#include "americas/src/sub_story/game/camera/camera_144309d10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

uint64_t class_1465c7b60::vf4()
{
    struct s_141a305a0_32 *v1;
    struct s_1450e1b40_0 *v2;
    struct s_141a305a0_33 *v3;
    uint64_t v4, v7, v8, v11;
    uint32_t v5, v10, v13, v14;
    void *v6, *v15;
    struct s_141a305a0_34 *v9;
    struct s_141a305a0_35 *v12;
    uint16_t v16, v17;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_141a305a0_32 *)this->f0x10_64;
    v2 = (struct s_1450e1b40_0 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141a305a0_33 *)v1->f0x20_64;
    v4 = (uint64_t)v2;
    for (;;) {
        v5 = v3->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v3->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 == NULL) goto continue_b18;
                v4 = VCALL(v9, 0)(v9, 0x1da56761);
                if ((uint8_t)v4 == 0) goto continue_b18;
                v10 = v9->f0x48_32;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) {
                    return v11;
                }
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    return v11;
                }
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                    return v11;
                }
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    return v11;
                }
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    return v11;
                }
                v2 = (struct s_1450e1b40_0 *)sub_1450e1b40(v2, ((struct s_1400016d0_33 *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32)), *(uint32_u *)(this->f0x8_64 + 16));
                this->f0x40_64 = (uint64_t)v2;
                if (v2 == NULL) {
                    return (uint64_t)v2;
                }
                v16 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)v2)) + 16) + 272);
                if (this->f0x34_32 >= v16) {
                    v17 = v16;
                } else if (this->f0x30_32 < v16) {
                    sub_140ec1490(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v16);
                    v17 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + 16) + 272);
                } else {
                    v17 = v16;
                }
                this->f0x34_32 = v16;
                if (v17 != 0) {
                    memset(((void *)(this->f0x38_64)), 0, v17);
                }
                sub_141a30770(this);
                v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(this->f0x40_64 + 16)));
                if (*(uint8_t *)(((char *)((void *)v2)) + 256) == 1 && *(uint16_u *)(((char *)((void *)v2)) + 272) != 0) {
                    local_40 = 0;
                    local_48 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_144309d00)), 0, &local_40)));
                    v2 = (struct s_1450e1b40_0 *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_48);
                }
                return (uint64_t)v2;
            continue_b18:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        v3 = (struct s_141a305a0_33 *)v3->f0x28_64;
        if (v3 == NULL) {
            v2 = (struct s_1450e1b40_0 *)v4;
            break;
        }
    }
    return (uint64_t)v2;
}

void sub_141a30770(struct s_141a30770_0 *a1)
{
    struct s_141a30770_32 *v1, *v8;
    struct s_141a30770_33 *v2, *v11;
    uint32_t v3, v9, v12;
    void *v4, *v7, *v13, *v21, *v23;
    uint64_t v5, v6, v14, v15, v19, v20, v24;
    struct s_145584bc0_0 *v10;
    struct s_141a30770_35 *v16;
    struct s_144e6e530_1 *v17;
    struct s_141a30770_37 *v18;
    struct class_146600350 *v22;

    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = (struct s_141a30770_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a30770_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b17;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b16;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b16;
            v8 = (struct s_141a30770_32 *)a1->f0x10_64;
            v9 = *(uint32_u *)(((char *)(sub_144db7a60(v8))) + 156);
            v10 = (struct s_145584bc0_0 *)sub_144f12500(v9);
            if (v10 == NULL || v8 == NULL) {
                return;
            }
            v11 = (struct s_141a30770_33 *)v8->f0x20_64;
            do {
                v12 = v11->f0xc_32;
                if (v12 == 0) goto continue_b20;
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v16 == NULL) goto continue_b19;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x24e7293a)   == 0) goto continue_b19;
                    v17 = (struct s_144e6e530_1 *)sub_1412f13b0(((struct s_140014c60_34 *)(a1->f0x10_64)), ((struct s_14111a9c0_0 *)(v16)));
                    v18 = ((struct s_141a305a0_38 *)(*(ptr_u *)(a1->f0x40_64 + 16)));
                    if (v18->f0x110_16 == 0) {
                        return;
                    }
                    v19 = 0;
                    v20 = 0;
                    for (;;) {
                        v21 = (void *)(v18->f0x108_64 + v19);
                        v22 = ((struct class_146600350 *)(*(ptr_u *)v21));
                        if (v22 == NULL) {
                            v23 = (void *)a1->f0x38_64;
                        } else {
                            v24 = sub_14519fae0(v22, v17);
                            v23 = (void *)a1->f0x38_64;
                            if ((uint8_t)v24 == 0) {
                                if (*(uint8_t *)(((char *)(v23)) + v20) == 1) {
                                    sub_144309cb0(((struct s_1404f8c60_0 *)(v21)), v10);
                                    *(uint8_t *)(a1->f0x38_64 + v20) = 0;
                                    goto L_b29;
                                }
                                goto L_b29;
                            }
                        }
                        *(uint8_t *)(((char *)(v23)) + v20) = 1;
                        sub_144309d10(((struct s_1404f8c60_0 *)(v21)), v10);
                    L_b29:
                        v20 = v20 + 1;
                        v19 = v19 + 32;
                        v18 = ((struct s_141a305a0_38 *)(*(ptr_u *)(a1->f0x40_64 + 16)));
                        if (v20 >= v18->f0x110_16) {
                            return;
                        }
                    }
                continue_b19:
                    v15 = v15 + 8;
                } while (v14 != v15);
            continue_b20:
                v11 = (struct s_141a30770_33 *)v11->f0x28_64;
            } while (v11 != NULL);
            return;
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b17:
        v2 = (struct s_141a30770_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
