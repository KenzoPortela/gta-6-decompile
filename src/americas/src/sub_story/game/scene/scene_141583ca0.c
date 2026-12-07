#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141583ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/scene/scene_141583e90.h"
#include "americas/src/sub_story/game/scene/scene_141583ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int8_t sub_141583ca0(struct s_141583ca0_0 *a1, uint64_t a2)
{
    struct s_141583ca0_32 *v1, *v8;
    void *v2;
    uint32_t v3, v7, v9, v11, v12, v15, v17;
    uint8_t v4;
    uint64_t v5, v6, v13, v14;
    struct s_141583ca0_33 *v10;
    struct s_141583ca0_34 *v16;
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_140073530(local_68, a1->f0x28_32, a1->f0x2c_32);
    v1 = (struct s_141583ca0_32 *)sub_144da3550(*(uint64_u *)&local_68[8]);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 1;
    }
    *(uint128_t *)local_58 = 0;
    ((void (*)(FD_ANYARGS))sub_141583ec0)(local_68, 4, local_58,   &v1);
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(uint32_u *)&local_58[4];
    v4 = 1;
    if (v3 != 0) {
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v2 + v6);
            v1 = (struct s_141583ca0_32 *)sub_141583e90(a1->f0x1c_32, a1->f0x20_64, v7);
            if (v1 != NULL) {
                v8 = (struct s_141583ca0_32 *)v1->f0x18_64;
                if (v8 != NULL) {
                    v9 = v8->f0x8_32;
                    if (v9 != 0x1ffff) {
                        v10 = *(ptr_u *)&g_14abbe2e8;
                        v11 = v9 & 0x1ffff;
                        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                        if ((~v12 & v10->f0x30_32) == 0) {
                            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                                v13 = v10->f0x0_64;
                                if (v13 != 0) {
                                    v14 = v13 + v11 * v10->f0x8_32;
                                    if (v14 == sub_14197b120(local_68, v7)) goto L_b11;
                                }
                            }
                        }
                    }
                }
                if ((v1->f0xfc_32 & 3) == 2) {
                    if (v1->f0xcc_64 == a2) goto L_b11;
                } else {
                    v1 = (struct s_141583ca0_32 *)v1->f0x18_64;
                    if (v1 == NULL) goto L_b11;
                    v15 = v1->f0x8_32;
                    if (v15 != 0x1ffff) {
                        v16 = *(ptr_u *)&g_14abbe2e8;
                        v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
                        if ((~v17 & v16->f0x30_32) == 0) {
                            if ((v17 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                                if (v16->f0x0_64 != 0) goto L_b16;
                            }
                        }
                    }
                    if (v1->f0x18_32 == 0) goto L_b11;
                L_b16:
                    if ((v1->f0x1c_8 & 1) != 0) goto L_b11;
                }
                v4 = 0;
                break;
            }
        L_b11:
            v6 = v6 + 4;
            if (v5 == v6) break;
        }
    }
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2,   &v1);
    }
    if (v4 == 0) {
        return 0;
    }
    return 1;
}
