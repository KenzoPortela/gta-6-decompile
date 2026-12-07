#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb75a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_14205f7b0.h"
#include "americas/src/sub_story/game/peds/peds_1442fed70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

void sub_141cb75a0(struct class_1465c89f0 *a1)
{
    struct s_141cb75a0_32 *v1, *v10;
    uint64_t v2, v3, v7, v8, v14, v15, v19;
    struct s_141cb75a0_34 *v4, *v11;
    uint32_t v5, v12, v17, v18;
    void *v6, *v9, *v13, *v16;
    uint32_t local_4c;

    v1 = (struct s_141cb75a0_32 *)a1->f0x10_64;
    v2 = sub_144db7a60(v1) + 156;
    v3 = sub_144e6ea40(*(uint32_u *)v2);
    if (((v1 == NULL) | (v3 == 0)) != 0) {
        return;
    }
    v4 = (struct s_141cb75a0_34 *)v1->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x5c496c1e)   == 0) goto continue_b6;
                v10 = (struct s_141cb75a0_32 *)a1->f0x10_64;
                if (v10 == NULL) {
                    return;
                }
                v11 = (struct s_141cb75a0_34 *)v10->f0x20_64;
                for (;;) {
                    v12 = v11->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v11->f0x10_64;
                        v14 = (uint64_t)v12 << 3;
                        v15 = 0;
                        do {
                            v16 = *(ptr_u *)(v13 + v15);
                            if (v16 == NULL) goto continue_b15;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x1da56761)   == 0) goto continue_b15;
                            local_4c = 0;
                            sub_14027f120(sub_144e6e9f0(v3), 0x31fbb4b30, &local_4c);
                            v17 = local_4c;
                            v18 = *(uint32_u *)v2;
                            v19 = sub_14205f7b0(v18, 1, v17);
                            if ((uint8_t)v19 == 0) {
                                if ((uint8_t)sub_145d97240(v18, v17) == 0) {
                                    return;
                                }
                                v19 = (uint32_t)v19;
                            }
                            sub_1442fed70(a1, (uint8_t)v19, v17);
                            return;
                        continue_b15:
                            v15 = v15 + 8;
                        } while (v14 != v15);
                    }
                    v11 = (struct s_141cb75a0_34 *)v11->f0x28_64;
                    if (v11 == NULL) {
                        return;
                    }
                }
            continue_b6:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        v4 = (struct s_141cb75a0_34 *)v4->f0x28_64;
        if (v4 == NULL) break;
    }
    return;
}
