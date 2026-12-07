#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145402700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/audio/audio_14087d510.h"
#include "americas/src/sub_story/game/audio/audio_14087d520.h"
#include "americas/src/sub_story/game/system/system_14087d530.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/audio/audio_14087d870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void class_14650f240::ctor_2()
{
    struct s_145402700_32 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_145402700_33 *v8;
    uint16_t v9, v11;
    struct s_145402700_34 *v10;
    uint64_t v12, v13, v15, v16, v22, v31, v33, v34, v35, v36;
    uint32_t v14, v17;
    void *v18, *v32;
    struct s_145402700_35 *v19, *v20;
    struct s_145402700_36 *v21, *v26, *v27;
    bool v23;
    struct s_145402700_37 *v24;
    struct s_145402700_38 *v25;
    struct s_145402700_39 *v28, *v29;
    struct s_145402700_40 *v30;
    struct s_143183b60_0 *v37;
    struct s_145402700_42 *v38;

    this->vt = ((struct class_14650f240_vtbl *)((void *)&g_14650f240));
    v1 = (struct s_145402700_32 *)this->f0x1b0_64;
    if (v1 != NULL) {
        v2 = (struct s_1450cb0e0_0 *)v1->f0x48_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, ((char *)((void *)v1)) + 72);
        }
        v1->f0x48_64 = 0;
        v3 = (struct s_1450cb0e0_0 *)v1->f0x40_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)v1)) + 64);
        }
        v1->f0x40_64 = 0;
        v4 = (struct s_1450cb0e0_0 *)v1->f0x38_64;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, ((char *)((void *)v1)) + 56);
        }
        v1->f0x38_64 = 0;
        v5 = (struct s_1450cb0e0_0 *)v1->f0x30_64;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, ((char *)((void *)v1)) + 48);
        }
        v1->f0x30_64 = 0;
        v6 = (struct s_1450cb0e0_0 *)v1->f0x28_64;
        if (v6 != NULL) {
            sub_1450cb0e0(v6, ((char *)((void *)v1)) + 40);
        }
        v1->f0x28_64 = 0;
        v7 = (struct s_1450cb0e0_0 *)v1->f0x20_64;
        if (v7 != NULL) {
            sub_1450cb0e0(v7, ((char *)((void *)v1)) + 32);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    this->f0x1b0_64 = 0;
    v8 = (struct s_145402700_33 *)this->f0x1a8_64;
    if (v8 != NULL) {
        v9 = atomic_add16((uint64_t)&v8->f0x38_16, 0xffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    v10 = (struct s_145402700_34 *)this->f0x1a0_64;
    if (v10 != NULL) {
        v11 = atomic_add16((uint64_t)&v10->f0x38_16, 0xffff);
        if (v11 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    }
    sub_14087d730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 392)));
    v12 = this->f0x190_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x190_64 = 0;
    v13 = 392;
    for (;;) {
        v14 = *(uint32_u *)(((char *)((void *)this)) + v13 - 16);
        v15 = v13 - 24;
        if (v14 != 0) {
            v16 = 0;
            v17 = v14;
            do {
                v18 = ((char *)((void *)this)) + v15;
                v19 = ((struct s_145402700_35 *)(*(ptr_u *)(*(uint64_u *)v18 + (v16 << 3))));
                if (v19 != NULL) {
                    do {
                        v20 = (struct s_145402700_35 *)v19->f0x28_64;
                        if (v19->f0x18_64 == 0) goto continue_b16;
                        for (;;) {
                            v21 = (struct s_145402700_36 *)v19->f0x8_64;
                            if (v21 == NULL) continue;
                            v22 = atomic_cas64((uint64_t)&v21->f0x20_64, (uint64_t)&v19->f0x8_64, 0);
                            v23 = (uint64_t)&v19->f0x8_64 == v22;
                            if ((uint64_t)&v19->f0x8_64 != (v23 ? (uint64_t)&v19->f0x8_64 : v22)) {
                                if (v19->f0x18_64 == 0) break;
                            } else {
                                v24 = (struct s_145402700_37 *)v19->f0x20_64;
                                for (; v24 != NULL; v24 = ((struct s_145402700_37 *)(v24->f0x0_64))) {
                                    v25 = (struct s_145402700_38 *)v24->f0x8_64;
                                    if ((void *)v25 == v21 && (uint64_t)v25 != v24->f0x18_64) {
                                        v24->f0x8_64 = v25->f0x10_64;
                                        v24->f0x28_8 = v24->f0x28_8 & 0xfe;
                                    }
                                }
                                v26 = (struct s_145402700_36 *)v19->f0x8_64;
                                if (v26 == v21) {
                                    v19->f0x8_64 = v26->f0x10_64;
                                    v21->f0x10_64 = 0;
                                    v27 = (struct s_145402700_36 *)v19->f0x8_64;
                                    if (v27 == NULL) {
                                        v19->f0x10_64 = 0;
                                    } else {
                                        v27->f0x18_64 = 0;
                                    }
                                } else {
                                    v28 = (struct s_145402700_39 *)v19->f0x10_64;
                                    if ((void *)v28 == v21) {
                                        v19->f0x10_64 = v28->f0x18_64;
                                        v21->f0x18_64 = 0;
                                        v29 = (struct s_145402700_39 *)v19->f0x10_64;
                                        if (v29 != NULL) {
                                            v29->f0x10_64 = 0;
                                        }
                                    } else {
                                        v30 = (struct s_145402700_40 *)v21->f0x10_64;
                                        *(ptr_u *)(v21->f0x18_64 + 16) = v30;
                                        v30->f0x18_64 = v21->f0x18_64;
                                        *(uint128_u *)&v21->f0x10_64 = 0;
                                    }
                                }
                                v31 = v19->f0x18_64;
                                v19->f0x18_64 = v31 - 1;
                                if (v31 == 1) break;
                            }
                        }
                    continue_b16:
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 48);
                        v19 = v20;
                    } while (v19 != NULL);
                    v17 = *(uint32_u *)(((char *)(v18)) + 8);
                }
                v16 = v16 + 1;
            } while (v16 < v17);
        }
        v32 = ((char *)((void *)this)) + v15;
        v33 = *(uint64_u *)v32;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        *(uint64_u *)v32 = 0;
        *(uint32_u *)(((char *)(v32)) + 16) = 0;
        *(uint32_u *)(((char *)(v32)) + 8) = 0;
        if (v13 != 344) {
            v13 = v15;
        } else {
            break;
        }
    }
    sub_14087d870(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 304)));
    v34 = this->f0x138_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    sub_14087d870(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 288)));
    v35 = this->f0x128_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    sub_14087d870(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 272)));
    v36 = this->f0x118_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 248)));
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)this + 120)))->dtor();
    v37 = (struct s_143183b60_0 *)this->f0x70_64;
    if (v37 != NULL) {
        sub_143183b60(v37);
        v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6478));
        sub_1455060a0(v38, v37);
        if (v38->f0x18_64 != 0) {
            sub_140189080(v38, v37);
        }
    }
    sub_14087d510(((struct s_142bdbe50_0 *)(((char *)((void *)this)) + 96)));
    sub_14087d510(((struct s_142bdbe50_0 *)(((char *)((void *)this)) + 80)));
    ((struct class_1465a6f70 *)((struct class_1465a6f70 *)this))->ctor_2(); return;
}
