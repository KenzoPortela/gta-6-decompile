#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac2b0.h"

int32_t sub_14006dc20(struct s_14006dc20_0 *a1, struct s_14006dc20_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v4, v17;
    uint8_t v3, v8, v15;
    uint64_t v5, v10, v12, v14, v16;
    bool v6;
    struct s_14006dc20_32 *v7, *v13, *v18;
    void *v9, *v11;
    struct s_14006dc20_33 *v19;
    uint8_t local_88[12];
    uint8_t local_78[64];
    uint64_t local_38;

    v1 = a1->f0xe_16;
    v2 = ((uint32_t)a1->f0xc_16 & 0xfff) * a1->f0x8_32;
    v3 = (uint8_t)v1 & 4;
    if (v3 != 0) {
        v4 = (v2 + 15) & 0xfffffff0;
    } else if (((uint8_t)v1 & 3) == 0) {
        v4 = v2;
    } else {
        v4 = (v2 + 15) & 0xfffffff0;
    }
    v5 = v4;
    *(uint32_u *)local_78 = 1;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = v5;
    *(uint64_u *)&local_78[24] = 0x1000100000001;
    *(uint64_u *)&local_78[32] = 0x100000000;
    *(uint64_u *)&local_78[40] = 0x100000000;
    *(uint32_u *)&local_78[48] = (((uint32_t)v1 << 13) | ((uint32_t)v1 >> 5)) & 0x20004;
    *(uint64_u *)&local_78[52] = 0;
    *(uint32_u *)&local_78[60] = 0;
    v6 = a2 == NULL;
    if (!v6) {
        v7 = (struct s_14006dc20_32 *)a2->f0x10_64;
        if (v7 != NULL) goto L_b9;
    }
    v8 = a1->f0x10_8;
    v7 = (struct s_14006dc20_32 *)sub_142474690((v8 >> 3) & 3, v8 & 3, v2, 16);
    if (v7 == NULL) {
        return 0;
    }
    a1->f0x10_8 = a1->f0x10_8 | 4;
    if (!v6) {
        v9 = (void *)a2->f0x0_64;
        if (v9 != NULL) {
            memcpy(v7, v9, a2->f0x8_64);
        }
    }
L_b9:
    if ((uint8_t)sub_1455ac2b0(a1) == 0) {
        a1->f0x20_64 = 0;
        v10 = (uint64_t)&a1->f0x20_64;
    } else {
        v11 = *(ptr_u *)&g_1475df048;
        v12 = *(uint64_u *)&g_149e1dac0;
        if (v12 > (uint64_t)v7 || *(uint64_u *)&g_149e1dac8 + v12 <= (uint64_t)v7) {
            v13 = v7;
        } else {
            v13 = (void *)v7 - v12 + *(uint64_u *)&g_149e1dad0;
        }
        v14 = VCALL(v11, 133)(v11, v13, local_78, 0xffffffff, 0, &g_1463fa690, (void *)a1 + 32);
        sub_144e9b660((uint32_t)v14);
        if ((int32_t)v14 < 0) {
            v15 = a1->f0x10_16;
            if ((v15 & 4) == 0) {
                return 0;
            }
            sub_1401086b0(v15 & 3, v7);
            return 0;
        }
        v10 = (uint32_t)v14;
    }
    a1->f0x18_64 = (uint64_t)v7;
    v16 = *(uint64_u *)&g_149e1dac0;
    if (v16 <= (uint64_t)v7 && *(uint64_u *)&g_149e1dac8 + v16 > (uint64_t)v7) {
        v7 = (void *)v7 - v16 + *(uint64_u *)&g_149e1dad0;
    }
    v17 = (v10 & 0xffffffffffffff00) | 1;
    a1->f0x38_64 = (uint64_t)v7;
    if (v3 == 0) {
        return v17;
    }
    *(ptr_u *)local_88 = v7;
    *(uint32_u *)&local_88[8] = v4;
    sub_14006de60(&local_38);
    v18 = (struct s_14006dc20_32 *)local_38;
    a1->f0x38_64 = (uint64_t)v18;
    v19 = *(ptr_u *)&g_148759d00;
    if (v19->f0x18_8 == 0) {
        v18->f0x0_64 = (uint64_t)v7 + 0x10000000000000;
        v18->f0x8_64 = ((v5 + 15) >> 4) | 0x2403c00000000;
        return v17;
    }
    VCALL(v19, 17)(v19, local_88, v18);
    return v17;
}
