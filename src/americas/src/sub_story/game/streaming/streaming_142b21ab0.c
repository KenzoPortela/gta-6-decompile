#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/peds/peds_142b21960.h"

void sub_142b21ab0(uint32_t a1, struct s_142b21ab0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v13, v15, v17;
    bool v3, v14, v19, v23;
    struct s_142b21ab0_32 *v4;
    uint64_t v6, v9, v10, v11, v12;
    struct s_142b21ab0_33 *v8;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bd56a0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142b21ab0_32 *)sub_142b21960(a1);
            if (v4 == NULL) {
                sub_140323580(&g_147bd56a0); return;
            }
            v5 = v4->f0x4_32;
            if (v5 == 0) {
                sub_140323580(&g_147bd56a0); return;
            }
            v6 = 0;
            v7 = v5;
            do {
                v8 = *(ptr_u *)(v4->f0x8_64 + (v6 << 3));
                if (v8 == NULL || v8->f0x34_8 != 1) goto continue_b27;
                v9 = a2->f0x0_64;
                v10 = a2->f0x8_64;
                if (v9 == 0) {
                    v11 = ((fn_t)v10)(v8);
                } else {
                    v11 = ((fn_t)v10)(v9, v8);
                }
                if ((uint8_t)v11 == 0) break;
                v7 = v4->f0x4_32;
            continue_b27:
                v6 = v6 + 1;
            } while (v6 < v7);
            sub_140323580(&g_147bd56a0); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_147bd56a0, v1, v1 + 256);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147bd56a8 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_147bd56a8;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = *(uint64_u *)&g_147bd56a8;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_147bd56a8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_147bd56a8;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_147bd56a8, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_147bd56a8, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}
