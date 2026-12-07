#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145049700.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/network/network_1401940c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401941b0.h"
#include "americas/src/sub_story/game/audio/RawStreamer.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"

void sub_145049700(struct s_145049700_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v5, *v10, *v13, *v14, *v16;
    uint64_t v3, v4, v11, v12, v15, v17;
    uint8_t v7;
    uint8_t local_58[5];
    uint8_t local_50[12];
    uint8_t local_40[12];

    if (a1->f0x0_64 != 0) {
        *(uint8_t *)a4 = 1;
        a1->f0x8_64 = 0;
    } else {
        sub_140054df0(local_58, a2 + 1, a3, 0, 0);
        if (*(uint8_t *)&local_58[4] != 1) {
            sub_1450498a0(local_58);
            return;
        }
        *(uint8_t *)a4 = 1;
        v1 = a1->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (*(uint8_t *)(v5 + 21) != 1) {
                    sub_1401941b0(*(uint64_u *)v5, *(uint64_u *)(v5 + 8), *(uint64_u *)(v5 + 40), *(uint64_u *)(v5 + 32), *(uint64_u *)(v5 + 24));
                } else {
                    v6 = *(uint32_u *)(v5 + 68);
                    v7 = *(uint8_t *)(v5 + 20);
                    *(uint64_u *)local_40 = *(uint64_u *)(v5 + 72);
                    *(uint32_u *)&local_40[8] = v6;
                    v8 = *(uint32_u *)(v5 + 52);
                    *(uint64_u *)local_50 = *(uint64_u *)(v5 + 56);
                    *(uint32_u *)&local_50[8] = v8;
                    sub_140193ff0(*(uint64_u *)v5, *(uint64_u *)(v5 + 8), *(uint32_u *)(v5 + 16), local_50, local_40, v7);
                }
                v4 = v4 + 80;
            } while (v3 != v4);
            v9 = a1->f0x14_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x18_64;
                v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
                v12 = 0;
                do {
                    v13 = v10 + v12;
                    *(uint32_u *)(v13 + 68) = 0;
                    v14 = v13 + 72;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v13 + 64) = 0;
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)(v13 + 52) = 0;
                    v16 = v13 + 56;
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    *(uint32_u *)(v13 + 48) = 0;
                    *(uint64_u *)v16 = 0;
                    v12 = v12 + 80;
                } while (v11 != v12);
            }
        }
        a1->f0x14_32 = 0;
        a1->f0x8_64 = sub_1401940c0();
        sub_1450498a0(local_58);
    }
    return;
}
