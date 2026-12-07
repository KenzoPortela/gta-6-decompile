#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144994280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403ddd90.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/renderer/renderer_1412759d0.h"
#include "americas/src/sub_story/game/system/system_141f7c440.h"
#include "americas/src/sub_story/game/scene/scene_142132570.h"
#include "americas/src/sub_story/game/scene/scene_142133370.h"
#include "americas/src/sub_story/game/renderer/renderer_1449947c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9c170.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/physics/physics_144fddde0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

uint64_t class_1466a5bc0::vf12()
{
    struct class_1466a5bc0 *self = this;
    struct s_144994280_32 *v1;
    uint32_t v2, v7;
    struct s_144994280_34 *v3;
    struct s_144994280_35 *v4;
    struct s_144994280_37 *v5;
    struct s_144994280_36 *v6;
    void *v8, *v11, *v19, *v22;
    uint64_t v9, v10, v12, v17, v20, v24, v25, v26, v29, v30, v32, v33, v34, v36, v38, v39;
    bool v13, v15;
    struct s_141256450_1 *v14, *v18;
    struct s_144994280_38 *v16;
    struct s_144994280_39 *v21;
    uint128_t v23;
    struct s_144994280_40 *v27;
    uint8_t v28;
    struct s_144994280_41 *v31;
    struct s_1412759d0_3 *v35;
    struct s_141254e70_0 *v37;
    struct s_1450bc1b0_1 *v40;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[56];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[72];
    uint8_t local_a8[12];
    uint8_t local_98[32];
    uint8_t local_78[32];

    local_f8 = 0;
    local_100 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142133370)), 0, &local_f8)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_100);
    local_108 = 0;
    local_110 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_1403ddd90)), 0, &local_108)));
    sub_140bdcb10(((void *)(self->f0x10_64)), &local_110);
    v1 = (struct s_144994280_32 *)self->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = (struct s_144994280_34 *)sub_144d9f7c0(v2);
    v4 = (struct s_144994280_35 *)v3->f0x1eb0_64;
    if (v1 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_144994280_36 *)v1->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b7;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v5 = ((struct s_141254a30_37 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v5 != NULL) {
                    v3 = (struct s_144994280_34 *)VCALL(v5, 0)(v5, 0x9a60256d);
                    if ((uint8_t)(uint64_t)v3 != 0) goto break_b8;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b7:
            v6 = (struct s_144994280_36 *)v6->f0x28_64;
            if (v6 == NULL) {
                v5 = NULL;
                break;
            }
        }
    }
