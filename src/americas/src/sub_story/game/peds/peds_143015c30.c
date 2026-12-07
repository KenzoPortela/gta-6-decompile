#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143015c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_1416e6460.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int32_t sub_143015c30(struct s_143015c30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v10, v16;
    struct s_143015c30_32 *v3;
    void *v6, *v8, *v11;
    uint64_t v7;
    struct s_143015c30_33 *v9;
    struct s_143015c30_34 *v12;
    int32_t v13;
    uint8_t v14, v15;
    struct s_143015c30_36 *v17;
    struct s_143015c30_37 *v18;

    v1 = a1->f0x100_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = v4 * v3->f0x8_32;
    if ((uint8_t)sub_1416e6460(a1) != 0) {
        return v2;
    }
    v8 = v6 + v7;
    v9 = (struct s_143015c30_33 *)sub_1401ec990(a1->f0x150_64);
    if ((v9->f0x0_8 & 1) != 0) {
        if ((~*(uint32_u *)(v8 + 164) & 0x7ffe) == 0) {
            return v2;
        }
        v10 = *(uint32_u *)(v8 + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v10, v10 >> 16) == 0) {
            return v2;
        }
    }
    v11 = v8 + 156;
    v12 = (struct s_143015c30_34 *)sub_144f68b80(*(uint32_u *)v11);
    if (v12 == NULL) {
        return v2;
    }
    v13 = v12->f0xcc84_32;
    v14 = (uint8_t)sub_1454387e0(v12);
    if (v14 == 0) {
        v15 = v9->f0x0_32;
    } else {
        if (v13 < (int32_t)v9->f0x30_32 || v13 > (int32_t)v9->f0x2c_32) {
            return v2;
        }
        v16 = v9->f0x0_32;
        if (((uint8_t)v16 & 8) != 0 && (a1->f0xe1_8 & 2) == 0) {
            return v2;
        }
        if (((uint8_t)v16 & 0x40) == 0) {
            v15 = v16;
        } else {
            if (*(int32_u *)(a1->f0x150_64 + 176) < v13) {
                return v2;
            }
            v15 = v16;
        }
    }
    if ((v15 & 0x10) == 0 && (v14 | ((v15 & 0x20) == 0)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(v8, 0) == 0) {
        return 0;
    }
    v17 = (struct s_143015c30_36 *)sub_144da6540(*(uint32_u *)v11);
    if (v17 != NULL) {
        v18 = (struct s_143015c30_37 *)v17->f0x1078_64;
        if (v18 != NULL) {
            if (v18->f0x1a0_32 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
