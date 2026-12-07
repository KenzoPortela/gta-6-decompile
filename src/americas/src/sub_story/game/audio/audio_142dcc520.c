#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dcc520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21c0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/task/ai_1417374a0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

void sub_142dcc520(void)
{
    uint32_t v1, v2, v4, v5, v8, v12, v15, v16, v17, v19, v20, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v6, v7, v9, v10, v11, v22, v25;
    struct s_142dcc520_33 *v13;
    struct s_142dcc520_32 *v14;
    struct s_142dcc520_34 *v18;
    void *v21;
    struct s_142dcc520_35 *v23;
    struct s_142dcc520_36 *v24;
    int64_t v29, v31, v33, v34, v35;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[160];

    *(uint64_u *)&local_d8[8] = 20;
    v1 = *(uint32_u *)&g_147c34030;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c34030, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149975a64;
            v5 = *(uint32_u *)&local_d8[12];
            if (v4 != 0) {
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                for (;;) {
                    v8 = v5 + 1;
                    v9 = v7 + 8;
                    *(uint64_u *)(local_f8 + ((uint64_t)v5 << 3) + 48) = *(uint64_u *)(g_149975a68 + v7);
                    if (v6 != v9) {
                        v7 = v9;
                        v5 = v8;
                    } else {
                        v5 = v8;
                        break;
                    }
                }
            }
            *(uint32_u *)&local_d8[12] = v5;
            *(uint32_u *)&g_149975a64 = 0;
            *(uint32_u *)&g_149975a60 = 20;
            sub_140465670(&g_147c34030);
            if (v5 == 0) {
                return;
            }
            v10 = (uint64_t)local_f8 + ((uint64_t)v5 << 3) + 40;
            v11 = (uint64_t)local_c8;
            for (;;) {
                v12 = *(uint32_u *)v11;
                if (v12 == 0x1ffff) {
                    v13 = NULL;
                } else {
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v12 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v13 = NULL;
                    } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_142dcc520_33 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
                    }
                }
                v17 = *(uint32_u *)(v11 + 4);
                if (v17 == 0x1ffff) goto continue_b34;
                v18 = *(ptr_u *)&g_14abb6918;
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((~v20 & v18->f0x30_32) != 0) goto continue_b34;
                if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b34;
                v21 = (void *)v18->f0x0_64;
                if (((v21 == NULL) | (v13 == NULL)) != 0) goto continue_b34;
                v22 = v19 * v18->f0x8_32;
                v23 = (struct s_142dcc520_35 *)sub_141169b70(v13->f0x9c_32);
                v24 = (struct s_142dcc520_36 *)sub_144ef6380(*(uint32_u *)(v21 + v22 + 156));
                if (v23 != NULL && v24 != NULL) {
                    sub_1417374a0(v23->f0x40_64, v24->f0x40_64);
                }
            continue_b34:
                if (v11 != v10) {
                    v11 = v11 + 8;
                } else {
                    break;
                }
            }
            return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&g_147c34030, v1, v1 + 0x10000);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_147c34040 >> 7) & 0xffffff;
        v29 = *(uint64_u *)&g_147c34040;
        v30 = v28;
        while (v30 != 0) {
            if (v29 < 4294967296) {
                pause();
                v29 = *(uint64_u *)&g_147c34040;
            } else {
                v31 = atomic_cas64((uint64_t)&g_147c34040, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v32 = v29 == v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) {
                    v1 = v25;
                    goto continue_b1;
                }
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = *(uint64_u *)&g_147c34040;
        do {
            *(uint64_u *)local_d8 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(&g_147c34040, 1, local_d8) != 0) {
                    v1 = v25;
                    goto continue_b1;
                }
            }
            v35 = atomic_cas64((uint64_t)&g_147c34040, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_d8 != (uint64_t)v34);
        v1 = v25;
    }
}
