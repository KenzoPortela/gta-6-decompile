#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d7ac0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_142532f60.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"

int32_t sub_1440d7ac0(struct s_1440d7ac0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v6, v12, v15;
    void *v2, *v7, *v9;
    uint64_t v3, v4, v10, v13, v14, v17;
    struct s_1440d7ac0_32 *v5;
    uint8_t v8;
    struct s_1440d7ac0_34 *v11;
    struct s_1440d7ac0_35 *v16;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (*(uint32_u *)(v5->f0xe0_64 + 272) == a3) {
                sub_1450436f0(v5, a2);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x3c_32;
    if (v6 == 0) {
        return (uint64_t)v6;
    }
    v7 = (void *)a1->f0x40_64;
    v8 = a2 << 1;
    v9 = v7 + ((uint64_t)v6 << 3);
    v10 = v6;
    do {
        v11 = *(ptr_u *)v7;
        v12 = v11->f0xf4_32;
        if (v12 == 0) goto continue_b13;
        v13 = 0;
        v14 = 68;
        v15 = v12;
        do {
            v16 = (struct s_1440d7ac0_35 *)sub_144fdebb0(v11->f0xe4_32, v11->f0xe8_64, (uint32_t)v13);
            if (v16 != NULL && v16->f0x110_32 == a3) {
                v17 = v11->f0xf8_64 + v14;
                *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xfd) | v8;
                v15 = v11->f0xf4_32;
            }
            v13 = v13 + 1;
            v10 = v15;
            v14 = v14 + 80;
        } while (v13 < v10);
    continue_b13:
        v7 = v7 + 8;
    } while (v7 != v9);
    return v10;
}
