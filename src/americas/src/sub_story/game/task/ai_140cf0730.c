#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf0730.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_140cf0730(struct s_140cf0730_0 *a1, uint32_t a2)
{
    struct s_140cf0730_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v12, v14, v15, v16, v19, v20, v21, v22, v31, v32;
    uint128_t v8, v18;
    uint64_t v9, v13, v17, v30;
    struct s_140cf0730_34 *v11;
    struct s_140cf0730_35 *v23;
    struct s_140cf0730_36 *v24;
    struct s_140cf0730_37 *v25;
    uint16_t v26;
    struct s_140cf0730_38 *v27;
    struct s_140cf0730_39 *v28;
    void *v29;
    uint8_t local_74[28];

    v1 = (struct s_140cf0730_32 *)sub_144db6340(a2);
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
    if ((v1->f0x6b1_8 & 2) == 0) {
        return v2;
    }
    v3 = v1->f0x6b8_32;
    if (v3 == 0) {
        return v2;
    }
    *(ptr_u *)&local_74[12] = (void *)v1 + ((uint64_t)v3 << 2) + 1724;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    *(uint32_u *)&local_74[8] = v4;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    *(uint32_u *)&local_74[4] = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (uint64_t)v1 + 1724;
    do {
        v10 = *(uint32_u *)v9;
        *(uint64_u *)&local_74[20] = v9;
        v11 = (struct s_140cf0730_34 *)sub_140450610(v10);
        v12 = v11->f0x20_32;
        if (v12 == 0) {
            v13 = __clobbered_rcx;
            goto L_b22;
        }
        v13 = v11->f0x28_64;
        v14 = v12 - 1;
        v15 = *(uint32_u *)&local_74[4];
        for (;;) {
            v16 = v15 & v14;
            v17 = v13 + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != *(uint32_u *)&local_74[8]) goto continue_140cf0835;
                    v22 = (v16 << 4) | v21;
                    if (v22 == -1) goto L_b22;
                    v13 = *(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20);
                    v23 = *(ptr_u *)(v11->f0x18_64 + (v13 << 3));
                    if (v23 == NULL) goto L_b22;
                    v24 = (struct s_140cf0730_36 *)sub_144e25990(a2);
                    if (v24 != NULL) {
                        v25 = *(ptr_u *)(*(uint64_u *)(v24->f0x18_64 + 424) + 24);
                    } else {
                        v25 = (struct s_140cf0730_37 *)sub_144e91330(a1);
                    }
                    v26 = v23->f0x10_16;
                    if (v26 == 0) {
                        v13 = __clobbered_rcx;
                        goto L_b22;
                    }
                    v27 = (struct s_140cf0730_38 *)v25->f0x18_64;
                    v28 = (struct s_140cf0730_39 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
                    v29 = (void *)v23->f0x8_64;
                    v30 = 0;
                    do {
                        *(uint32_u *)local_74 = 0xffffffff;
                        v31 = *(uint32_u *)(v29 + (v30 << 2));
                        if ((uint8_t)sub_140047dc0(v27, v31, local_74) == 0) {
                            v13 = __clobbered_rcx;
                            goto continue_b17;
                        }
                        if ((uint16_t)sub_14006bb80(v28->f0x20_64, v28->f0x34_16, v31) == 0xffff) {
                            v13 = __clobbered_rcx;
                            goto continue_b17;
                        }
                        v13 = (int64_t)*(int32_u *)local_74 * 80;
                        if ((*(uint8_t *)(v27->f0x28_64 + v13 + 64) & 8) != 0) {
                            return (v13 & 0xffffffffffffff00) | 1;
                        }
                    continue_b17:
                        v30 = v30 + 1;
                    } while (v26 != v30);
                    goto L_b22;
                continue_140cf0835:
                    v32 = (v20 - 1) & v20;
                    v20 = v32;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    L_b22:
        v9 = *(uint64_u *)&local_74[20] + 4;
    } while (v9 != *(uint64_u *)&local_74[12]);
    return (v13 & 0xffffffffffffff00) | 2;
}
