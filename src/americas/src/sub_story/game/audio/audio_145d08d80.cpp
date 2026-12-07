#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d08d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_14635bd20::vf20(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_145d08d80_32 *v2;
    void *v5, *v6;
    struct s_145224ba0_1 *v8;
    uint64_t v9, v10, v12, v13;
    uint128_t v11;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v17;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[37];
    uint8_t local_120[56];
    uint8_t local_e8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[21];
    uint8_t local_60[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_168)));
    *(uint32_u *)&local_e8[28] = this->f0x2c_32;
    *(uint32_u *)&local_e8[56] = this->f0x30_32;
    *(uint64_u *)&local_e8[16] = this->f0x38_64;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_148)), ((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x20_32))));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_168)), ((struct s_1400016d0_33 *)(v6)));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_158)), ((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x28_32))));
    v7 = this->f0x34_32;
    if (v7 != 0) {
        *(uint32_u *)&local_e8[60] = v7;
    }
    v8 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x24_32);
    if (v8 != NULL) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v8);
        v9 = *(uint64_u *)&local_78[13];
        *(uint128_t *)&local_148[16] = *(uint128_t *)local_78;
        *(uint64_u *)&local_148[29] = v9;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_120)), ((struct s_1400028d0_0 *)(local_60)));
        *(uint64_u *)&local_120[24] = *(uint64_u *)&local_60[24];
        local_98 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_98, local_e8);
    } else if (this->f0x40_8 == 1) {
        v10 = ((uint64_t)(sub_144f013e0(*(uint32_u *)(((char *)(v6)) + 156))));
        if (v10 != 0) {
            v11 = *(uint128_t *)(v10 + 1360);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                local_88 = v11;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_88);
                v12 = *(uint64_u *)&local_78[13];
                *(uint128_t *)&local_148[16] = *(uint128_t *)local_78;
                *(uint64_u *)&local_148[29] = v12;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_120)), ((struct s_1400028d0_0 *)(local_60)));
                *(uint64_u *)&local_120[24] = *(uint64_u *)&local_60[24];
                *(uint128_t *)local_e8 = v11;
            }
        }
    }
    v13 = ((uint64_t)(sub_14154fb00(((struct s_14154fb00_0 *)(local_168)))));
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_120[48]));
    if (v14 != NULL) {
        sub_1452e2b10(v14, *(uint16_u *)&local_120[40]);
    }
    *(uint64_u *)&local_120[48] = 0;
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[8]));
    if (v15 != NULL) {
        sub_1452e2b10(v15, *(uint16_u *)local_148);
    }
    *(uint64_u *)&local_148[8] = 0;
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[8]));
    if (v16 != NULL) {
        sub_1452e2b10(v16, *(uint16_u *)local_158);
    }
    *(uint64_u *)&local_158[8] = 0;
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[8]));
    if (v17 == NULL) {
        return v13;
    }
    sub_1452e2b10(v17, *(uint16_u *)local_168);
    return v13;
}
