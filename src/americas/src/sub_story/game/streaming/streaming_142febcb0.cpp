#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142febcb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/network/network_141e031d0.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142febcb0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v26, v27, v30, v31, v32,
        v33, v42, v43, v51, v55;
    void *v6, *v10, *v13, *v23, *v35, *v38, *v40, *v45, *v46, *v47, *v49, *v50;
    uint128_t v7, v11, v24, v41;
    uint64_t v20, v21, v22, v29, v34, v36, v37, v44, v52, v53;
    struct s_142febcb0_32 *v28;
    struct class_1463b44d8 *v39;
    struct class_1463b44d8 *v48;
    struct class_1463b44d8 *v54;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f00d68)));
    v1 = *(uint32_u *)&g_147f00d88;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = v1 - 1;
    v5 = (v3 >> 16) ^ v3;
    v6 = *(ptr_u *)&g_147f00d90;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a1) goto continue_142febd54;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
                }
                v17 = v16 >> 4;
                v18 = v17;
                v19 = v15 & 0xf;
                v20 = v1;
                for (;;) {
                    v21 = v17;
                    v22 = v21 * 272;
                    v23 = ((char *)(v6)) + v22;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    v26 = v25 == 0 ? 16 : ctz32(v25);
                    if (v17 != v18) {
                        if (v26 == 0) break;
                        v27 = v20 - 1;
                        v28 = ((struct s_1400262f0_0 *)(((char *)(v23)) + 16));
                        v29 = 0;
                        while ((v30 = v28->f0x0_32, v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b, v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35, v33 = ((v32 >> 7) ^ (v32 >> 23)) & v27, (v18 < v33 ? (uint32_t)v20 : 0) + (v18 - v33) > (v17 < v33 ? (uint32_t)v20 : 0) + (v17 - v33))) {
                            v29 = v29 + 1;
                            if (v26 == v29) {
                                v34 = v26;
                                goto L_b27;
                            }
                            v28 = ((struct s_1400262f0_0 *)(((char *)((void *)v28)) + 16));
                        }
                        v35 = ((char *)(v6)) + (uint64_t)v18 * 272;
                        v36 = v19;
                        *(uint8_t *)(((char *)(v35)) + v36) = *(uint8_t *)(((char *)(v23)) + v29);
                        v37 = (v36 << 4) + (uint64_t)v35;
                        *(uint32_u *)(v37 + 16) = v28->f0x0_32;
                        v38 = (void *)(v37 + 24);
                        v39 = ((struct class_1463b44d8 *)(*(ptr_u *)v38));
                        v40 = (void *)v28->f0x8_64;
                        if (v39 != v40) {
                            v28->f0x8_64 = 0;
                            *(ptr_u *)v38 = v40;
                            if (v39 != NULL) {
                                ((struct class_1463b44d8 *)(v39))->dtor();
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 128);
                            }
                        }
                        v6 = *(ptr_u *)&g_147f00d90;
                        v23 = ((char *)(v6)) + v22;
                        v41 = *(uint128_t *)v23;
                        v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                        v34 = v42 == 0 ? 16 : ctz32(v42);
                    } else {
                        v34 = v26;
                        v29 = v19;
                    }
                    v43 = v34 - 1;
                    if (v43 != (uint32_t)v29) {
                        v44 = (uint32_t)v29;
                        *(uint8_t *)(((char *)(v23)) + v44) = *(uint8_t *)(((char *)(v23)) + v43);
                        v45 = ((char *)(v23)) + ((uint64_t)v43 << 4);
                        v46 = ((char *)(v23)) + (v44 << 4);
                        *(uint32_u *)(((char *)(v46)) + 16) = *(uint32_u *)(((char *)(v45)) + 16);
                        v47 = ((char *)(v46)) + 24;
                        v48 = ((struct class_1463b44d8 *)(*(ptr_u *)v47));
                        v49 = ((char *)(v45)) + 24;
                        v50 = *(ptr_u *)v49;
                        if (v48 != v50) {
                            *(uint64_u *)v49 = 0;
                            *(ptr_u *)v47 = v50;
                            if (v48 != NULL) {
                                ((struct class_1463b44d8 *)(v48))->dtor();
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 128);
                                v6 = *(ptr_u *)&g_147f00d90;
                            }
                        }
                        v18 = v21;
                        v19 = v43;
                    } else {
                        v18 = v21;
                        v19 = v29;
                    }
                L_b27:
                    if ((uint32_t)v34 != 16) break;
                    v51 = *(uint32_u *)&g_147f00d88;
                    v17 = (v17 + 1) & (v51 - 1);
                    v20 = v51;
                }
                v52 = v19;
                v53 = (uint64_t)v18 * 272 + *(uint64_u *)&g_147f00d90;
                *(uint8_t *)(v52 + v53) = 128;
                v54 = ((struct class_1463b44d8 *)(*(ptr_u *)((v52 << 4) + v53 + 24)));
                if (v54 != NULL) {
                    ((struct class_1463b44d8 *)(v54))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 128);
                }
                *(uint32_u *)&g_147f00d8c = *(uint32_u *)&g_147f00d8c - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
            continue_142febd54:
                v55 = (v14 - 1) & v14;
                v14 = v55;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f00d68))); return;
}
