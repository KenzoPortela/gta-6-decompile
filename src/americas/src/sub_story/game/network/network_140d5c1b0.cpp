#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5c1b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"

void sub_140d5c1b0(struct s_140d5c1b0_0 *a1, uint32_t a2)
{
    struct s_140d5c1b0_32 *v1;
    uint32_t v2, v4, v10, v12, v13, v14, v17, v19, v20, v21, v25, v30, v32;
    void *v3, *v5, *v11, *v15, *v18, *v23, *v26;
    uint128_t v6, v16;
    struct s_140d5c1b0_33 *v7;
    struct s_140d5c1b0_34 *v8;
    struct s_140d5c1b0_35 *v9;
    bool v22;
    int32_t v24;
    uint64_t v27, v28, v29, v31;
    uint32_t local_6c;
    uint8_t local_68[12];

    v1 = (struct s_140d5c1b0_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = a2 >> 7;
    v5 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    v6 = (uint8_t)a2 & 0x7f;
    do {
        v7 = ((struct s_140d5c1b0_33 *)(*(ptr_u *)v3));
        v8 = (struct s_140d5c1b0_34 *)v7->f0x0_64;
        sub_14429c990(v8->f0x10_64, v8->f0x18_8, ((struct s_14001b020_1 *)(local_68)));
        v9 = (struct s_140d5c1b0_35 *)((struct class_14632faf0 *)((struct class_14632faf0 *)v7->f0x8_64))->sub_140d5c590();
        v10 = v9->f0x0_32;
        if (v10 == 0) goto L_b21;
        v11 = (void *)v9->f0x8_64;
        v12 = v10 - 1;
        v13 = v4;
        for (;;) {
            v14 = v13 & v12;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 24) != a2) goto continue_140d5c263;
                    v21 = (v14 << 4) | v20;
                    v22 = v21 == -1;
                    v23 = (void *)(v22 ? 0 : (v22 ? 0 : (uint64_t)v11 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 16) + 8);
                    if (v22) goto L_b21;
                    v24 = *(uint32_u *)a1->f0x8_64;
                    if (v24 < 1) goto L_b21;
                    v25 = *(uint32_u *)&local_68[8];
                    if (v25 == 0) goto L_b21;
                    v26 = *(ptr_u *)local_68;
                    v27 = (uint64_t)v25 << 2;
                    v28 = *(uint64_u *)a1->f0x10_64;
                    v29 = 0;
                    do {
                        v30 = *(uint32_u *)(v28 + (v29 << 2));
                        v31 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v26)) + v31) != v30) goto continue_140d5c2eb;
                            local_6c = v30;
                            if (v30 == 0) goto L_b21;
                            sub_14429c9a0(((struct s_14429c9a0_0 *)(v7)), ((struct s_1405e6910_33 *)(a1->f0x18_64)), &local_6c, ((struct s_1400095e0_32 *)(v23)));
                            goto L_b21;
                        continue_140d5c2eb:
                            v31 = v31 + 4;
                        } while (v27 != v31);
                        v29 = v29 + 1;
                    } while (v29 != (uint64_t)v24);
                    goto L_b21;
                continue_140d5c263:
                    v32 = (v19 - 1) & v19;
                    v19 = v32;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    L_b21:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v5);
    return;
}
