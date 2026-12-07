#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_146359680::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1410f2470_32 *v1;

    v1 = (struct s_1410f2470_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1410f24b0(v1->f0x9c_32, this->f0x14_32);
}

int32_t sub_1410f24b0(uint32_t a1, uint32_t a2)
{
    struct s_1410f24b0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v13;
    bool v4, v10, v15, v19;
    uint64_t v7, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = (struct s_1410f24b0_32 *)sub_144fdf400(a1);
    if (v1 != NULL) {
        v2 = v1->f0x6820_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&v1->f0x6820_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = v1->f0x67d4_32;
                if (v5 == 0) {
                    v6 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 0x6820)));
                    return v6;
                }
                v7 = 0;
                while (*(uint32_u *)(((char *)((void *)v1)) + (v7 << 2) + 0x67d8) != a2) {
                    v7 = v7 + 1;
                    if (v5 == v7) {
                        v6 = 0;
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 0x6820)));
                        return v6;
                    }
                }
                v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v1)) + 0x6820)));
                return v6;
            }
            v8 = v2;
            v9 = atomic_cas32((uint64_t)&v1->f0x6820_32, v2, v2 + 256);
            v10 = v2 == v9;
            if (v2 != v9) {
                v2 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)v1->f0x6828_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = v1->f0x6828_64;
                v13 = v11;
                for (;;) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = v1->f0x6828_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&v1->f0x6828_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v15 = v12 == v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b18;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = v1->f0x6828_64;
            do {
                local_48 = v17;
                for (; v17 <= 4294967295; v17 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 0x6828, 1, &local_48) != 0) goto L_b18;
                }
                v18 = atomic_cas64((uint64_t)&v1->f0x6828_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v19 = v17 == v18;
                v17 = v19 ? v17 : v18;
            } while (local_48 != (uint64_t)v17);
        L_b18:
            v2 = v8;
        }
    }
    return 0;
}
