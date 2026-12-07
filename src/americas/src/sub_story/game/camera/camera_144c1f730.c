#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1f730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"

void sub_144c1f730(struct s_144c1f730_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144c1f790_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1f790_0 *)sub_14133bbd0(local_20);
        if (v3 != NULL) {
            sub_144c1f790(v3, a2, a3); return;
        }
    }
    return;
}

float sub_144c1f790(struct s_144c1f790_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t xmm6;
    struct s_144c1f790_33 *v1;
    int16_t v2, v3, v23, v30;
    int32_t v4;
    struct s_144c1f790_36 *v5;
    uint16_t v6, v33;
    uint32_t v7, v11, v19, v22, v26, v27, v29, v37;
    uint128_t v8, v9, v10, v16, v17, v39;
    v256_t v12, v13, v14, v15;
    uint64_t v18, v20, v25, v34, v36;
    void *v21, *v24, *v32, *v38, *v40;
    bool v28;
    struct s_144c1f790_37 *v31;
    struct s_144c1f790_38 *v35;
    uint8_t local_90[32];

    if ((a1->f0xb0_8 & 0x10) == 0) {
        return 0.0f;
    }
    v1 = (struct s_144c1f790_33 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    if (v1->f0x170_64 == 0) {
        return 0.0f;
    }
    if (a2 == 0) {
        sub_145351650(local_90, v1);
        v2 = *(uint16_u *)&local_90[8];
        v3 = *(uint16_u *)&local_90[10];
        if (v2 >= v3) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)(*(uint64_u *)local_90 + 368);
            if (v5 == NULL) {
                v6 = ~(uint32_t)(uint16_t)v2 + (uint16_t)v3;
                if (a3 == 0) {
                    v4 = (uint32_t)v6 + 1;
                } else {
                    v7 = (uint32_t)v6 & 0xfffffff8;
                    v8 = 0;
                    v9 = 0;
                    v10 = v_add16x8(v_shuffle16x8((uint128_t)(uint16_t)v2, (uint128_t)(uint16_t)v2, 0, 0, 0, 0, 0, 0, 0, 0), u128(0x7000600050004, 0x3000200010000));
                    v11 = (uint32_t)((uint64_t)v6 + 8) & 0xfffffff8;
                    do {
                        v12 = concat256_128(v9, v8);
                        v13 = v_add32x8(v12, and256(v_zext16to32x8(v_eq16x8(v10, 0) ^ v_eq32x4(xmm6, xmm6)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)));
                        v8 = trunc128_256(v13);
                        v9 = extract128_256(v13, 128);
                        v10 = v_add16x8(v10, u128(0x8000800080008, 0x8000800080008));
                        v11 = v11 - 8;
                    } while (v11 != 0);
                    v14 = or256(v_shuffle32x8(zext256_32(v7), zext256_32(v7), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
                    v15 = v_select32x8(v_eq32x8(v14, v_umin32x8(v14, v_shuffle32x8(zext256_16(v6), zext256_16(v6), 0, 0, 0, 0, 0, 0, 0, 0))), v13, v12);
                    v16 = v_add32x4(v_shuffle32x4(extract128_256(v15, 128), trunc128_256(v15), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v15, 128), trunc128_256(v15), 1, 3, 5, 7));
                    v17 = v_add32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v4 = v_add32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                }
                *(uint16_u *)&local_90[8] = v3;
            } else if (a3 == 0) {
                v18 = (uint16_t)v2;
                v4 = 0;
                do {
                    v19 = v18 + 1;
                    v4 = v4 + 1;
                    *(uint16_u *)&local_90[8] = v19;
                    if ((int16_t)v19 >= v3) {
                        v20 = v19;
                        goto continue_b28;
                    }
                    v21 = (void *)v5->f0x158_64;
                    v20 = (int64_t)(int16_t)v18 + 1;
                    v22 = (uint32_t)v18 + 2;
                    for (;;) {
                        v23 = *(uint16_u *)(v21 + (uint64_t)(uint32_t)v20 * 24 + 8);
                        if (v23 != -1 && *(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)v23 << 1)) != 0xffff) break;
                        *(uint16_u *)&local_90[8] = v22;
                        v20 = v20 + 1;
                        if ((uint64_t)v3 == v20) goto L_b32;
                        v22 = v22 + 1;
                    }
                continue_b28:
                    v18 = (uint32_t)v20;
                } while ((int16_t)v20 < v3);
            } else {
                v24 = (void *)v5->f0x158_64;
                v25 = (uint16_t)v2;
                v4 = 0;
                do {
                    v26 = (uint32_t)v25 + 1;
                    v27 = (int16_t)v25;
                    v28 = *(uint16_u *)(v24 + (uint64_t)v27 * 24 + 8) == 0;
                    *(uint16_u *)&local_90[8] = v26;
                    v4 = v4 + 1 - (uint32_t)v28;
                    if ((int16_t)v26 >= v3) {
                        v25 = v26;
                        continue;
                    }
                    v25 = (int64_t)(int16_t)v25 + 1;
                    v29 = v27 + 2;
                    for (;;) {
                        v30 = *(uint16_u *)(v24 + (uint64_t)(uint32_t)v25 * 24 + 8);
                        if (v30 != -1 && *(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)v30 << 1)) != 0xffff) break;
                        *(uint16_u *)&local_90[8] = v29;
                        v25 = v25 + 1;
                        if ((uint64_t)v3 == v25) goto L_b32;
                        v29 = v29 + 1;
                    }
                } while ((int16_t)v25 < v3);
            }
        }
    L_b32:
        v31 = *(ptr_u *)&local_90[16];
        if (v31 == NULL) {
            if (v4 < 1) {
                return 0.0f;
            }
            return (float)v4 / (float)(int64_t)(uint64_t)(*(int16_u *)(v1->f0x1a8_64 + 52) - (uint32_t)a3);
        }
        v32 = *(ptr_u *)&local_90[24];
        v33 = *(uint16_u *)v32;
        *(uint16_u *)v32 = v33 - 1;
        if (v33 != 1) {
            if (v4 < 1) {
                return 0.0f;
            }
            return (float)v4 / (float)(int64_t)(uint64_t)(*(int16_u *)(v1->f0x1a8_64 + 52) - (uint32_t)a3);
        }
        v34 = v31->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v35->f0x1440_8 = 1;
            v36 = sub_1400063f0();
            v35->f0x1438_64 = v36;
        } else {
            v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v36 != v34) {
            sub_1402c59f0(v31);
        }
        if (v4 < 1) {
            v37 = 0;
        } else {
            v37 = as_u32((float)v4 / (float)(int64_t)(uint64_t)(*(int16_u *)(v1->f0x1a8_64 + 52) - (uint32_t)a3));
        }
    } else {
        v38 = (void *)v1->f0x8_64;
        v39 = VCALL(v38, 6)(v38);
        v40 = *(ptr_u *)(v1->f0x1a8_64 + 16);
        v37 = as_u32(as_f32((uint32_t)v39) / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v40, 6))(v40)));
    }
    return as_f32(v37);
}
