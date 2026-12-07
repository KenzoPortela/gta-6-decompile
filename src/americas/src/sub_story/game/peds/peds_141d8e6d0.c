#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/peds/peds_142b21960.h"

void sub_141d8e6d0(struct s_141d8e6d0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v10, v16, v18, v20;
    bool v3, v17, v22, v26;
    uint64_t v5, v9, v12, v13, v14, v15;
    struct s_141d8e6d0_32 *v7;
    struct s_141d8e6d0_33 *v11;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_48;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bd56a0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147bd56d4;
            if (v4 == 0) {
                sub_140323580(&g_147bd56a0); return;
            }
            v5 = 0;
            v6 = v4;
            do {
                sub_140019da0(*(uint32_u *)(g_147bd5708 + v5 * 160), &local_3c);
                v7 = (struct s_141d8e6d0_32 *)sub_142b21960(local_3c);
                if (v7 == NULL) goto continue_b32;
                v8 = v7->f0x4_32;
                if (v8 != 0) {
                    v9 = 0;
                    v10 = v8;
                    do {
                        v11 = *(ptr_u *)(v7->f0x8_64 + (v9 << 3));
                        if (v11 == NULL || v11->f0x34_8 != 1) goto continue_b29;
                        v12 = a1->f0x0_64;
                        v13 = a1->f0x8_64;
                        if (v12 == 0) {
                            v14 = ((fn_t)v13)(v11);
                        } else {
                            v14 = ((fn_t)v13)(v12, v11);
                        }
                        if ((uint8_t)v14 == 0) {
                            sub_140323580(&g_147bd56a0); return;
                        }
                        v10 = v7->f0x4_32;
                    continue_b29:
                        v9 = v9 + 1;
                    } while (v9 < v10);
                }
                if ((*(uint8_t *)&g_147bd5a58 & 1) != 0) break;
                v6 = *(uint32_u *)&g_147bd56d4;
            continue_b32:
                v5 = v5 + 1;
            } while (v5 < v6);
            sub_140323580(&g_147bd56a0); return;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_147bd56a0, v1, v1 + 256);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_147bd56a8 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_147bd56a8;
            v20 = v18;
            for (;;) {
                if (v19 < 4294967296) {
                    pause();
                    v19 = *(uint64_u *)&g_147bd56a8;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_147bd56a8, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_147bd56a8;
        do {
            local_48 = v24;
            for (; v24 <= 4294967295; v24 = local_48) {
                if ((uint8_t)sub_140006180(&g_147bd56a8, 1, &local_48) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_147bd56a8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_48 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}
