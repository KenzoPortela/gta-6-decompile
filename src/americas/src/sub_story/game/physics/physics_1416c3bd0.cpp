#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c3bd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/network/network_14230f750.h"
#include "americas/src/sub_story/game/network/network_14230f820.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1416c3bd0(struct s_1416c3bd0_0 *a1, struct s_1416c3bd0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v11, v12, v13, v17, v19, v20, v21, v26, v28, v29, v34, v35, v36, v37, v38,
        v43, v44;
    uint64_t v2, v6, v14, v27, v32, v40;
    void *v5, *v7, *v8, *v9, *v15, *v22, *v23, *v24, *v25, *v30, *v31, *v33, *v39, *v41, *v45, *v46;
    uint128_t v16, v18, v42;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_14230f750(a1, (uint32_t)v2);
        v3 = a2->f0x4_32;
    } else {
        v3 = v1;
    }
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x8_64;
        do {
            v6 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + v6))) goto continue_b5;
                v7 = (void *)a1->f0x8_64;
                v8 = ((char *)(v5)) + v6 * 48;
                v9 = ((char *)(v8)) + 16;
                v10 = a1->f0x0_32 - 1;
                v11 = (uint32_t)*(uint16_u *)v9 * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (v13 >> 7) & v10;
                v15 = ((char *)(v7)) + v14 * 784;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 == 0) {
                    for (;;) {
                        v14 = ((uint32_t)v14 + 1) & v10;
                        v15 = ((char *)(v7)) + v14 * 784;
                        v18 = *(uint128_t *)v15;
                        v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        if (v19 != 0) {
                            v20 = v19;
                            break;
                        }
                    }
                } else {
                    v20 = v17;
                }
                v21 = ctz32(v20);
                *(uint8_t *)(((char *)(v15)) + v21) = (uint8_t)v13 & 0x7f;
                v22 = ((char *)(v15)) + v21 * 48;
                v23 = ((char *)(v22)) + 24;
                *(uint16_u *)(((char *)(v22)) + 16) = *(uint16_u *)v9;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v23))->ctor_2(*(uint64_u *)(((char *)(v8)) + 32));
                *(ptr_u *)v23 = (void *)&g_14658ff50;
                v24 = ((char *)(v22)) + 40;
                *(uint128_u *)v24 = 0;
                v25 = ((char *)(v8)) + 44;
                v26 = *(uint32_u *)v25;
                if (v26 != 0) {
                    v27 = sub_145503b80(v26, 87);
                    sub_14230f820(((struct s_140003fc0_0 *)(v24)), (uint32_t)v27);
                    v28 = *(uint32_u *)v25;
                    local_84 = v28;
                    if (v28 == 0) {
                        v29 = 0;
                    } else {
                        v30 = *(ptr_u *)(((char *)(v8)) + 48);
                        do {
                            v31 = ((char *)(v30)) + 16;
                            local_78 = (uint64_t)v31;
                            v32 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + v32))) goto continue_b24;
                                v33 = ((char *)(v31)) + (v32 << 5);
                                v34 = *(uint32_u *)v33;
                                v35 = *(uint32_u *)v24 - 1;
                                v36 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                                v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                                v38 = (v37 >> 16) ^ v37;
                                v39 = *(ptr_u *)(((char *)(v22)) + 48);
                                v40 = (v38 >> 7) & v35;
                                for (;;) {
                                    v41 = ((char *)(v39)) + v40 * 528;
                                    v42 = *(uint128_t *)v41;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    if (v43 != 0) break;
                                    v40 = ((uint32_t)v40 + 1) & v35;
                                }
                                v44 = ctz32(v43);
                                *(uint8_t *)(((char *)(v41)) + v44) = (uint8_t)v38 & 0x7f;
                                v45 = ((char *)(v41)) + (v44 << 5);
                                v46 = ((char *)(v45)) + 24;
                                *(uint32_u *)(((char *)(v45)) + 16) = *(uint32_u *)v33;
                                ((struct class_1461ac380 *)((struct class_1461ac380 *)v46))->ctor_2(*(uint64_u *)(((char *)(v33)) + 16));
                                v28 = v28 - 1;
                                local_84 = v28;
                                *(ptr_u *)v46 = (void *)&g_14658ff50;
                                *(uint8_t *)(((char *)(v45)) + 40) = *(uint8_t *)(((char *)(v33)) + 24);
                            continue_b24:
                                v32 = v32 + 1;
                            } while (v32 != 16);
                            v30 = ((char *)(v30)) + 528;
                            local_80 = (uint64_t)v30;
                        } while (v28 != 0);
                        v29 = *(uint32_u *)v25;
                    }
                } else {
                    v29 = 0;
                }
                *(uint32_u *)(((char *)(v22)) + 44) = v29;
                *(uint32_u *)(((char *)(v22)) + 56) = *(uint32_u *)(((char *)(v8)) + 56);
                *(uint8_t *)(((char *)(v22)) + 60) = *(uint8_t *)(((char *)(v8)) + 60);
                v3 = v3 - 1;
            continue_b5:
                v6 = v6 + 1;
            } while (v6 != 16);
            v5 = ((char *)(v5)) + 784;
        } while (v3 != 0);
        v4 = a2->f0x4_32;
    }
    a1->f0x4_32 = v4;
    return;
}