break_b8:
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    v11 = ((char *)((void *)v4)) + 880;
    self->f0x70_64 = v4->f0x20_64;
    *(uint128_u *)v11 = 0;
    sub_1404a96f0(((struct s_14031ff90_0 *)(v4)), ((struct s_140007b80_0 *)(v11)), v4->f0xfc_32);
    *(uint128_u *)&local_148[20] = 0;
    *(uint128_u *)&local_148[8] = 0;
    *(ptr_u *)local_148 = (void *)&g_1466a69c0;
    *(uint128_u *)&local_148[40] = 0;
    v12 = sub_1405faa30(((struct s_1405faa30_0 *)(v11)), ((struct class_1466a69c0 *)(local_148)));
    v13 = (uint8_t)v12 == 0;
    if (v13) {
        v14 = NULL;
    } else {
        ((struct class_1465b0700 *)((struct class_1465b0700 *)v4))->vf8(((void *)(class_1466a69c0__vf1((struct class_1466a69c0 *)local_148))));
        v14 = (struct s_141256450_1 *)sub_1404a94f0(*(uint32_u *)&local_148[28], *(uint32_u *)&local_148[32]);
    }
    *(uint128_u *)&local_f0[20] = 0;
    *(uint128_u *)&local_f0[8] = 0;
    *(ptr_u *)local_f0 = (void *)&g_1466a6a00;
    *(v256_u *)&local_f0[40] = v256(0, 0, 0, 0);
    v15 = (uint8_t)sub_141f7c440(((struct s_141f7c440_0 *)(v4)), ((struct class_1466a6a00 *)(local_f0))) == 0;
    if (!v15) {
        v16 = (struct s_144994280_38 *)sub_144fddde0(*(uint32_u *)&local_f0[64], *(uint32_u *)&local_f0[68]);
        if (v16 != NULL) {
            v17 = sub_144fdddd0(v16->f0x14_32, v16->f0x18_32);
            v18 = (struct s_141256450_1 *)sub_1404a94f0(*(uint32_u *)&local_f0[28], *(uint32_u *)&local_f0[32]);
            v14 = (struct s_141256450_1 *)(v17 == 0 ? (v18 == NULL ? (uint64_t)v14 : (uint64_t)v18) : (uint64_t)v14);
        }
    }
    v19 = ((char *)((void *)self)) + 48;
    v20 = sub_14523f890(((void *)(self->f0x10_64)));
    ((void (*)(FD_ANYARGS))sub_141256450)(v19, v14, 1, sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))), v20, 0,   &v21);
    if (!v15) {
        v21 = (struct s_144994280_39 *)sub_14111a1a0(*(uint32_u *)&local_f0[56], *(uint32_u *)&local_f0[60]);
        if (v21 != NULL && v21->f0x10_32 == 2) {
            v22 = (void *)v21->f0x18_64;
            if (v22 != NULL) {
                *(ptr_u *)local_a8 = (void *)sub_1449947c0;
                *(uint32_u *)&local_a8[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, local_a8, 16);
                *(ptr_u *)&local_78[24] = (void *)sub_1403b5120;
                v23 = *(uint128_u *)local_78;
                v24 = *(uint64_u *)&local_78[16];
                *(uint64_u *)&local_98[24] = *(uint64_u *)&local_78[24];
                *(uint64_u *)&local_98[16] = v24;
                *(uint128_u *)local_98 = v23;
                v25 = VCALL(v22, 5)(v22);
                v26 = VCALL(v22, 4)(v22);
                ((void (*)(FD_ANYARGS))sub_1412582b0)(v19, (uint32_t)v26, (uint32_t)v25, local_98, 1,   &v21);
            }
        }
    }
    if (v4->f0xfc_32 == 0x407ce5ef) {
        v4->f0xfc_64 = 0x407ce5ef00000000;
        v21 = (struct s_144994280_39 *)0x407ce5ef00000000;
    }
    if (v13) {
        local_158 = 0;
        local_170 = 0;
        local_178 = 0;
        local_160 = 0;
        local_168 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        v27 = NULL;
        v28 = v12;
    } else {
        v27 = (struct s_144994280_40 *)class_1466a69c0__vf1((struct class_1466a69c0 *)local_148);
        if (v27 == NULL) {
            local_160 = 0;
            v29 = 0;
            v30 = 0;
        } else {
            v29 = v27->f0x10_64;
            v30 = v27->f0x18_64;
            local_160 = v27->f0x20_64;
        }
        v28 = v12;
        v31 = (struct s_144994280_41 *)sub_1404a94d0(*(uint32_u *)&local_148[12], *(uint32_u *)&local_148[16]);
        local_158 = (uint64_t)v31;
        v32 = v29 | v30;
        if (v32 != 0) {
            local_178 = v29;
            local_170 = v30;
            v33 = (v32 & 0xffffffffffffff00) | 1;
            local_168 = v33;
        } else if (v31 == NULL || (v31->f0x10_32 == 0 && v31->f0x14_32 == 0)) {
            local_170 = 0;
            local_178 = 0;
            local_168 = 0;
        } else {
            local_170 = 0;
            local_178 = 0;
            v34 = (v32 & 0xffffffffffffff00) | 1;
            local_168 = v34;
        }
    }
    v35 = (struct s_1412759d0_3 *)sub_1403dde50(((void *)(self->f0x10_64)));
    v36 = sub_14523f890(((void *)(self->f0x10_64)));
    v37 = (struct s_141254e70_0 *)self->f0x68_64;
    if (v37 != NULL) {
        local_150 = (uint64_t)v27;
        if (v28 == 0) {
            v38 = 0;
        } else {
            v38 = sub_1404a94d0(*(uint32_u *)&local_148[12], *(uint32_u *)&local_148[16]);
        }
        v39 = v4->f0x20_64;
        v40 = (struct s_1450bc1b0_1 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
        sub_141254e70(v37, v40, v5, v39, local_178, local_170, local_160, v38, ((uint64_t)(v35)), v36, (uint8_t)local_168);
        v27 = (struct s_144994280_40 *)local_150;
    }
    if (v5 != NULL) {
        sub_142132570(((struct s_140051d40_34 *)(v5->f0x8_64)), ((struct s_1412759d0_0 *)(v5->f0xb8_64)), v35, v4->f0xf0_32, ((uint64_t)(v27)));
    }
    v3 = (struct s_144994280_34 *)sub_141254df0(v27, ((struct s_1401b6170_1 *)(local_158)));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v3 = (struct s_144994280_34 *)VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feef48, 0);
    }
    return (uint64_t)v3;
}
