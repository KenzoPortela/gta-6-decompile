#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e182f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/script/script_145ec2b20.h"

void sub_141e182f0(struct s_141e182f0_0 *a1)
{
    void *v1, *v3, *v4, *v8, *v10;
    uint64_t v2, v9, v12, v13, v19, v20, v21, v24, v25;
    struct s_141e182f0_32 *v5;
    struct s_141e182f0_33 *v6;
    uint32_t v7, v15, v16, v17;
    uint8_t v11, v22;
    struct s_141e182f0_34 *v14;
    struct s_141e182f0_35 *v18;
    struct s_141e182f0_36 *v23;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[41];

    v1 = (void *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    local_80 = (uint64_t)a1;
    v2 = sub_145ec2b20(v1);
    v3 = (void *)local_80;
    if ((int32_t)v2 < 0) {
        return;
    }
    v4 = v3 + 128;
    sub_140c99be0(v4);
    v5 = (struct s_141e182f0_32 *)local_80;
    v6 = (struct s_141e182f0_33 *)v5->f0x90_64;
    if (v6 != NULL) {
        v7 = v6->f0x2c_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x30_64;
            v9 = (uint64_t)v7 << 3;
            v10 = (void *)sub_144d9c140(8, v9);
            if (v10 == NULL) {
                __trap("bp");
            }
            memcpy(v10, v8, v9);
            v11 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
            v12 = (uint32_t)v2 >> 3;
            v13 = ((uint64_t)(uint32_t)v2 & 0xffffffffffff0000) | 1;
            for (;;) {
                v14 = *(ptr_u *)(v10 + ((uint64_t)(uint16_t)(v13 - 1) << 3));
                if ((*(uint8_t *)((void *)v14 + v12 + 24) & v11) == 0) goto continue_b10;
                local_78 = 0x3fffff;
                sub_1400bf810(v14->f0x10_64, &local_78, 0);
                v15 = local_78 & 0x3fffff;
                v16 = v15 == 0x3fffff ? 0xffffffff : v15;
                local_74 = v16;
                sub_1454e3820(v4, local_70, &local_74);
                if (*(uint8_t *)&local_70[16] == 1) {
                    v17 = *(uint32_u *)&local_70[12];
                    *(uint32_u *)((uint64_t)(v17 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v17 & 0xf) << 2) + 16) = v16;
                }
            continue_b10:
                if (v7 > (uint16_t)v13) {
                    v13 = (uint32_t)v13 + 1;
                } else {
                    break;
                }
            }
            sub_144d9c130(v10);
            v5 = (struct s_141e182f0_32 *)local_80;
        }
    }
    v18 = (struct s_141e182f0_35 *)v5->f0x98_64;
    *(ptr_u *)&local_70[8] = v18;
    *(ptr_u *)&local_70[16] = (void *)v5 + 152;
    *(uint64_u *)&local_70[24] = 0;
    *(ptr_u *)&local_70[32] = (void *)v5 + 152;
    *(uint8_t *)&local_70[40] = 255;
    v19 = v5->f0xb0_64;
    *(uint64_u *)local_70 = v19;
    v5->f0xb0_64 = (uint64_t)local_70;
    if (v18 == NULL) {
        v5->f0xb0_64 = v19;
        return;
    }
    for (;;) {
        v20 = v18->f0x0_64;
        v21 = v18->f0x8_64;
        if (v20 == 0) {
            ((fn_t)v21)(v20, v18);
        } else {
            ((fn_t)v21)(v20, v18);
        }
        v22 = *(uint8_t *)&local_70[40];
        if ((v22 & 1) == 0) {
            *(uint8_t *)&local_70[40] = v22 | 1;
            v18 = *(ptr_u *)&local_70[8];
            v5 = (struct s_141e182f0_32 *)local_80;
        } else {
            v23 = *(ptr_u *)&local_70[8];
            v5 = (struct s_141e182f0_32 *)local_80;
            if (v23 == NULL) {
                v24 = *(uint64_u *)&local_70[16];
                if (((((uint8_t)v24 & 1) == 0) | (v24 < 2)) != 0) {
                    v18 = NULL;
                    v5 = (struct s_141e182f0_32 *)local_80;
                } else {
                    v25 = v24 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_70[16] = v25;
                    v18 = *(ptr_u *)v25;
                    *(ptr_u *)&local_70[8] = v18;
                    v5 = (struct s_141e182f0_32 *)local_80;
                }
            } else {
                v18 = (struct s_141e182f0_35 *)v23->f0x10_64;
                *(ptr_u *)&local_70[8] = v18;
            }
        }
        if ((uint64_t)v18 == *(uint64_u *)&local_70[24]) {
            v19 = *(uint64_u *)v5->f0xb0_64;
            break;
        }
    }
    v5->f0xb0_64 = v19;
    return;
}
