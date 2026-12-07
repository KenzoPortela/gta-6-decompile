#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void class_1463d21c0::vf5(struct s_1401936f0_1 *a2)
{
    struct s_1401936f0_32 *v1;
    struct s_1401936f0_33 *v2, *v15;
    uint64_t v3, v5, v9;
    int32_t v4;
    struct s_1401936f0_36 *v6;
    uint32_t v7, v8, v11, v12, v17, v18;
    struct s_1401936f0_38 *v10;
    struct s_1401936f0_40 *v13;
    uint16_t v14;
    uint8_t v16;
    struct s_1401936f0_42 *v19;
    struct s_1401936f0_41 *v20;

    if ((this->f0xe8_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_1401936f0_32 *)a2->f0x10_64;
    sub_145464ab0(v1);
    v2 = (struct s_1401936f0_33 *)v1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    for (;;) {
        v3 = *(uint64_u *)(v1->f0x20_64 + 32);
        if (v3 != 0) {
            if (v3 == *(uint64_u *)(v1->f0x28_64 + 32)) goto L_b16;
        }
        v4 = v1->f0x4_32;
        v5 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v1)) + ((int64_t)v4 << 3) + 32))), *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v4 << 1) + 40));
        v6 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)v1->f0x4_32 << 3) + 32)));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x10_32;
            v7 = v8 + (v8 == 0);
        }
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(v9 + 8) == (uint16_t)(v7 >> 16)) {
            v10 = ((struct s_1401936f0_38 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                v11 = v10->f0x100_64;
                if ((uint16_t)v5 == 0xfffe) {
                    v12 = 0xffffffff;
                } else {
                    v13 = ((struct s_14012c050_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                    if (v13->f0x10_8 != 6) {
                        v12 = 0xffffffff;
                    } else if (v13->f0x88_64 == 0) {
                        v12 = 0xffffffff;
                    } else {
                        v14 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)v5);
                        if (v14 == 0xffff) {
                            v12 = 0;
                        } else {
                            v12 = *(uint64_u *)(v13->f0x88_64 + ((uint32_t)v14 << 4) + 8);
                        }
                    }
                }
                if ((v11 & v12 & 0xe112ac4) != 0) {
                    this->f0xe8_8 = this->f0xe8_8 | 1;
                    break;
                }
            }
        }
    L_b16:
        v15 = (struct s_1401936f0_33 *)v1->f0x30_64;
        if (v15 == NULL) break;
        v2 = (struct s_1401936f0_33 *)v15->f0x20_64;
        v1->f0x30_64 = (uint64_t)v2;
        if (v2 == NULL) break;
        v1->f0x8_32 = 0;
        v16 = v2->f0x8b_8;
        v1->f0xc_32 = v16;
        if (v16 == 0) {
            v17 = 1;
            for (;;) {
                v18 = v2->f0x8b_8;
                if (v17 < v18) break;
                v2 = (struct s_1401936f0_33 *)v2->f0x20_64;
                if (v2 == NULL || v1->f0x10_8 == 0) goto continue_b27;
                do {
                    if (v2->f0x8b_8 != 0 && v2->f0x4c_8 != 1) goto continue_b27;
                    v2 = (struct s_1401936f0_33 *)v2->f0x20_64;
                } while (v2 != NULL);
            L_1401938af:
                v1->f0x8_32 = v16;
                v1->f0x30_64 = 0;
                return;
            continue_b27:
                if (v2 == NULL) goto L_1401938af;
                v17 = 0;
            }
            v1->f0x8_32 = v17;
            v19 = (struct s_1401936f0_42 *)sub_145165400();
            v1->f0x38_64 = *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)v17 << 1) + 112) * v19->f0x14_32 + v19->f0x8_64;
            v1->f0xc_32 = v18;
            v1->f0x30_64 = (uint64_t)v2;
        } else {
            v20 = (struct s_1401936f0_41 *)sub_145165400();
            v1->f0x38_64 = v2->f0x70_16 * v20->f0x14_32 + v20->f0x8_64;
        }
    }
    return;
}
