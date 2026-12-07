#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175aa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/renderer/renderer_141567a50.h"
#include "americas/src/sub_story/game/camera/camera_14488cd60.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146703af0::vf41(uint64_t a2, uint32_t a3)
{
    if (a3 != 3 || (this->f0x88_8 & 0x20) != 0) {
        return;
    }
    sub_14175aa50(this); return;
}

uint64_t sub_14175aa50(struct class_146703af0 *a1)
{
    struct s_14175aa50_32 *v1;
    uint64_t v2, v17, v23;
    void *v3, *v12;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v24;
    struct s_140315fb0_0 *v11;
    struct s_14175aa50_33 *v13;
    struct s_14175aa50_34 *v14, *v22, *v27;
    uint32_t v15, v16, v18, v20, v26;
    uint16_t v19;
    uint128_t v21, v28;
    struct s_14175aa50_36 *v25;
    uint64_t local_e0;
    uint8_t local_d8[72];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_14175aa50_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14175aa50_32 *)sub_144d9fa40(v1->f0x9c_32);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
    v3 = ((char *)((void *)v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return (uint64_t)v1;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct class_146401200 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v6 << 3) + 160)));
    if (v11 == NULL) {
        return (uint64_t)v1;
    }
    v12 = ((char *)((void *)a1)) + 152;
    v1 = (struct s_14175aa50_32 *)sub_145227d00(((struct s_1403805c0_0 *)(v12)), local_d8);
    v13 = ((struct s_140240890_32 *)(*(ptr_u *)local_d8));
    if (v13 == NULL) {
        return (uint64_t)v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 17))(v13)   == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13)   != 24) {
            v1 = (struct s_14175aa50_32 *)VCALL(v13, 6)(v13);
            if ((uint32_t)(uint64_t)v1 != 6) {
                return (uint64_t)v1;
            }
        }
    }
    sub_140a19370(((struct s_140a19370_0 *)(local_d8)));
    v14 = (struct s_14175aa50_34 *)a1->f0x8_64;
    *(uint8_t *)&local_d8[70] = v14->f0x60_8;
    *(uint8_t *)&local_d8[71] = v14->f0x64_8;
    *(uint8_t *)&local_d8[69] = v14->f0x68_8;
    v15 = v14->f0x78_32;
    v16 = (v15 >> 2) & 1;
    v17 = (v15 & 1) << 4;
    v18 = ((v15 << 5) & 0x40) | v16;
    *(uint32_u *)&local_d8[56] = v17 + (((v15 & 8) << 9) | v18) + 1024;
    if (v14->f0x7c_8 == 1) {
        v19 = v14->f0x80_16;
    } else {
        v19 = 3;
    }
    *(uint16_u *)&local_d8[66] = v19;
    v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13, v17, v16, v18);
    if (v20 == 24) {
        sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_e0);
        sub_1403839b0(v13, local_58, local_e0, 0);
        v21 = *(uint128_t *)&local_58[16];
        v22 = (struct s_14175aa50_34 *)a1->f0x8_64;
        v23 = (uint64_t)local_78;
    } else {
        if (v20 != 6) {
            v1 = (struct s_14175aa50_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v12)));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v24 = *(uint8_t *)(((char *)((void *)v1)) + 48);
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
            v26 = (uint32_t)(((uint64_t)v1 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_d8[48] = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
            v27 = (struct s_14175aa50_34 *)a1->f0x8_64;
            local_88 = *(uint128_t *)(((char *)((void *)v27)) + 80);
            sub_1412d2560(local_d8, &local_88);
            *(uint32_u *)&local_d8[52] = v27->f0x48_32;
            v1 = (struct s_14175aa50_32 *)sub_1451d3090(v11, ((struct s_140315ed0_1 *)(local_d8)));
            return (uint64_t)v1;
        }
        v21 = *(uint128_t *)(sub_14488cd60(((struct s_14023e560_33 *)(v13->f0x8_64)), ((struct s_14023cbc0_0 *)(v13->f0x48_64))) + 432);
        v22 = (struct s_14175aa50_34 *)a1->f0x8_64;
        v23 = (uint64_t)local_68;
    }
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v23 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v21), *(uint128_u *)(((char *)((void *)v22)) + 80));
    sub_1412d2560(local_d8, ((void *)(v23)));
    v1 = (struct s_14175aa50_32 *)sub_1451d3090(v11, ((struct s_140315ed0_1 *)(local_d8)));
    return (uint64_t)v1;
}
