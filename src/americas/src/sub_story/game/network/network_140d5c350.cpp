#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5c350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/audio/audio_142424670.h"

int32_t sub_140d5c350(void *a1)
{
    uint32_t v1, v5, v7, v9, v10, v11, v12, v15, v17, v18, v19, v20, v22, v24, v25, v26, v27, v30, v32,
        v33, v34, v35;
    void *v2, *v3, *v4, *v8, *v13, *v16, *v23, *v28, *v31;
    struct s_140d5c350_33 *v6;
    uint128_t v14, v29;
    struct s_140d5c350_34 *v21;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint8_t local_58[32];

    *(ptr_u *)local_58 = &local_90;
    local_90 = (uint64_t)local_88;
    *(ptr_u *)&local_58[8] = (void *)sub_142424670;
    *(ptr_u *)&local_88[8] = local_78;
    *(uint64_u *)local_88 = 4;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_14005aef0(a1, 4, ((struct s_140007b80_0 *)(local_58)));
    v1 = *(uint32_u *)&local_88[4];
    if (v1 == 0) {
        return 160;
    }
    v2 = *(ptr_u *)&local_88[8];
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v4 = v2;
    v5 = 160;
    do {
        v6 = (struct s_140d5c350_33 *)((struct class_14632faf0 *)((struct class_14632faf0 *)*(uint64_u *)(*(uint64_u *)v4 + 8)))->sub_140d5c590();
        v7 = v6->f0x0_32;
        if (v7 == 0) {
            v5 = v5;
        } else {
            v8 = (void *)v6->f0x8_64;
            v9 = v7 - 1;
            v10 = 0x17fffd3;
            for (;;) {
                v11 = v10 & v9;
                v12 = v5;
                v13 = ((char *)(v8)) + (uint64_t)v11 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, u128(0x7171717171717171, 0x7171717171717171)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != 0xbfffe9f1) goto continue_140d5c487;
                        v19 = (v11 << 4) | v18;
                        if (v19 == -1) {
                            v5 = v12;
                            goto break_b13;
                        }
                        v5 = v5 + (*(uint32_u *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 28) << 5);
                        goto break_b13;
                    continue_140d5c487:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v5 = v12;
                    break;
                }
                v10 = v11 + 1;
            }
        }
    break_b13:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v3);
    if (v5 != 160) {
        return v5;
    }
    v5 = 160;
    for (;;) {
        v21 = (struct s_140d5c350_34 *)((struct class_14632faf0 *)((struct class_14632faf0 *)*(uint64_u *)(*(uint64_u *)v2 + 8)))->sub_140d5c590();
        v22 = v21->f0x0_32;
        if (v22 == 0) {
            v5 = v5;
        } else {
            v23 = (void *)v21->f0x8_64;
            v24 = v22 - 1;
            v25 = 0x113bb83;
            for (;;) {
                v26 = v25 & v24;
                v27 = v5;
                v28 = ((char *)(v23)) + (uint64_t)v26 * 400;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, u128(0x7575757575757575, 0x7575757575757575)));
                if (v30 != 0) {
                    v31 = ((char *)(v28)) + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(((char *)(v31)) + (uint64_t)v33 * 24) != 0x89ddc1f5) goto continue_140d5c564;
                        v34 = (v26 << 4) | v33;
                        if (v34 == -1) {
                            v5 = v27;
                            goto break_b27;
                        }
                        v5 = v5 + (*(uint32_u *)(((char *)(v23)) + (uint64_t)(v34 >> 4) * 400 + (uint64_t)(v33 & 0xf) * 24 + 28) << 5);
                        goto break_b27;
                    continue_140d5c564:
                        v35 = (v32 - 1) & v32;
                        v32 = v35;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    v5 = v27;
                    break;
                }
                v25 = v26 + 1;
            }
        }
    break_b27:
        v2 = ((char *)(v2)) + 8;
        if (v2 == v3) break;
    }
    return v5;
}
