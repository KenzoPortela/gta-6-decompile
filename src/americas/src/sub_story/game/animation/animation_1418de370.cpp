#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418de370.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145e8d8b0.h"

void sub_1418de370(struct s_1418de370_0 *a1)
{
    struct s_1418de370_32 *v1;
    struct s_1418de370_33 *v2;
    uint32_t v3, v4, v6, v7, v10, v14;
    struct s_1418de370_34 *v5;
    struct s_1418de370_36 *v8;
    struct s_1418de370_37 *v9;
    void *v11, *v12, *v15, *v18;
    struct s_1418de370_38 *v13;
    uint64_t v16, v17;
    struct s_1418de370_39 *v19;
    struct s_14049c360_0 *v20;
    uint64_t local_60;

    if ((a1->f0x8e9_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1418de370_32 *)a1->f0x9a8_64;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v2 = (struct s_1418de370_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 1)(v2);
                v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v5 = (struct s_1418de370_34 *)a1->f0x9b0_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_u *)&a1->f0x9a8_64 = 0;
    }
    v8 = (struct s_1418de370_36 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1418de370_37 *)v8->f0x6e70_64;
    if (v9 != NULL) {
        v10 = v9->f0x14_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x18_64;
            v12 = ((char *)(v11)) + ((uint64_t)v10 << 3);
            local_60 = (uint64_t)v12;
            do {
                v13 = ((struct s_1418de370_38 *)(*(ptr_u *)v11));
                do {
                    v14 = v13->f0xc_32;
                    if (v14 == 0) goto continue_b21;
                    v15 = (void *)v13->f0x10_64;
                    v16 = (uint64_t)v14 << 3;
                    v17 = 0;
                    do {
                        v18 = *(ptr_u *)(((char *)(v15)) + v17);
                        if (v18 == NULL) goto continue_b20;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x74593e97)   == 0) goto continue_b20;
                        v19 = (struct s_1418de370_39 *)sub_144f97130(48);
                        if (v19 != NULL) {
                            sub_140805b00(v19);
                        }
                        v19->f0x0_32 = (uint32_t)((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)a1))->vf145();
                        sub_1403c7d20(v18, v19, 0, 0);
                        goto L_b27;
                    continue_b20:
                        v17 = v17 + 8;
                    } while (v16 != v17);
                continue_b21:
                    v13 = (struct s_1418de370_38 *)v13->f0x28_64;
                } while (v13 != NULL);
                v11 = ((char *)(v11)) + 8;
            } while (v11 != v12);
        }
    }
L_b27:
    v20 = (struct s_14049c360_0 *)v8->f0x6e68_64;
    if (v20 != NULL) {
        sub_14049c360(v20, 0xbaaf8734);
        a1->f0x8e9_8 = a1->f0x8e9_8 & 0xfe;
    }
    return;
}
