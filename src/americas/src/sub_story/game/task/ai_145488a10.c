#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/script/script_144f61c10.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t sub_145488a10(struct s_144f61c10_2 *a1, void *a2, uint16_t a3)
{
    uint64_t rbx;
    uint32_t v1, v3, v5, v9;
    uint64_t v2, v11, v12;
    struct s_145488a10_33 *v4;
    void *v6, *v7, *v10;
    int32_t v8;
    struct s_145488a10_32 *v13;
    uint8_t v14, v15;
    uint32_t local_40;

    sub_144f61c10(*(uint32_u *)(a2 + 112), &local_40, a1);
    v1 = *(uint32_u *)(a2 + 72);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(a2 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x28000) goto continue_145488a53;
            v4 = *(ptr_u *)&g_14ab7f6b8;
            v5 = v3 & 0x7fff;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) break;
            v6 = (void *)v4->f0x0_64;
            if (v6 == NULL) break;
            v7 = v6 + v5 * v4->f0x8_32;
            v8 = *(uint32_u *)(v7 + 4);
            if (v8 < 1) break;
            v9 = local_40;
            v10 = (void *)(*(uint64_u *)(v7 + 8) + 1);
            v11 = 1;
            v12 = (rbx & 0xffffffffffffff00) | 1;
            for (;;) {
                if ((uint8_t)sub_144f56670(v9, *(uint8_t *)(v10 - 1), *(uint8_t *)v10) != 0) {
                    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
                }
                v12 = (v12 & 0xffffffffffffff00) | (uint8_t)(v11 < (uint64_t)v8);
                if (v11 != (uint64_t)v8) {
                    v10 = v10 + 12;
                    v11 = v11 + 1;
                } else {
                    break;
                }
            }
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        continue_145488a53:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v13 = (struct s_145488a10_32 *)sub_144f1b9b0(a3);
    v12 = (rbx & 0xffffffffffffff00) | 1;
    if (v13 == NULL) {
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0xa8d9022d)   == 0) {
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
    }
    v14 = v13->f0x120_8;
    v15 = v13->f0x121_8;
    if ((v14 | v15) != 0) {
        v12 = (uint32_t)sub_144f56670(local_40, v14, v15);
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}
