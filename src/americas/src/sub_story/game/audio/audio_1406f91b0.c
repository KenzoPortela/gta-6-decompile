#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406f91b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ef120.h"
#include "americas/src/sub_story/game/audio/audio_1424292b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_1406f91b0(struct s_1406f91b0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v13, *v21;
    struct s_140cb1fd0_0 *v2;
    uint32_t v3, v9, v10, v11, v12, v16, v18, v19, v20, v27, v28, v29;
    uint64_t v5, v7, v8, v14, v15, v24, v25, v26, v30;
    struct s_1406f91b0_32 *v6;
    struct s_1406f91b0_34 *v17;
    struct s_1451e3ff0_1 *v22;
    int32_t v23;
    uint8_t local_d8[36];
    uint32_t local_b4;
    uint8_t local_b0[20];
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[64];

    v1 = (void *)a1->f0x78_64;
    v2 = (struct s_140cb1fd0_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_88 = 16;
    v3 = a1->f0x30_32;
    if (v3 != 0) {
        v4 = (void *)a1 + 52;
        v5 = (uint64_t)v3 << 2;
        if (v3 > 16) {
            *(uint32_u *)local_88 = v3;
        }
        memcpy(local_80, v4, v5);
        v6 = *(ptr_u *)&g_1499fc910;
        v7 = (uint64_t)local_d8 + v5 + 88;
        *(uint32_u *)&local_88[4] = v3;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(local_d8 + v8 + 88);
            if (v9 == 0x1ffff) goto continue_b9;
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
            if ((v9 ^ v11) > 0x1ffff) goto continue_b9;
            v12 = v6->f0x30_32;
            if ((v11 & v12) != v12) goto continue_b9;
            v13 = (void *)v6->f0x0_64;
            if (v13 == NULL) goto continue_b9;
            if (*(uint8_t *)(v13 + v10 * v6->f0x8_32 + 5148) != 1) goto continue_b9;
            v14 = (uint64_t)local_80 + v8;
            if (v14 + 4 != v7) {
                v15 = v5 - 4;
                do {
                    v16 = *(uint32_u *)(local_d8 + v8 + 92);
                    if (v16 != 0x1ffff) {
                        v17 = *(ptr_u *)&g_1499fc910;
                        v18 = v16 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((v19 ^ v16) <= 0x1ffff && (v20 = v17->f0x30_32, (v19 & v20) == v20)) {
                            v21 = (void *)v17->f0x0_64;
                            if (v21 != NULL) {
                                if (*(uint8_t *)(v21 + v18 * v17->f0x8_32 + 5148) != 0) goto continue_b32;
                            }
                        }
                    }
                    *(uint32_u *)v14 = v16;
                    v14 = v14 + 4;
                continue_b32:
                    v8 = v8 + 4;
                } while (v15 != v8);
            }
            if (v14 == v7) break;
            memmove(v14, v7, (*(uint32_u *)&local_88[4] - (uint64_t)v3) << 2);
            *(uint32_u *)&local_88[4] = *(uint32_u *)&local_88[4] - (uint32_t)((v7 - v14) >> 2);
            break;
        continue_b9:
            v8 = v8 + 4;
        } while (v5 != v8);
    }
    a1->f0x30_32 = 0;
    v22 = (struct s_1451e3ff0_1 *)a1->f0x0_64;
    if (v22 != NULL) {
        v23 = (uint32_t)sub_145352f90(v22);
        if (v23 < 1) {
            v24 = 0xffffffffffffffff;
        } else {
            v25 = 0;
            v26 = (uint32_t)(v23 - 1);
            do {
                v27 = (uint32_t)(v25 + v26) >> 1;
                v28 = (uint32_t)sub_145352f70(v22, v27);
                if (v28 < a2) {
                    v25 = v27 + 1;
                } else {
                    if (v28 <= a2) {
                        sub_1451e3fc0(&local_b4, v22, v27);
                        v24 = (uint64_t)local_b4 | 0xffffffff00000000;
                        goto L_b20;
                    }
                    v26 = v27 - 1;
                }
            } while ((int32_t)v25 <= (int32_t)v26);
            v24 = 0xffffffffffffffff;
        }
    L_b20:
        *(uint32_u *)&local_b0[8] = 0;
        local_90 = v24;
        sub_145213ee0(&local_90, &local_98);
        v29 = local_98;
        *(uint32_u *)&local_b0[12] = v29;
        v30 = sub_144dd3550(sub_144ddb100(0), v29, 168);
        if (v30 != 0) {
            *(uint64_u *)local_b0 = v30;
            *(uint32_u *)&local_b0[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(0) + 172) << 2));
            sub_1406f9460(a1, v2, local_b0);
        }
    }
    sub_1410ef180(local_88, v2);
    a1->f0x80_32 = a2;
    return;
}

void sub_1406f9460(struct s_1406f9460_0 *a1, struct s_14102c500_0 *a2, void *a3)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v4, v6, v9, v10;
    struct s_144dd3390_0 *v3;
    uint64_t v5, v7;
    struct s_1406f9460_32 *v8;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = *(ptr_u *)a3;
    if ((uint32_t)sub_145352f90(v1) == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        sub_1451e3fc0(&local_6c, v1, v2);
        *(uint128_t *)local_68 = 0;
        v3 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v4 = local_6c;
        if ((uint8_t)sub_144dd3360(v3, v4, local_68) == 0) goto continue_b7;
        if ((uint32_t)sub_144dd3460(*(uint64_u *)local_68, *(uint64_u *)&local_68[8]) != 210) {
            sub_1406f9590(a1->f0x78_64, v4);
        } else {
            if (a1->f0x30_32 == a1->f0x2c_32) goto continue_b7;
            v5 = sub_14102c500(a2, v4, (__clobbered_r8 & 0xffffffffffff0000) | 513, 0);
            if (v5 != 0) {
                v6 = a1->f0x30_32;
                a1->f0x30_32 = v6 + 1;
                v7 = (uint64_t)a1 + ((uint64_t)v6 << 2) + 52;
                *(uint32_u *)v7 = 0x1ffff;
                v8 = *(ptr_u *)&g_1499fc910;
                v9 = (uint32_t)((v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                *(uint32_u *)v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            }
        }
    continue_b7:
        v1 = *(ptr_u *)a3;
        v10 = v2 + 1;
        if (v10 < (uint32_t)sub_145352f90(v1)) {
            v2 = v10;
        } else {
            break;
        }
    }
    return;
}

void sub_1406f9590(void *a1, uint32_t a2)
{
    struct s_144dd2e20_1 *v1, *v2;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = (struct s_144dd2e20_1 *)VCALL(a1, 39)(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a2, local_58) != 0) {
        if ((uint8_t)sub_144dd33e0(*(uint64_u *)local_58, *(uint64_u *)&local_58[8], 16, 0) != 0) {
            sub_144dd3330(*(uint32_u *)(sub_144dd3550(sub_144ddb100(0), a2, 16) + 16), &local_5c);
            v2 = (struct s_144dd2e20_1 *)sub_144dd2dc0(local_5c, v1, 0);
            v1 = v2 != NULL ? v2 : v1;
        }
    }
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1424292b0;
    *(ptr_u *)local_48 = v1;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_48[8] = a2;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}
