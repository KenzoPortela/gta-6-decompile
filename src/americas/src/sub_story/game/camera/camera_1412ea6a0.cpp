#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1412ea6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_1463b57f0::vf98(uint64_t a2)
{
    struct class_1463b57f0 *self = this;
    uint64_t rdi;
    uint8_t v1, v2, v34;
    uint64_t v3, v8, v9, v11, v14, v21, v22, v24, v29, v35, v38, v40;
    struct s_1412ea6a0_32 *v4;
    struct s_1412ea6a0_33 *v5;
    uint32_t v6, v7, v10, v12, v16, v19, v20, v25, v26, v27, v31, v32;
    struct s_1412ea6a0_34 *v13;
    bool v15, v30;
    struct s_1412ea6a0_35 *v17;
    float v18;
    void *v23;
    struct s_1412ea6a0_36 *v28;
    struct s_1412ea6a0_37 *v33;
    struct s_1412eaaa0_0 *v36;
    int32_t v37;
    struct s_1412ea6a0_38 *v39;
    struct s_1412ea6a0_39 *v41;
    struct s_14132ff90_0 *v42;
    struct s_1440b7020_0 *v43;
    struct s_1412ea6a0_40 *v44;
    struct s_1412ea6a0_41 *v45;
    uint8_t local_188[64];
    uint8_t local_148[52];

    v1 = self->f0x2940_8;
    v2 = a2;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        if ((v1 & 8) != 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    } else if ((self->f0x10_8 & 1) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_1412ea6a0_32 *)sub_1412eaab0(((struct s_14006a130_0 *)(self->f0x80_64)));
    if (v4 != NULL) {
        v5 = (struct s_1412ea6a0_33 *)v4->f0x40_64;
        *(uint64_u *)&local_148[32] = 0x3f80000000000000;
        *(ptr_u *)local_148 = v5;
        *(uint64_u *)&local_148[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_148[48] = 0x313417be;
        v6 = v5->f0x1c_32;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)&local_148[8] = 0xffffffff;
        *(uint64_u *)&local_148[16] = 0xffffffffffffffff;
        v7 = v6 & 0x7fffffff;
        if (__builtin_expect(!!(v7 != 0), 1)) {
            *(uint64_u *)&local_188[56] = v7;
            *(uint8_t *)&local_188[47] = a2;
            *(ptr_u *)&local_188[48] = self;
            v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
            v9 = 0;
            v10 = 0;
            rdi = 0;
            v11 = 0;
            for (;;) {
                v12 = (int32_t)(v9 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v9 & 0x1f);
                if ((v12 & v10) == 0) {
                    v13 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_148));
                    v14 = v13->f0x20_64;
                    v15 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_148)), ((struct s_1400525e0_35 *)((v14 != 1 ? v14 + (uint64_t)v13 + 32 : 0) + v11))) != 0;
                    if (v15) {
                        v16 = v12;
                    } else {
                        v16 = 0;
                    }
                    if (v15) break;
                    v10 = v10 | v12;
                    rdi = (uint32_t)rdi | v16;
                } else if ((v12 & (uint32_t)rdi) != 0) break;
                v11 = v11 + 80;
                if (v8 == v11) {
                    v9 = *(uint64_u *)&local_188[56];
                    break;
                }
                v9 = v9 + 1;
            }
            v17 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
            v18 = *(float_u *)&local_148[32];
            v19 = v17->f0x1c_32;
            *(uint32_u *)&local_148[16] = v9;
            v20 = v19 & 0x7fffffff;
            if (!(v18 > 0.0f)) {
                self = ((struct class_1463b57f0 *)(*(ptr_u *)&local_188[48]));
                v2 = *(uint8_t *)&local_188[47];
                v21 = 0;
            } else {
                self = ((struct class_1463b57f0 *)(*(ptr_u *)&local_188[48]));
                v2 = *(uint8_t *)&local_188[47];
                if (v20 == 0) goto L_b34;
                v22 = v17->f0x20_64;
                v23 = (void *)((v22 == 1 ? 0 : v22 + (uint64_t)v17 + 32) + 72);
                v21 = 0;
                for (;;) {
                    if (*(float_u *)v23 >= v18) break;
                    v21 = v21 + 1;
                    if (v20 == v21) {
                        v21 = 0;
                        break;
                    }
                    v23 = ((char *)(v23)) + 80;
                }
            }
            *(uint32_u *)&local_148[12] = v21;
            *(uint32_u *)&local_148[8] = 0xffffffff;
            *(uint32_u *)&local_148[28] = 0;
            *(uint64_u *)&local_148[20] = 0xffffffff;
            if (v20 != 0) {
                v24 = 0;
                v25 = 0;
                v26 = 0;
                for (;;) {
                    v27 = (int32_t)(v24 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v24 & 0x1f);
                    if ((v27 & v25) == 0) {
                        v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_148));
                        v29 = v28->f0x20_64;
                        v30 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_148)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v21 + v24) % v20) * 80 + (v29 != 1 ? v29 + (uint64_t)v28 + 32 : 0)))) != 0;
                        v31 = v30 ? v27 : 0;
                        if (v30) break;
                        v25 = v25 | v27;
                        v26 = v26 | v31;
                    } else if ((v27 & v26) != 0) break;
                    v32 = (uint32_t)v24 + 1;
                    if (v20 == v32) {
                        v24 = v20;
                        break;
                    }
                    v24 = v32;
                }
                v33 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
                v34 = *(uint8_t *)&local_188[47];
                self = ((struct class_1463b57f0 *)(*(ptr_u *)&local_188[48]));
                if ((uint32_t)v24 >= (v33->f0x1c_32 & 0x7fffffff)) {
                    rdi = v27;
                    v2 = v34;
                } else {
                    v35 = v33->f0x20_64;
                    if (v35 == 1) {
                        rdi = v27;
                        v2 = v34;
                    } else {
                        if (__builtin_expect(!!(v35 != 0xffffffffffffffe0 - (uint64_t)v33), 0)) {
                            v3 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                            if (v34 != 0) {
                                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                            }
                            goto L_b45;
                        }
                        rdi = v27;
                        v2 = v34;
                    }
                }
            }
        }
    }
