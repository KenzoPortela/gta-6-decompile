#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453472f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140613d60.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1453472f0(struct s_1453472f0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v5, v7, v8, v13, v14, v16, v18, v20, v22;
    uint64_t v3, v21;
    void *v6, *v11, *v12, *v19;
    bool v9;
    uint8_t v10, v15;
    struct s_1453472f0_32 *v17;

    sub_140004b40(&g_1478b1e78);
    v1 = a1->f0x9c_32;
    v2 = *(uint32_u *)&g_1478b2238;
    if (v2 != 0) {
        if ((v1 & 0x1ffff) != 0x1ffff) {
            v3 = *(uint64_u *)&g_1478b2230;
            v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (void *)(v3 + ((uint64_t)((v2 - 1) & ((v5 >> 16) ^ v5)) << 2));
            v7 = *(uint32_u *)v6;
            v8 = ~v7;
            v9 = (v8 & 0x1ffff) == 0;
            v10 = v9;
            if (!v9 && v7 != v1) {
                v11 = (void *)(v3 + ((uint64_t)v2 << 2));
                do {
                    v12 = v6 + 4;
                    v6 = (void *)(v12 == v11 ? v3 : (uint64_t)v12);
                    v13 = *(uint32_u *)v6;
                    v14 = ~v13;
                    v15 = (v14 & 0x1ffff) == 0;
                } while (((v13 == v1) | v15) != 1);
                v10 = v15;
            }
            if (v10 == 0) {
                v16 = (rbp & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_1478b1e78);
                return v16;
            }
        }
    }
    if (a1->f0x30_8 != 2) {
        v16 = 0;
        sub_144d9dab0(&g_1478b1e78);
        return v16;
    }
    if ((uint8_t)sub_140613d60(a1->f0x20_64, v1) != 0) {
        v16 = 0;
        sub_144d9dab0(&g_1478b1e78);
        return v16;
    }
    v17 = (struct s_1453472f0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v17 == NULL) {
        v16 = 0;
        sub_144d9dab0(&g_1478b1e78);
        return v16;
    }
    v18 = (uint32_t)sub_144db6280(v17->f0x8_64);
    if (v18 == 0) {
        v16 = 0;
        sub_144d9dab0(&g_1478b1e78);
        return v16;
    }
    v19 = (void *)v17 + 64;
    v20 = 0;
    do {
        v21 = sub_144db6390(v19, v20);
        if (v21 == 0) goto continue_b15;
        if ((uint8_t)sub_1453472f0(v21)   != 0) {
            if ((uint8_t)sub_1427ff440(v21, a1)   != 0) {
                rbp = 0;
                v16 = (rbp & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_1478b1e78);
                return v16;
            }
        }
    continue_b15:
        v22 = v20 + 1;
        v20 = v22;
    } while (v18 != v20);
    v16 = 0;
    sub_144d9dab0(&g_1478b1e78);
    return v16;
}
