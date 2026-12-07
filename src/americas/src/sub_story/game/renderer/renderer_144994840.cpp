#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144994840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/renderer/renderer_1412759d0.h"
#include "americas/src/sub_story/game/camera/camera_141701890.h"
#include "americas/src/sub_story/game/script/script_1419271f0.h"
#include "americas/src/sub_story/game/scene/scene_142132570.h"
#include "americas/src/sub_story/game/scene/scene_1421334a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449947c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/physics/physics_144fddde0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

uint64_t class_1466a5c30::vf12()
{
    struct class_1466a5c30 *self = this;
    struct s_144994840_32 *v1;
    uint32_t v2, v7, v11;
    struct s_144994840_34 *v3;
    struct s_144994840_35 *v4;
    uint64_t v5, v9, v10, v16, v23, v24, v25, v26, v27, v33, v35;
    struct s_144994840_36 *v6;
    void *v8, *v12, *v15, *v21;
    uint8_t v13, v14;
    struct s_141256450_3 *v17;
    bool v18, v30, v31;
    struct s_144994840_38 *v19;
    struct s_144994840_37 *v20;
    uint128_t v22;
    struct s_144994840_39 *v28;
    struct s_144994840_40 *v29;
    struct s_1412759d0_3 *v32;
    struct s_144994840_41 *v34;
    struct s_1450bc1b0_1 *v36;
    uint8_t local_121;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[72];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint8_t local_88[32];
    uint8_t local_60[32];

    local_a0 = 0;
    local_a8 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_141701890)), 0, &local_a0)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_a8);
    local_b0 = 0;
    local_b8 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_1421334a0)), 0, &local_b0)));
    sub_140bdcb10(((void *)(self->f0x10_64)), &local_b8);
    v1 = (struct s_144994840_32 *)self->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = (struct s_144994840_34 *)sub_144d9f7c0(v2);
    v4 = (struct s_144994840_35 *)v3->f0x1eb0_64;
    if (v1 == NULL) {
        v5 = (uint64_t)&local_b0;
        v6 = NULL;
    } else {
        v5 = v1->f0x20_64;
        for (;;) {
            v7 = *(uint32_u *)(v5 + 12);
            if (v7 == 0) goto continue_b7;
            v8 = *(ptr_u *)(v5 + 16);
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v6 = ((struct s_141254a30_37 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v6 != NULL) {
                    v3 = (struct s_144994840_34 *)VCALL(v6, 0)(v6, 0x9a60256d);
                    if ((uint8_t)(uint64_t)v3 != 0) goto break_b8;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b7:
            v5 = *(uint64_u *)(v5 + 40);
            if (v5 == 0) {
                v6 = NULL;
                break;
            }
        }
    }
break_b8:
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    *(uint128_u *)&local_100[20] = 0;
    *(uint128_u *)&local_100[8] = 0;
    *(ptr_u *)local_100 = (void *)&g_1466a6a00;
    *(v256_u *)&local_100[40] = v256(0, 0, 0, 0);
    v11 = v4->f0xfc_32;
    if (v11 == 0x2a680852 || v11 == 0xe6dcf84c) {
        v12 = ((char *)((void *)v4)) + 880;
        *(uint128_u *)v12 = 0;
        sub_1404a96f0(((struct s_14031ff90_0 *)(v4)), ((struct s_140007b80_0 *)(v12)), v11);
        if ((uint8_t)sub_140aea170(((struct s_140aea170_0 *)(v12)), ((struct s_1405faa30_1 *)(local_100))) == 0) {
            v13 = 0;
            v14 = 1;
        } else {
            ((struct class_14639cab0 *)((struct class_14639cab0 *)v4))->vf43(((void *)(((struct class_1466a6a00 *)((struct class_1466a6a00 *)local_100))->vf1())));
            v13 = 1;
            v14 = 1;
        }
    } else {
        v13 = 0;
        v14 = 0;
    }
    v15 = ((char *)((void *)self)) + 48;
    v16 = sub_14523f890(((void *)(self->f0x10_64)));
    v17 = (struct s_141256450_3 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    v18 = v13 == 0;
    if (v18) {
        sub_141256450(((struct s_1403ddef0_0 *)(v15)), 0, 2, v17, v16, 0);
        v19 = NULL;
    } else {
        sub_141256450(((struct s_1403ddef0_0 *)(v15)), ((struct s_140080e00_33 *)(sub_1404a94f0(*(uint32_u *)&local_100[28], *(uint32_u *)&local_100[32]))), 2, v17, v16, 0);
        v20 = (struct s_144994840_37 *)sub_14111a1a0(*(uint32_u *)&local_100[56], *(uint32_u *)&local_100[60]);
        if (v20 != NULL && v20->f0x10_32 == 2) {
            v21 = (void *)v20->f0x18_64;
            if (v21 != NULL) {
                *(ptr_u *)local_98 = (void *)sub_1449947c0;
                *(uint32_u *)&local_98[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), self, 0, local_98, 16);
                *(ptr_u *)&local_60[24] = (void *)sub_1403b5120;
                v22 = *(uint128_u *)local_60;
                v23 = *(uint64_u *)&local_60[16];
                *(uint64_u *)&local_88[24] = *(uint64_u *)&local_60[24];
                *(uint64_u *)&local_88[16] = v23;
                *(uint128_u *)local_88 = v22;
                v24 = VCALL(v21, 5)(v21);
                local_120 = (uint64_t)v6;
                v25 = VCALL(v21, 4)(v21);
                v6 = (struct s_144994840_36 *)local_120;
                sub_1412582b0(((struct s_1403ddef0_0 *)(v15)), (uint32_t)v25, (uint32_t)v24, ((struct s_140007b80_0 *)(local_88)), 1);
            }
        }
        v19 = (struct s_144994840_38 *)sub_144fddde0(*(uint32_u *)&local_100[64], *(uint32_u *)&local_100[68]);
    }
    if (v14 != 0) {
        v4->f0x100_32 = v4->f0xfc_32;
        v4->f0xfc_32 = 0;
    }
    if (v19 == NULL) {
        local_118 = 0;
        v26 = 0;
        v27 = 0;
        v28 = NULL;
    } else {
        v28 = (struct s_144994840_39 *)sub_144fdddd0(v19->f0x14_32, v19->f0x18_32);
        if (v28 == NULL) {
            local_118 = 0;
            v26 = 0;
            v27 = 0;
            v28 = NULL;
        } else {
            v26 = v28->f0x10_64;
            v27 = v28->f0x18_64;
            local_118 = v28->f0x20_64;
        }
    }
    local_121 = 1;
    local_108 = v26;
    if (v18) {
        local_120 = 0;
    } else {
        v29 = (struct s_144994840_40 *)sub_1404a94d0(*(uint32_u *)&local_100[12], *(uint32_u *)&local_100[16]);
        if (v29 == NULL) {
            local_120 = 0;
            v30 = (v26 | v27) == 0;
            local_121 = !v30;
        } else {
            if (v29->f0x30_64 != 0) {
                if (((struct class_1466a6a00 *)((struct class_1466a6a00 *)local_100))->vf1() != 0) {
                    v4->f0x49f_8 = 1;
                }
            }
            if ((v29->f0x38_8 & 4) != 0) {
                *(uint128_u *)(((char *)((void *)v4)) + 864) = 0;
                v4->f0x3dc_64 = 0x3f800000bf800000;
                v4->f0x491_8 = 0;
            }
            local_120 = (uint64_t)v29;
            if ((v26 | v27) == 0) {
                if (v29->f0x10_32 == 0) {
                    v31 = v29->f0x14_32 == 0;
                    local_121 = !v31;
                }
            }
        }
    }
    v32 = (struct s_1412759d0_3 *)sub_1403dde50(((void *)(self->f0x10_64)));
    v33 = sub_14523f890(((void *)(self->f0x10_64)));
    v34 = (struct s_144994840_41 *)self->f0x68_64;
    if (v34 != NULL) {
        v34->f0xc0_8 = 1;
        local_110 = (uint64_t)v28;
        v35 = v4->f0x20_64;
        v36 = (struct s_1450bc1b0_1 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
        v28 = (struct s_144994840_39 *)local_110;
        sub_141254e70(v34, v36, v6, v35, local_108, v27, local_118, local_120, ((uint64_t)(v32)), v33, local_121);
    }
    v4->f0x486_8 = 0;
    if (v6 != NULL) {
        sub_142132570(((struct s_140051d40_34 *)(v6->f0x8_64)), ((struct s_1412759d0_0 *)(v6->f0xb8_64)), v32, v4->f0xf0_32, ((uint64_t)(v28)));
    }
    v3 = (struct s_144994840_34 *)sub_141254df0(v28, ((struct s_1401b6170_1 *)(local_120)));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v3 = (struct s_144994840_34 *)VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feef80, 0);
    }
    return (uint64_t)v3;
}
