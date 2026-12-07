#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14364d590.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/network/network_141b8aaf0.h"
#include "americas/src/sub_story/game/camera/camera_14203e660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee0f20.h"

int8_t class_14647cb10::vf6(struct s_14002dec0_36 *a2)
{
    struct s_14364d590_32 *v1;
    struct s_14364d590_33 *v2;
    struct s_14364d590_34 *v3;
    uint32_t v4, v11, v12, v14, v34;
    void *v5, *v20, *v21;
    uint64_t v6, v7, v13, v15, v16, v18, v19, v24, v27, v28, v31;
    struct s_14364d590_35 *v8;
    struct class_146600350 *v9;
    struct s_14364d590_37 *v10;
    uint128_t v17, v26;
    struct class_146600350 *v22;
    float v23, v25, v29, v30, v32;
    struct s_14364d590_40 *v33;
    struct s_14364d590_41 *v35;
    uint8_t local_498[64];
    uint8_t local_458[1024];

    *(ptr_u *)&local_498[48] = this;
    v1 = (struct s_14364d590_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14364d590_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14364d590_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5392885e)   == 0) goto continue_b7;
            v9 = ((struct class_146600350 *)(*(ptr_u *)(*(uint64_u *)&local_498[48] + 72)));
            if (v9 != NULL) {
                if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(a2))) == 0) {
                    return 0;
                }
            }
            v10 = (struct s_14364d590_37 *)sub_145ee0f20(((struct s_14203e660_36 *)(v1->f0x10_64)), ((struct s_145ee0f20_1 *)(v1->f0x18_64)));
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x20_32;
            }
            v12 = *(uint32_u *)(*(uint64_u *)&local_498[48] + 84);
            if (v12 > 255 || v12 == 0) {
                return 0;
            }
            memset(local_458, 0, (uint64_t)v12 << 2);
            *(uint64_u *)&local_498[56] = v12;
            v13 = v11 >> 5;
            v14 = (uint32_t)1 << ((uint8_t)v11 & 0x1f);
            v15 = ((uint64_t)v12 << 4) - ((uint64_t)v12 << 1);
            v16 = 0;
            v17 = 0;
            v18 = (uint64_t)local_458;
            do {
                v19 = *(uint64_u *)(*(uint64_u *)&local_498[48] + 88) + (v16 << 2);
                v20 = (void *)(v19 + 32);
                v21 = *(ptr_u *)v20;
                if (v21 == NULL) {
                    return 0;
                }
                v22 = ((struct class_146600350 *)(*(ptr_u *)v19));
                if (v22 != NULL) {
                    if ((uint8_t)sub_14519fae0(v22, ((struct s_1400704c0_1 *)(a2))) == 0) goto continue_b25;
                    v21 = *(ptr_u *)v20;
                }
                if ((*(uint32_u *)(((char *)(v21)) + (v13 << 2) + 28) & v14) == 0) goto continue_b25;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 6))(v21, a2)   != 0) {
                    v23 = *(float_u *)(v19 + 48);
                    *(float_u *)v18 = v23;
                    v17 = (uint128_t)as_u32(v23 + as_f32((uint32_t)v17));
                }
            continue_b25:
                v16 = v16 + 14;
                v18 = v18 + 4;
            } while (v15 != v16);
            if (!(as_f32((uint32_t)v17) > 0.0f)) {
                return 0;
            }
            v24 = *(uint64_u *)&g_146df5b88;
            v25 = as_f32((uint32_t)v17) * 3.051851e-5f;
            v26 = insert128(v17, as_u32(v25), 0, 32);
            v27 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)&g_146df5b88 = v27;
            v28 = *(uint64_u *)&local_498[56];
            v29 = v25 * (float)(int32_t)((uint32_t)v27 & 0x7fff);
            v30 = 0.0f;
            v31 = 0;
            for (;;) {
                v32 = v30 + *(float_u *)(local_498 + (v31 << 2) + 64);
                v30 = v32;
                if (v32 >= v29) break;
                v31 = v31 + 1;
                if (v28 == v31) {
                    return 0;
                }
            }
            v33 = ((struct s_14364d590_40 *)(*(ptr_u *)&local_498[48]));
            v34 = v33->f0x18_32;
            v35 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v33->f0x58_64 + v31 * 56 + 32)));
            sub_141b8aaf0(((struct s_141b8aaf0_0 *)(v8)), ((char *)((void *)v33)) + 8, ((struct s_140003730_35 *)(v35)), VCALL(v35, 4)(v35, a2, v26), v34);
            return 1;
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_14364d590_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
