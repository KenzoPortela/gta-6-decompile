#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457be430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea6a0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/camera/camera_1417133d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce230.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141aea370.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/physics/physics_141c68280.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t class_1463b57f0::vf50(struct s_141c68280_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v10, v13, v15, v18;
    struct s_141290530_0 *v5;
    struct s_1457be430_34 *v7;
    void *v8;
    struct s_1457be430_35 *v9;
    struct s_14132ff90_0 *v11;
    struct s_1440b7020_0 *v12;
    struct s_1457be430_36 *v14;
    uint32_t v16, v21;
    struct s_1457be430_37 *v17;
    struct s_1457be430_33 *v19;
    struct s_1457be430_32 *v20;
    uint64_t local_40;

    v1 = sub_14134cb70(((struct class_1463b5c60 *)(this)));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 0)) {
        if ((this->f0x2940_8 & 2) == 0) {
            return ((uint64_t)(((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50()).reg[0]);
        }
    } else {
        v2 = sub_14134d000(this);
        v3 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 1)));
        if (v3 != 0) {
            v4 = sub_142fb6980(((void *)(this->f0x2538_64)), this->f0x2540_32, ((void *)(v3)));
        } else {
            v4 = 0;
        }
        if (__builtin_expect(!!(v2 != 0 && (uint8_t)v4 == 0 && (this->f0x294b_8 & 1) == 0), 0)) {
            this->vt->vf108(this, __noarg);
        }
    }
    v5 = (struct s_141290530_0 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    v6 = sub_1412ea4e0(this->f0x10_32, this->f0x2940_8);
    if (__builtin_expect(!!(a2 != NULL && (uint8_t)v6 != 0 && v5 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2, 0xbd4e50bc)   != 0 && (a2->f0x3b6_8 & 0x10) != 0) {
            v7 = (struct s_1457be430_34 *)this->f0x2238_64;
            if (v7 != NULL) {
                if (__builtin_expect(!!((((uint8_t)a3 ^ 1) | ((v7->f0x101_8 & 8) == 0)) == 0), 1)) {
                    v8 = (void *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        v9 = (struct s_1457be430_35 *)sub_1417133d0(v8);
                        if (v9 != NULL) {
                            v10 = this->f0x28_64;
                            v11 = (struct s_14132ff90_0 *)sub_1450da490(v9->f0x9c_32);
                            if (v11 != NULL) {
                                if ((uint8_t)sub_14132ff90(v11) != 0) {
                                    v12 = (struct s_1440b7020_0 *)sub_1418bcb80(v11);
                                    if (v12 != NULL) {
                                        sub_1440b7020(v12, &local_40, ((void *)(v10)), v9);
                                        v13 = local_40;
                                        if (v13 != 0) {
                                            v14 = ((struct s_141220200_32 *)(*(ptr_u *)&g_14ab7f650));
                                            v15 = sub_142fb6430(((struct s_1400262f0_0 *)(v14->f0x148_64)), v14->f0x150_16, v13);
                                            if (v15 != 0) goto L_b47;
                                        }
                                    }
                                }
                            }
                            v15 = ((uint64_t)(sub_141316fe0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), v9)));
                            if (__builtin_expect(!!(v15 == 0), 1)) {
                                v16 = v7->f0x48_32;
                                if (__builtin_expect(!!(v16 != 0), 0)) {
                                    v17 = ((struct s_14177b3c0_43 *)(*(ptr_u *)&g_14ab7f650));
                                    v15 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v17->f0x148_64)), v17->f0x150_16, v16)));
                                    if (v15 == 0) {
                                        v15 = sub_1419ce230(v17, v10, v9, v16);
                                    }
                                } else {
                                    v15 = 0;
                                }
                            }
                        L_b47:
                            if (v15 != this->f0x2300_64) goto L_b10;
                        }
                    }
                }
            }
            this->f0x294b_8 = this->f0x294b_8 | 0x20;
            sub_141aea370(((struct class_1463b5c60 *)(this)), v5, 1);
        }
    }
L_b10:
    v18 = sub_14177cea0(this);
    if (__builtin_expect(!!(sub_14134d010(((void *)(this->f0x2298_64))) != 0), 0)) {
        if ((uint8_t)sub_141290530(v5) != 0) {
            v19 = (struct s_1457be430_33 *)sub_141564050(v5);
            if (v19 != NULL && v19->f0x318_64 == v18) {
                sub_141a8c4b0(v19, 0);
            }
        }
    }
    if ((this->f0x19_8 & 0x40) == 0) {
        return ((uint64_t)(((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50()).reg[0]);
    }
    if ((uint8_t)sub_1412ea4e0(this->f0x10_32, this->f0x2940_8) == 0) {
        return ((uint64_t)(((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50()).reg[0]);
    }
    v20 = (struct s_1457be430_32 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v20 == NULL || (v20->f0x3b4_8 & 0x20) == 0) {
        return ((uint64_t)(((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50()).reg[0]);
    }
    sub_14177d110(((struct class_1463b5c60 *)(this)), 0);
    if (this->f0x230c_32 != 0) {
        this->vt->vf17(this, 1);
    }
    v21 = this->f0x2928_32;
    if (v21 != 3 && v21 != 0) {
        return ((uint64_t)(((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50()).reg[0]);
    }
    if (this->f0x230c_32 != 0) {
        if ((uint8_t)sub_142f91c90(((struct class_1463b5c60 *)(this)), __noarg, __noarg, __noarg) == 0) {
            return ((uint64_t)(((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50()).reg[0]);
        }
    }
    sub_14159f760(((struct class_1463b5c60 *)(this)), 1);
    return ((uint64_t)(((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50()).reg[0]);
}

__regs_t class_1463b4f30::vf50()
{
    uint128_t xmm0;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14134cb70(((struct class_1463b5c60 *)(this)));
    if ((uint8_t)v1 != 0) {
        return __regs(  v1,   xmm0);
    }
    v1 = this->vt->vf106(this,   &xmm0);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = this->f0x2928_32;
        if (v2 == 3 || v2 == 0) {
            return __tailcall(sub_14159f760(((struct class_1463b5c60 *)(this)), 1));
        }
        v1 = v2;
    }
    return __regs(  v1,   xmm0);
}
