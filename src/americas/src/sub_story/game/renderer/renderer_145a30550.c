#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141cd61a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9c100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t sub_145a30550(struct s_145a30550_0 *a1, struct s_145a30550_1 *a2)
{
    uint64_t v1, v2, v6, v10, v11;
    uint32_t v3, v5, v8, v13;
    struct s_145a30550_32 *v4;
    struct s_145a30550_33 *v7, *v9, *v12;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_145a30550_32 *)sub_140d35050(local_50);
        if (a2 == NULL || v4 == NULL) {
            return 0;
        }
        v5 = a2->f0x8_32;
        if (v5 == 0) {
            v6 = 0;
            v7 = NULL;
        } else {
            v7 = (struct s_145a30550_33 *)sub_144d9c140(4, (uint64_t)v5 << 2);
            if (a2->f0x8_32 == 0) {
                v6 = 0;
            } else {
                v7->f0x0_32 = a2->f0x28_32;
                if (a2->f0x8_32 < 2) {
                    v6 = 1;
                } else {
                    v8 = *(uint32_u *)((void *)a2 + a2->f0x10_32 + 40);
                    if (v5 == 1) {
                        v9 = (struct s_145a30550_33 *)sub_144d9c140(4, 8);
                        v9->f0x0_32 = v7->f0x0_32;
                        sub_144d9c130(v7);
                        v7 = v9;
                        v10 = 2;
                    } else {
                        v10 = v5;
                    }
                    v7->f0x4_32 = v8;
                    if (a2->f0x8_32 < 3) {
                        v6 = 2;
                    } else {
                        v6 = 2;
                        v11 = 8;
                        v12 = v7;
                        do {
                            v13 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * (uint32_t)v6 + 40);
                            if (v6 == (uint32_t)v10) {
                                v10 = ((uint32_t)v6 >> 1) + (uint32_t)v6;
                                v12 = (struct s_145a30550_33 *)sub_144d9c140(4, v10 << 2);
                                memcpy(v12, v7, v11);
                                sub_144d9c130(v7);
                                v7 = v12;
                            }
                            *(uint32_u *)((void *)v7 + (v6 << 2)) = v13;
                            v6 = v6 + 1;
                            v11 = v11 + 4;
                        } while (a2->f0x8_32 > (uint32_t)v6);
                        v7 = v12;
                    }
                }
            }
        }
        v3 = (uint32_t)sub_141cd61a0(sub_144db6340(v4->f0x9c_32) + 1664, (uint32_t)v6, v7);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    return v3;
}
