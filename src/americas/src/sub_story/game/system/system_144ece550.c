#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_14006fec0.h"
#include "americas/src/sub_story/game/audio/audio_14006fef0.h"
#include "americas/src/sub_story/game/audio/audio_14006ff20.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/scene/scene_140c32770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/network/network_144da4e20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/system/system_144ece9d0.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"

int32_t sub_144ece550(struct s_144ece550_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ece590(sub_144ece580(a1->f0x8_64));
    a1->f0x4ea_8 = (a1->f0x4ea_8 & 0xfe) | (uint8_t)v1;
    return v1;
}

void *sub_144ece580(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    return (void *)(*(uint8_t *)(v1 + 48) == 2 ? v1 : 0);
}

int32_t sub_144ece590(struct s_144ece590_0 *a1)
{
    uint64_t v1, v2, v4, v17, v18, v19, v27, v29, v30, v35, v36, v40, v44, v45, v49;
    uint32_t v3, v5, v7, v9, v31, v32, v37, v38, v41, v46, v47;
    struct s_144ece590_33 *v6;
    struct s_144ece590_34 *v8;
    int32_t v10, v13, v14, v16, v22;
    struct s_144ece590_36 *v11, *v39, *v48;
    struct s_144ece590_37 *v12;
    int64_t v15, v23, v25;
    void *v20, *v33, *v42;
    uint16_t v21, v28;
    int16_t v24;
    struct s_144ece590_38 *v26;
    struct s_144ece590_42 *v34;
    struct s_144ece590_44 *v43;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[56];
    uint64_t local_60;

    v1 = *(uint64_u *)(a1->f0x0_64 + 152);
    if (v1 != (uint64_t)sub_144da4a20) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = sub_144da4a20(a1);
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144ece9d0(v3) == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (*(uint64_u *)(sub_144e34680(v3) + 16) == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    local_60 = 0;
    if ((uint8_t)sub_14006ff20(a1, &local_60, 0) == 0) {
        v5 = v3;
        v4 = 0;
    } else {
        v6 = (struct s_144ece590_33 *)local_60;
        *(ptr_u *)&local_98[16] = a1;
        v7 = v6->f0x4_32;
        if (v7 == 0) {
            v5 = v3;
            a1 = *(ptr_u *)&local_98[16];
            v4 = 0;
        } else {
            v8 = (struct s_144ece590_34 *)v6->f0x8_64;
            *(ptr_u *)&local_98[48] = (void *)v8 + (uint64_t)v7 * 12;
            *(uint64_u *)&local_98[24] = *(uint64_u *)(sub_144e25990(v3) + 24);
            *(uint64_u *)&local_98[40] = sub_144e68150(v3);
            *(uint64_u *)&local_98[32] = v2;
            v4 = 0;
            do {
                if (v8->f0xa_8 != 1) goto L_b10;
                v9 = v8->f0x0_32;
                if (v9 == 0) goto L_b10;
                *(uint32_u *)local_a8 = 0xffffffff;
                if ((uint8_t)sub_14006feb0(*(uint64_u *)v2, v9, local_a8) == 0) goto L_b10;
                v10 = *(uint32_u *)local_a8;
                v11 = *(ptr_u *)v2;
                v12 = (struct s_144ece590_37 *)sub_144da1090(v11, (uint32_t)v10, local_98);
                v13 = v12->f0x4e_16 - (uint32_t)v12->f0x48_16;
                v14 = v13 + v10;
                if (v13 >= 1) {
                    v15 = v10;
                    do {
                        if (*(uint16_u *)((int64_t)(int32_t)v11->f0x1d8_32 * 96 + v11->f0x0_64 + (v15 << 1) + 48) != 0xffff) {
                            sub_144da4e20(v11, (uint32_t)v15);
                        }
                        v15 = v15 + 1;
                    } while (v15 < v14);
                }
                v16 = 0xffffffff;
                for (;;) {
                    v17 = v11->f0x1b0_64;
                    v18 = (int64_t)v16 << 2;
                    v19 = v18 - ((uint64_t)v11->f0x1ac_32 << 2) + 4;
                    v20 = (void *)(v17 + v18);
                    do {
                        if (v19 != 0) goto continue_144ece749;
                    L_144ece7e0:
                        v21 = v8->f0x8_16;
                        v4 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                        if (v21 == 0 || v21 >= (uint16_t)f32_to_i32_trunc(*(float_u *)(*(uint64_u *)&local_98[40] + 1284))) goto L_b10;
                        sub_140c32770(*(uint64_u *)(*(uint64_u *)&local_98[24] + 368), (uint32_t)v10, 2);
                        v8->f0xa_8 = 0;
                        goto L_b10;
                    continue_144ece749:
                        v20 = v20 + 4;
                        v19 = v19 + 4;
                        v22 = *(int16_u *)v20;
                    } while (v10 > v22 || v14 <= v22);
                    v23 = (uint64_t)v20 - v17;
                    v16 = v23 >> 2;
                    if ((uint32_t)((uint64_t)v23 >> 2) == -1) goto L_144ece7e0;
                    v24 = *(uint16_u *)(v17 + ((uint64_t)(uint32_t)((uint64_t)v23 >> 2) << 2) + 2);
                    v25 = (uint32_t)v24;
                    v26 = (struct s_144ece590_38 *)sub_144da1090(v11, (uint32_t)v24, local_98);
                    v27 = v26->f0x4e_16;
                    v28 = v26->f0x48_16;
                    if ((int32_t)((uint32_t)(v27 + v25) - v28) <= v24) continue;
                    v29 = (int64_t)v24 + 24;
                    v30 = v27 - v28;
                    do {
                        if (*(uint16_u *)((int64_t)(int32_t)v11->f0x1d8_32 * 96 + v11->f0x0_64 + (v29 << 1)) != 0xffff) {
                            sub_144da4e20(v11, (uint32_t)v25);
                        }
                        v29 = v29 + 1;
                        v25 = (uint32_t)v25 + 1;
                        v30 = v30 - 1;
                    } while (v30 != 0);
                    v2 = *(uint64_u *)&local_98[32];
                }
            L_b10:
                v8 = (void *)v8 + 12;
            } while ((uint64_t)v8 != *(uint64_u *)&local_98[48]);
            a1 = *(ptr_u *)&local_98[16];
            v5 = a1->f0x9c_32;
        }
    }
    *(uint128_t *)local_98 = 0;
    sub_14006fec0(v5, local_98);
    v31 = *(uint32_u *)&local_98[4];
    v32 = a1->f0x9c_32;
    if (v31 != 0) {
        v33 = *(ptr_u *)&local_98[8];
        v34 = *(ptr_u *)(sub_144e25990(v32) + 24);
        v35 = (uint64_t)v31 << 2;
        v36 = 0;
        do {
            v37 = *(uint32_u *)(v33 + v36);
            if (v37 == 0) goto continue_b44;
            *(uint32_u *)local_a8 = 0xffffffff;
            if ((uint8_t)sub_14006feb0(*(uint64_u *)v2, v37, local_a8) != 0) {
                v38 = *(uint32_u *)local_a8;
                v39 = *(ptr_u *)v2;
                sub_14555f540(v39, v38, v39);
                sub_140c32770(v34->f0x170_64, v38, 2);
                v4 = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
        continue_b44:
            v36 = v36 + 4;
        } while (v35 != v36);
        v40 = a1->f0x9c_32;
    } else {
        v40 = v32;
    }
    *(uint128_t *)local_a8 = 0;
    sub_14006fef0(v40, local_a8);
    v41 = *(uint32_u *)&local_a8[4];
    v42 = *(ptr_u *)&local_a8[8];
    if (v41 != 0) {
        v43 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
        v44 = (uint64_t)v41 << 2;
        v45 = 0;
        do {
            v46 = *(uint32_u *)(v42 + v45);
            if (v46 == 0) goto continue_b50;
            local_ac = 0xffffffff;
            if ((uint8_t)sub_14006feb0(*(uint64_u *)v2, v46, &local_ac) != 0) {
                v47 = local_ac;
                v48 = *(ptr_u *)v2;
                sub_14555f540(v48, v47, v48);
                sub_140c32770(v43->f0x170_64, v47, 2);
                v4 = ((uint64_t)v47 & 0xffffffffffffff00) | 1;
            }
        continue_b50:
            v45 = v45 + 4;
        } while (v44 != v45);
        v42 = *(ptr_u *)&local_a8[8];
    }
    *(uint32_u *)&local_a8[4] = 0;
    if (v42 != NULL) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&local_98[4] = 0;
    v49 = *(uint64_u *)&local_98[8];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