L_b34:
    v36 = (struct s_1412eaaa0_0 *)sub_14134d010(((void *)(self->f0x2298_64)));
    if (v36 == NULL) {
        v37 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(local_148)), ((struct s_1403c5e10_32 *)(self->f0x2238_64)));
        if (v37 < 1) {
            v3 = 0;
        } else {
            v38 = 1;
            v3 = (rdi & 0xffffffffffffff00) | 1;
            for (;;) {
                v39 = ((struct s_1400535c0_34 *)(*(ptr_u *)(local_188 + (v38 << 3) + 64)));
                if (v39 == NULL) goto continue_b43;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v39, 5))(v39)   == 3), 0)) {
                    if ((uint8_t)sub_1412eaaa0(((struct s_1412eaaa0_0 *)(v39))) != 0) break;
                }
            continue_b43:
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v38 < (uint32_t)v37);
                if (v38 == (uint32_t)v37) break;
                v38 = v38 + 1;
            }
        }
    } else {
        v3 = (uint32_t)sub_1412eaaa0(v36);
    }
    if (((~(uint8_t)v3 | v2) & 1) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
L_b45:
    v40 = self->vt->vf97(self);
    v3 = (v3 & 0xffffffffffffff00) | 1;
    if (v40 != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v41 = (struct s_1412ea6a0_39 *)sub_14134d000(self);
    if (v41 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v42 = (struct s_14132ff90_0 *)sub_1450da490(v41->f0x9c_32);
    if (v42 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint8_t)sub_14132ff90(v42) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v43 = (struct s_1440b7020_0 *)sub_1418bcb80(v42);
    if (v43 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_1440b7020(v43, local_148, ((void *)(self->f0x28_64)), v41);
    v44 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
    v45 = (struct s_1412ea6a0_41 *)sub_1400ff550(((struct s_1400ff550_0 *)(v44->f0x370_64)), v44->f0x378_16, *(uint64_u *)local_148, 0);
    if (v45 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (v45->f0xd8_32 != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_1412eaaa0(struct s_1412eaaa0_0 *a1)
{
    return (a1->f0x3b4_8 & 0x20) == 0;
}

uint64_t sub_1412eaab0(struct s_1412eaae0_0 *a1)
{
    struct s_1412eab00_0 *v1;

    v1 = (struct s_1412eab00_0 *)sub_1412eaae0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1412eab00(v1, 0, 1)));
}
