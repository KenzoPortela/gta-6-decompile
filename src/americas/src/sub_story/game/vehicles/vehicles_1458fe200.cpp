#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/system/system_144c3df10.h"
#include "americas/src/sub_story/game/peds/peds_144c7f7d0.h"
#include "americas/src/sub_story/game/peds/peds_144c7f860.h"
#include "americas/src/sub_story/game/vfx/vfx_144c7fb10.h"
#include "americas/src/sub_story/game/vfx/vfx_144c7fc00.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe740.h"

int32_t class_146701b30::vf15(struct s_144c3df10_1 *a2)
{
    struct class_146701b30 *self = this;
    struct s_1458fe200_33 *v1;
    uint32_t v2, v7, v10, v13, v15, v16, v20, v21, v29, v31, v33, v34;
    uint8_t v3;
    void *v4, *v17, *v23, *v26;
    struct s_1458fe200_41 *v5;
    uint64_t v6, v8, v18, v22, v28;
    struct s_1458fe200_34 *v9;
    struct s_1458fe200_35 *v11;
    struct s_1458fe200_36 *v12;
    struct s_1458fe200_38 *v14;
    struct s_1458fe200_37 *v19;
    struct s_1458fe200_42 *v24;
    struct s_1458fe200_43 *v25;
    struct s_14023f610_0 *v27;
    struct s_1458fe200_39 *v30;
    struct s_1458fe200_40 *v32;
    uint8_t local_90[40];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (0.0f > a2->f0x468_f32) {
        return 0;
    }
    if (*(uint64_u *)(self->f0x8_64 + 56) == 0) {
        return 5;
    }
    sub_141c16ad0(self, local_90);
    v1 = ((struct class_1466857a0 *)(*(ptr_u *)local_90));
    if (v1 == NULL) {
        return 5;
    }
    v2 = self->f0x11c_32;
    v3 = self->f0x118_8;
    if (((v2 == 0) & v3) == 1) {
        v4 = ((char *)((void *)self)) + 160;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 4) == 0) {
            return 5;
        }
        sub_145100600(((struct s_1403805c0_0 *)(v4)), local_90);
        v5 = ((struct class_1466857a0 *)(*(ptr_u *)local_90));
        if (v5 == NULL) {
            return 5;
        }
        v6 = sub_14023f610(v5, ((struct s_140069d60_32 *)(self)), 0);
        if ((uint32_t)v6 != 0) {
            return v6;
        }
        v7 = *(uint32_u *)(((char *)(sub_144892d90(v5->f0x110_32))) + 156);
        v8 = ((uint64_t)(sub_144eaa5a0(v7)));
        if (v8 == 0) {
            return 5;
        }
        v6 = sub_14023f610(v1, ((struct s_140069d60_32 *)(self)), 0);
        if ((uint32_t)v6 != 0) {
            return v6;
        }
        self->sub_1458fe6b0(((void *)(sub_144eae890(v1->f0x110_32))));
    } else {
        if ((v3 & (v2 == 3)) != 0) {
            return 0;
        }
        v6 = sub_14023f610(v1, ((struct s_140069d60_32 *)(self)), 0);
        if ((uint32_t)v6 != 0) {
            return v6;
        }
        v9 = (struct s_1458fe200_34 *)sub_144eae890(v1->f0x110_32);
        if (sub_1450ab0d0(v9->f0x9c_32) == 0) {
            return 1;
        }
        self->sub_1458fe740(((struct s_140003340_34 *)(local_90)), v9);
        self->f0x130_64 = *(uint64_u *)&local_90[16];
        *(uint128_u *)&self->f0x120_64 = *(uint128_u *)local_90;
        if (self->f0x120_64 == 0 || self->f0x128_64 == 0) {
            if ((uint8_t)sub_144fc2ca0(self->f0x130_32) != 0) {
                return 1;
            }
        }
        self->sub_1458fe6b0(v9);
        v10 = self->f0x11c_32;
        if (v10 == 1 || v10 == 4) {
            v11 = (struct s_1458fe200_35 *)sub_1450e1520(v9->f0x9c_32);
            if (v11 == NULL) {
                return 5;
            }
            v12 = (struct s_1458fe200_36 *)sub_144fc2bb0(v11->f0x17c_32, ((void *)(v11->f0x180_64)), ((struct s_1401eb240_34 *)(((char *)((void *)self)) + 288)));
            if (v12 != NULL) {
                v13 = v12->f0x18_32;
                if (v13 != 0x1ffff) {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) == 0) {
                        if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 != NULL) {
                                v18 = v15 * v14->f0x8_32;
                                self->f0x144_32 = 0xffffffff;
                                v8 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v17)) + v18 + 156))));
                                goto L_b20;
                            }
                        }
                    }
                }
                if (v12->f0x40_32 != -1) {
                    return 2;
                }
            }
            if (self->f0x144_32 != -1) {
                self->f0x144_32 = 0xffffffff;
                return 5;
            }
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = (uint32_t)(((uint64_t)v9 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000;
            *(ptr_u *)local_90 = self;
            *(ptr_u *)local_48 = local_90;
            *(uint32_u *)&local_90[8] = v21 | v20;
            *(ptr_u *)&local_48[8] = (void *)sub_144c7f7d0;
            *(ptr_u *)&local_48[16] = (void *)sub_1423b0af0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_140242550(local_48);
            return 2;
        }
        if (v10 != 2) {
            return 0;
        }
        v22 = ((uint64_t)(sub_1450e1520(v9->f0x9c_32)));
        if (v22 == 0) {
            return 0;
        }
        v23 = (void *)(v22 + 88);
        v24 = (struct s_1458fe200_42 *)sub_140532c90(((struct s_1405322e0_0 *)(v23)), ((struct s_1401eb240_34 *)(((char *)((void *)self)) + 288)), 0);
        if (v24->f0x20_32 == -1) {
            return 1;
        }
        v25 = (struct s_1458fe200_43 *)v24->f0x0_64;
        if ((uint64_t)v25 != v24->f0x8_64) {
            return 1;
        }
        if (v25 == NULL) {
            return 0;
        }
        v8 = sub_14553bf20(v25->f0x18_32);
    L_b20:
        if (v8 == 0) {
            return 0;
        }
    }
    v26 = ((char *)((void *)self)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v26)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v26)), local_90);
    v27 = ((struct class_1466857a0 *)(*(ptr_u *)local_90));
    if (v27 == NULL) {
        return 5;
    }
    v6 = sub_14023f610(v27, ((struct s_140069d60_32 *)(self)), 0);
    if ((uint32_t)v6 != 0) {
        return v6;
    }
    if (self->f0x14e_8 != 0) {
        return 0;
    }
    v28 = sub_14503fa30(((struct s_1403805c0_0 *)(v26)));
    if (v28 == 0) {
        v29 = 0x1ffff;
    } else {
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v31 = (uint32_t)((v28 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
    }
    v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v33 = (uint32_t)((v8 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
    v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000;
    *(uint32_u *)local_90 = v29;
    *(ptr_u *)&local_90[8] = self;
    *(ptr_u *)local_68 = local_90;
    *(ptr_u *)&local_68[8] = (void *)sub_144c7f860;
    *(uint32_u *)&local_90[16] = v34 | v33;
    *(ptr_u *)&local_90[24] = self;
    *(ptr_u *)&local_90[32] = self;
    *(ptr_u *)&local_68[16] = (void *)sub_144c7fb10;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_140242550(local_68);
    return 0;
}

void class_146701b30::sub_1458fe6b0(void *a2)
{
    uint32_t v1, v3;
    struct s_1458fe6b0_32 *v2;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (this->f0x14b_8 != 0) {
        return;
    }
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)local_30 = v1;
    *(ptr_u *)&local_30[8] = this;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144c7fc00;
    *(ptr_u *)&local_20[16] = (void *)sub_142254ff0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_140242550(local_20);
    return;
}
