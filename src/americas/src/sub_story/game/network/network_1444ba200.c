#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444ba200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/peds/peds_1455ceae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1444ba200(void *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v3, v8, v11, v15, v27, v29, v33;
    int32_t v2;
    struct s_1444ba200_33 *v4;
    uint64_t v5, v6, v14, v16, v17, v18, v19, v23, v25, v32, v34, v35, v36, v37, v38, v39, v40;
    struct s_1444ba200_34 *v7;
    uint16_t v9, v10, v28;
    uint8_t v12, v13, v24, v30, v31;
    struct s_1444ba200_35 *v20;
    void *v21, *v22;
    struct s_1444ba200_36 *v26;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a5;
    v2 = a6;
    local_50 = (uint64_t)a4;
    local_58 = (uint64_t)a3;
    v3 = *(uint32_u *)(a1 + ((int64_t)v2 << 2) + 96) & v1;
    if (__builtin_expect(!!((((uint8_t)v3 == 0) | (v3 < 256)) != 0), 1)) {
        return v2;
    }
    v4 = *(ptr_u *)(a1 + ((int64_t)v2 << 3) + 48);
    v5 = sub_1455ceae0();
    if ((uint32_t)v5 != -1) {
        v6 = (uint32_t)v5;
        v7 = *(ptr_u *)(v4->f0x0_64 + (v6 << 3));
        if (v7 == NULL) {
            return v5;
        }
        v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4600);
        if (v8 == 1) {
            v9 = v7->f0x36_16;
            v10 = v7->f0x16_16;
            if (v10 != 0) {
                v11 = v10;
            } else {
                v12 = v7->f0x35_8;
                v11 = (v7->f0x14_16 != 0 ? 0 : ((v12 & 1) != 0 ? 0 : (uint32_t)v7->f0x30_8 << 7)) | ((uint32_t)v12 >> 1);
            }
            if (v11 == v9) {
                return v5;
            }
        } else if (v8 == 2) {
            if (v7->f0x16_16 == 0) {
                v13 = v7->f0x35_8;
                if (((v7->f0x14_16 != 0 ? 0 : ((v13 & 1) != 0 ? 0 : (uint32_t)v7->f0x30_8 << 7)) | ((uint32_t)v13 >> 1)) == 0) {
                    return v5;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), a3, a4);
        v14 = sub_145030a20();
        if (v14 != 0) {
            ((fn_t)v14)(v6);
        }
        v15 = (uint32_t)sub_144ebe510() - 1;
        if (v15 > 5) {
            return v15;
        }
        switch ((uint64_t)v15) {
        case 0:
            return sub_1443c5d50(v7, a2, v1, 0);
        case 1:
            v16 = v1;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            return sub_1443c6250(v7, a2, v16, v17);
        case 2:
            v18 = v1;
            v19 = 0;
            sub_1443c5d50(v7, a2, v18, v19);
            v16 = v1;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            return sub_1443c6250(v7, a2, v16, v17);
        case 3:
            sub_1443c5d50(v7, a2, v1, 0);
            break;
        case 4:
            break;
        case 5:
            v18 = v1;
            v19 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_1443c5d50(v7, a2, v18, v19);
            v16 = v1;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            return sub_1443c6250(v7, a2, v16, v17);
        default:
            __unreachable();
        }
        v16 = v1;
        v17 = 0;
        return sub_1443c6250(v7, a2, v16, v17);
    }
    if (v4->f0x8_16 == 0) {
        return v5;
    }
    v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v21 = (void *)v20 + 4600;
    v22 = (void *)v20 + 4792;
    v23 = 0;
    v24 = 0;
    v25 = (uint64_t)a4;
    do {
        v26 = *(ptr_u *)(v4->f0x0_64 + (v23 << 3));
        if (v26 == NULL) goto continue_b36;
        v27 = *(uint32_u *)v21;
        if (v27 == 1) {
            v28 = v26->f0x16_16;
            if (v28 != 0) {
                v29 = v28;
            } else {
                v30 = v26->f0x35_8;
                v29 = (v26->f0x14_16 != 0 ? 0 : ((v30 & 1) != 0 ? 0 : (uint32_t)v26->f0x30_8 << 7)) | ((uint32_t)v30 >> 1);
            }
            if (v29 == v26->f0x36_16) goto continue_b36;
        } else if (v27 == 2 && v26->f0x16_16 == 0) {
            v31 = v26->f0x35_8;
            if (((v26->f0x14_16 != 0 ? 0 : ((v31 & 1) != 0 ? 0 : (uint32_t)v26->f0x30_8 << 7)) | ((uint32_t)v31 >> 1)) == 0) goto continue_b36;
        }
        if ((v24 & 1) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(*(uint64_u *)v22, a3, a4);
            v25 = __clobbered_r9;
        }
        v32 = sub_145030a20();
        if (v32 != 0) {
            ((fn_t)v32)((uint32_t)v23);
            v25 = __clobbered_r9;
        }
        v24 = 1;
        v33 = (uint32_t)sub_144ebe510() - 1;
        if (v33 > 5) goto continue_b36;
        switch ((uint64_t)v33) {
        case 0:
            sub_1443c5d50(v26, a2, v1, 0);
            v25 = __clobbered_r9;
            goto continue_b36;
        case 1:
            goto L_b34;
        case 2:
            sub_1443c5d50(v26, a2, v1, 0);
            v25 = __clobbered_r9;
            goto L_b34;
        case 3:
            sub_1443c5d50(v26, a2, v1, 0);
            v34 = v1;
            v35 = 0;
            break;
        case 4:
            v34 = v1;
            v35 = 0;
            break;
        case 5:
            sub_1443c5d50(v26, a2, v1, (v25 & 0xffffffffffffff00) | 1);
            v36 = __clobbered_r9;
            v37 = v1;
            v38 = (v36 & 0xffffffffffffff00) | 1;
            sub_1443c6250(v26, a2, v37, v38);
            v25 = __clobbered_r9;
            goto continue_b36;
        default:
            __unreachable();
        }
        sub_1443c6250(v26, a2, v34, v35);
        v25 = __clobbered_r9;
        goto continue_b36;
    L_b34:
        v39 = v1;
        v40 = (v25 & 0xffffffffffffff00) | 1;
        sub_1443c6250(v26, a2, v39, v40);
        v25 = __clobbered_r9;
    continue_b36:
        v5 = v4->f0x8_16;
        v23 = v23 + 1;
    } while (v23 < v5);
    return v5;
}
