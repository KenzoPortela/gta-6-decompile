#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420108f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a3c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a43e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/scene/scene_141e3f240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463e2790 *class_1463e2790::ctor(struct class_1463e8690 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v3, v5, v6, v10, v11, v14, v15, v22, v24, v30, v73;
    void *v2, *v7, *v13, *v20, *v21, *v29, *v32, *v33, *v34, *v38, *v39, *v43, *v44, *v45, *v46, *v53,
        *v54, *v58, *v59, *v63, *v64, *v65, *v66, *v74;
    struct class_1463e8690 *v4;
    uint64_t v8, v18, v19, v23, v25, v26, v27, v28, v31, v36, v37, v42, v48, v49, v56, v57, v62, v68,
        v69;
    uint8_t v9, v12, v17;
    uint128_t v16, v35, v40, v47, v51, v55, v60, v67, v71;
    v256_t v41, v50, v52, v61, v70, v72;
    uint16_t v75;
    struct s_141d4f830_0 *v76;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e2790_vtbl *)((void *)&g_1463e2790));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((char *)((void *)this)) + 40;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x38_32 = 0;
        *(uint128_u *)v2 = 0;
    }
    this->f0x3c_32 = 0;
    v3 = a2->f0x8_32;
    if (v3 == 0xe4df46d5) {
        *(ptr_u *)&g_148566280 = this;
        v4 = (struct class_1463e8690 *)this->f0x10_64;
        v5 = v4->f0x14_32;
        if (v5 == 0) {
            v6 = 0xe4df46d5;
        } else {
            v7 = (void *)v4->f0x18_64;
            v8 = 0;
            v9 = 0;
            v10 = v5;
            do {
                v11 = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
                v12 = (v11 == 0xeec20523) | v9;
                v9 = v12;
                if ((v12 & 1) == 0) goto continue_b13;
                if (v11 == 0x76f3a8b8) break;
                v13 = ((char *)(v2)) + (v8 >> 5 << 2);
                *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
                v10 = v4->f0x14_32;
            continue_b13:
                v8 = v8 + 1;
            } while (v8 < v10);
            v6 = a2->f0x8_32;
        }
        this->f0x3c_32 = 160;
    } else {
        v6 = v3;
    }
    if (v6 == 0x70ecd21e) {
        *(ptr_u *)&g_148566288 = this;
        this->f0x3c_32 = 850;
    } else if (v6 == 0xff936445) {
        v14 = a2->f0x14_32;
        if (v14 <= *(uint16_u *)&g_1485662a2) {
            v15 = v14;
        } else {
            sub_141e3f240(((struct s_140145b90_0 *)(&g_148566298)), v14, *(uint16_u *)&g_1485662a0);
            v15 = a2->f0x14_32;
            v6 = __clobbered_rcx;
        }
        if (v15 != 0) {
            v16 = v_eq32x4(xmm7, xmm7);
            v17 = *(uint8_t *)&g_148566290;
            v18 = *(uint16_u *)&g_1485662a0;
            v19 = 0;
            do {
                v20 = (void *)a2->f0x18_64;
                v21 = *(ptr_u *)&g_148566298;
                if ((v17 & 1) == 0) {
                    if ((uint16_t)v18 != 0) {
                        v22 = *(uint32_u *)(((char *)(v20)) + (v19 << 2));
                        v23 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v21)) + (v23 << 3)) == v22) goto continue_b72;
                            v23 = v23 + 1;
                        } while ((uint16_t)v18 != v23);
                    }
                } else if ((uint16_t)v18 != 0) {
                    v24 = *(uint32_u *)(((char *)(v20)) + (v19 << 2));
                    v25 = (uint16_t)v18;
                    v26 = v25;
                    v27 = (uint64_t)v21;
                    do {
                        v28 = v26 >> 1;
                        v29 = (void *)(v27 + (v28 << 3));
                        v30 = *(uint32_u *)v29;
                        v26 = v30 >= v24 ? v28 : ~v28 + v26;
                        v27 = v30 < v24 ? (uint64_t)v29 + 8 : v27;
                    } while ((int64_t)v26 > 0);
                    if (v27 != (uint64_t)v21 + (v25 << 3) && *(uint32_u *)v27 == v24) goto continue_b72;
                }
                *(uint8_t *)&g_148566290 = 0;
                if ((uint16_t)v18 == *(uint16_u *)&g_1485662a2) {
                    v31 = (uint64_t)(uint16_t)v18 << 3;
                    v32 = (void *)sub_144d9c140(4, v31 + 128);
                    memcpy(v32, v21, v31);
                    v33 = ((char *)(v32)) + v31;
                    v34 = ((char *)(v33)) + 8;
                    v35 = v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2);
                    v36 = v_truncsats32to16x4(v_eq64x2(v35, 0));
                    v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v16);
                    if (((uint8_t)v37 & 1) != 0) {
                        *(uint32_u *)v33 = 0;
                    }
                    v38 = ((char *)(v33)) + 16;
                    v39 = ((char *)(v33)) + 24;
                    if (((uint8_t)(v37 >> 16) & 1) != 0) {
                        *(uint32_u *)v34 = 0;
                    }
                    v40 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2), v35), v256(0, 0, 0, 0)));
                    v41 = concat256_128(v40, v40);
                    v42 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v16);
                    if (((uint8_t)v42 & 1) != 0) {
                        *(uint32_u *)v38 = 0;
                    }
                    if (((uint8_t)(v42 >> 16) & 1) != 0) {
                        *(uint32_u *)v39 = 0;
                    }
                    v43 = ((char *)(v33)) + 48;
                    v44 = ((char *)(v33)) + 56;
                    v45 = ((char *)(v33)) + 32;
                    v46 = ((char *)(v33)) + 40;
                    v47 = v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2);
                    v48 = v_truncsats32to16x4(v_eq64x2(v47, 0));
                    v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v16);
                    if (((uint8_t)(v49 >> 32) & 1) != 0) {
                        *(uint32_u *)v45 = 0;
                    }
                    if (((uint8_t)(v49 >> 48) & 1) != 0) {
                        *(uint32_u *)v46 = 0;
                    }
                    v50 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v47), v256(0, 0, 0, 0));
                    v51 = v_truncsats32to16x8(v50);
                    v52 = concat256_128(v51, v51);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ v16) >> 32) & 1) != 0) {
                        *(uint32_u *)v43 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v16) >> 48) & 1) != 0) {
                        *(uint32_u *)v44 = 0;
                    }
                    v53 = ((char *)(v33)) + 64;
                    v54 = ((char *)(v33)) + 72;
                    v55 = v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v54, 0, 2);
                    v56 = v_truncsats32to16x4(v_eq64x2(v55, 0));
                    v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v16);
                    if (((uint8_t)v57 & 1) != 0) {
                        *(uint32_u *)v53 = 0;
                    }
                    v58 = ((char *)(v33)) + 80;
                    v59 = ((char *)(v33)) + 88;
                    if (((uint8_t)(v57 >> 16) & 1) != 0) {
                        *(uint32_u *)v54 = 0;
                    }
                    v60 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v58, (uint128_t)(uint64_t)v59, 0, 2), v55), v256(0, 0, 0, 0)));
                    v61 = concat256_128(v60, v60);
                    v62 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v16);
                    if (((uint8_t)v62 & 1) != 0) {
                        *(uint32_u *)v58 = 0;
                    }
                    if (((uint8_t)(v62 >> 16) & 1) != 0) {
                        *(uint32_u *)v59 = 0;
                    }
                    v63 = ((char *)(v33)) + 96;
                    v64 = ((char *)(v33)) + 112;
                    v65 = ((char *)(v33)) + 104;
                    v66 = ((char *)(v33)) + 120;
                    v67 = v_shuffle64x2((uint128_t)(uint64_t)v63, (uint128_t)(uint64_t)v65, 0, 2);
                    v68 = v_truncsats32to16x4(v_eq64x2(v67, 0));
                    v69 = v_truncsats32to16x4((((uint128_t)v68 << 64) | v68) ^ v16);
                    if (((uint8_t)(v69 >> 32) & 1) != 0) {
                        *(uint32_u *)v63 = 0;
                    }
                    if (((uint8_t)(v69 >> 48) & 1) != 0) {
                        *(uint32_u *)v65 = 0;
                    }
                    v70 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)(uint64_t)v66, 0, 2), v67), v256(0, 0, 0, 0));
                    v71 = v_truncsats32to16x8(v70);
                    v72 = concat256_128(v71, v71);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 128) ^ v16) >> 32) & 1) != 0) {
                        *(uint32_u *)v64 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v70, v70, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v16) >> 48) & 1) != 0) {
                        *(uint32_u *)v66 = 0;
                    }
                    if (v21 != NULL) {
                        sub_144d9c130(((uint64_t)(v21)));
                    }
                    *(uint16_u *)&g_1485662a2 = (uint16_t)v18 + 16;
                    *(ptr_u *)&g_148566298 = v32;
                    v18 = *(uint16_u *)&g_1485662a0;
                    v21 = v32;
                }
                *(uint16_u *)&g_1485662a0 = v18 + 1;
                v73 = *(uint32_u *)(((char *)(v20)) + (v19 << 2));
                v74 = ((char *)(v21)) + ((uint64_t)(uint16_t)v18 << 3);
                *(uint32_u *)v74 = v73;
                *(uint8_t *)(((char *)(v74)) + 4) = 1;
                v15 = a2->f0x14_32;
                v17 = *(uint8_t *)&g_148566290;
                v18 = *(uint16_u *)&g_1485662a0;
            continue_b72:
                v19 = v19 + 1;
            } while (v19 < v15);
        }
    }
    if (*(uint8_t *)&g_148566290 == 0) {
        v75 = *(uint16_u *)&g_1485662a0;
        if (v75 != 0) {
            v76 = ((struct s_141402fa0_32 *)(*(ptr_u *)&g_148566298));
            sub_141d4f830(v76, ((struct s_141402fa0_32 *)(((char *)((void *)v76)) + ((uint64_t)v75 << 3))), v75);
        }
        *(uint8_t *)&g_148566290 = 1;
    }
    return this;
}
