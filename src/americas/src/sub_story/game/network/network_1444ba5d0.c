#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444ba5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1444ba200.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1444ba5d0(void *a1, uint64_t a2, struct s_1444ba5d0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v9, v11, v13, v19, v22;
    uint64_t v2, v8, v18, v20, v21, v23, v24, v25, v26;
    struct s_1444ba5d0_33 *v4;
    struct s_1444ba5d0_34 *v5;
    void *v6, *v7, *v16, *v17;
    struct s_1444ba5d0_35 *v10;
    uint16_t v12;
    uint8_t v14, v15;
    uint8_t local_78;
    uint8_t local_70;

    v1 = a6;
    v2 = a5;
    v3 = *(uint32_u *)(a1 + (v2 << 2) + 96) & a4;
    if ((((uint8_t)v3 == 0) | (v3 < 256)) != 0) {
        return;
    }
    v4 = *(ptr_u *)(a1 + (v2 << 3) + 48);
    if (v4->f0x8_16 == 0) {
        return;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = (void *)v5 + 4600;
    v7 = (void *)v5 + 4792;
    v8 = 0;
    v9 = 0xfffffffe;
    do {
        v10 = *(ptr_u *)(v4->f0x0_64 + (v8 << 3));
        if (v10 == NULL) goto continue_b31;
        v11 = *(uint32_u *)v6;
        if (v11 == 1) {
            v12 = v10->f0x16_16;
            if (v12 != 0) {
                v13 = v12;
            } else {
                v14 = v10->f0x35_8;
                v13 = (v10->f0x14_16 != 0 ? 0 : ((v14 & 1) != 0 ? 0 : (uint32_t)v10->f0x30_8 << 7)) | ((uint32_t)v14 >> 1);
            }
            if (v13 == v10->f0x36_16) goto continue_b31;
        } else if (v11 == 2 && v10->f0x16_16 == 0) {
            v15 = v10->f0x35_8;
            if (((v10->f0x14_16 != 0 ? 0 : ((v15 & 1) != 0 ? 0 : (uint32_t)v10->f0x30_8 << 7)) | ((uint32_t)v15 >> 1)) == 0) goto continue_b31;
        }
        if (v10->f0x14_16 == 0 && (v10->f0x35_8 & 1) == 0) goto continue_b31;
        if (v9 != -1) {
            v16 = (void *)a3->f0x0_64;
            v17 = (void *)a3->f0x8_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(*(uint64_u *)v7, v16, v17);
        }
        v18 = sub_145030a20();
        if (v18 != 0) {
            ((fn_t)v18)((uint32_t)v8);
        }
        v19 = (uint32_t)sub_144ebe510() - 1;
        if (v19 > 5) {
            v9 = 0xffffffff;
            goto continue_b31;
        }
        switch ((uint64_t)v19) {
        case 0:
            sub_145030ac0(v10, a2, a4, v1, 1, 0);
            v9 = 0xffffffff;
            goto continue_b31;
        case 1:
            local_70 = 1;
            local_78 = 1;
            v20 = a4;
            v21 = v1;
            sub_145030a40(v10, a2, v20, v21, local_78, local_70);
            v9 = 0xffffffff;
            goto continue_b31;
        case 2:
            sub_145030ac0(v10, a2, a4, v1, 1, 0);
            local_70 = 1;
            local_78 = 1;
            v22 = v1;
            v23 = a4;
            break;
        case 3:
            sub_145030ac0(v10, a2, a4, v1, 1, 0);
            local_78 = 1;
            local_70 = 0;
            v22 = v1;
            v23 = a4;
            break;
        case 4:
            local_70 = 0;
            local_78 = 1;
            v24 = a4;
            v25 = v1;
            sub_145030a40(v10, a2, v24, v25, local_78, local_70);
            v9 = 0xffffffff;
            goto continue_b31;
        case 5:
            sub_145030ac0(v10, a2, a4, v1, 1, 1);
            local_70 = 1;
            local_78 = 1;
            v22 = v1;
            v23 = a4;
            break;
        default:
            __unreachable();
        }
        v26 = v22;
        sub_145030a40(v10, a2, v23, v26, local_78, local_70);
        v9 = 0xffffffff;
    continue_b31:
        v8 = v8 + 1;
    } while (v8 < v4->f0x8_16);
    return;
}
