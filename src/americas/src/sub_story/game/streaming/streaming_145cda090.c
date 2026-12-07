#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda090.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"

void sub_145cda090(struct s_145cda090_0 *a1, struct s_145cda090_1 *a2)
{
    uint32_t v1, v2, v4, v5, v9, v10, v11, v12, v13, v16, v17, v20;
    uint64_t v3, v6, v7, v18;
    void *v8, *v15, *v19;
    uint8_t v14;
    uint32_t local_48;

    for (;;) {
        v1 = *(uint32_u *)&g_147bc47b8;
        if (v1 == 0) {
            v2 = 0;
        } else {
            sub_140e1e360(a2, 4, &local_48);
            v3 = *(uint64_u *)&g_147bc47c0;
            v4 = a2->f0x0_32;
            v5 = v1 - 1;
            v6 = local_48 & v5;
            for (;;) {
                v7 = v6 << 5;
                v8 = (void *)(v3 + v7);
                v9 = *(uint32_u *)v8;
                v10 = *(uint32_u *)(v8 + 4);
                if (v9 == v4) {
                    v11 = a2->f0x4_32;
                    if (v10 != v11) {
                        v12 = v10;
                    } else if (*(uint32_u *)(v8 + 8) != a2->f0x8_32) {
                        v12 = v11;
                    } else if (*(uint32_u *)(v8 + 12) != a2->f0xc_32) {
                        v12 = v11;
                    } else {
                        if (v1 == (uint32_t)v6) {
                            v13 = v1;
                            v14 = 0;
                            v6 = v13;
                            goto break_b13;
                        }
                        for (;;) {
                            v15 = (void *)(v3 + ((uint64_t)(uint32_t)v6 << 5));
                            if (*(uint32_u *)v15 != 0 || *(uint32_u *)(v15 + 4) != 0 || *(uint32_u *)(v15 + 8) != 0) {
                                v13 = v1;
                                v14 = 0;
                                goto break_b13;
                            }
                            if (*(uint32_u *)(v15 + 12) != 0) {
                                v13 = v1;
                                v14 = 0;
                                goto break_b13;
                            }
                            v16 = (uint32_t)v6 + 1;
                            if (v1 == v16) {
                                v13 = v1;
                                v14 = 0;
                                v6 = v13;
                                goto break_b13;
                            }
                            v6 = v16;
                        }
                    }
                } else {
                    v12 = v10;
                }
                if (v9 != 0 || v12 != 0) goto continue_145cda1a3;
                if (*(uint32_u *)(v8 + 8) != 0) goto continue_145cda1a3;
                if (*(uint32_u *)(v8 + 12) == 0) break;
            continue_145cda1a3:
                v6 = (uint32_t)((v7 + 32) >> 5) & v5;
            }
            if (*(uint32_u *)&g_147bc47bc == v1 * 75 / 100) {
                v2 = v1;
                goto continue_b28;
            }
            *(uint128_u *)v8 = *(uint128_u *)a2;
            *(uint32_u *)&g_147bc47bc = *(uint32_u *)&g_147bc47bc + 1;
            v3 = *(uint64_u *)&g_147bc47c0;
            v17 = *(uint32_u *)&g_147bc47b8;
            v18 = (uint64_t)v8 - v3;
            v13 = (uint32_t)(v18 >> 5);
            v14 = 1;
            if (v17 == (uint32_t)(v18 >> 5)) {
                v6 = v13;
                break;
            }
            for (;;) {
                v19 = (void *)(v3 + ((uint64_t)v13 << 5));
                if (*(uint32_u *)v19 != 0 || *(uint32_u *)(v19 + 4) != 0 || *(uint32_u *)(v19 + 8) != 0 || *(uint32_u *)(v19 + 12) != 0) {
                    v6 = v13;
                    v13 = v17;
                    goto break_b13;
                }
                v20 = v13 + 1;
                if (v17 == v20) {
                    v13 = v17;
                    v6 = v13;
                    goto break_b13;
                }
                v13 = v20;
            }
        }
    continue_b28:
        sub_1429d3530(v2 << 1);
    }
break_b13:
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v13;
    a1->f0xc_32 = v6;
    a1->f0x10_8 = v14;
    return;
}
