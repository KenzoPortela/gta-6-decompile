#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419126f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/network/network_141910200.h"
#include "americas/src/sub_story/game/network/network_141912d70.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/script/script_143c1e8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddac0.h"

void sub_1419126f0(struct s_1419126f0_0 *a1, struct s_1419126f0_1 *a2, struct s_1419126f0_2 *a3, struct s_140862600_1 *a4)
{
    struct s_1419126f0_32 *v1;
    uint32_t v2, v3, v9, v38, v40, v47, v48, v51, v53, v59, v62;
    uint64_t v4, v5, v7, v14, v15, v16, v17, v18, v20, v21, v27, v28, v29, v30, v31, v33, v34, v39, v42,
        v43, v44, v54;
    void *v6, *v8, *v10, *v22, *v35, *v36, *v46, *v57, *v60;
    struct s_1451a42f0_0 *v11;
    uint16_t v12, v24, v45;
    struct s_1419126f0_33 *v13, *v19, *v23;
    struct s_1419126f0_34 *v25, *v26, *v32;
    struct s_1419126f0_37 *v37;
    struct s_1403d5620_0 *v41;
    uint128_t v49;
    struct s_1419126f0_39 *v50;
    struct s_1419126f0_38 *v52;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    struct s_1419126f0_35 *v58;
    struct s_1419126f0_36 *v61;
    uint8_t local_29a[2];
    uint8_t local_298[32];
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[52];
    uint64_t local_118;
    uint64_t local_110;

    *(uint128_t *)&a1->f0x30_64 = 0;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x20_32 = a2->f0x40_32;
    sub_144f61f00(local_278);
    v1 = (struct s_1419126f0_32 *)sub_144f61f30(*(uint32_u *)local_278);
    *(uint64_u *)local_298 = 0x39f81babf60dc9e6;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xf60dc9e6;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x39f81babf60dc9e6) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x39f81babf60dc9e6 && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1419127f4;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                if (v11 != NULL) goto L_b16;
                goto L_b26;
            continue_1419127f4:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x39f81babf60dc9e6);
    if (v11 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_238)), local_298);
        if (*(uint8_t *)&local_238[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_238 + ((uint64_t)*(uint32_u *)&local_238[12] << 4) + 8) = v11;
        }
    L_b16:
        v12 = a2->f0x58_16;
        if (v12 != 0) {
            v13 = (struct s_1419126f0_33 *)sub_140aeb590(v12, 0, v11);
            a1->f0x30_64 = (uint64_t)v13;
            v14 = *(uint64_u *)&g_14abce178;
            if (v14 <= (uint64_t)v13 && v14 + 0x1fffff >= (uint64_t)v13) {
                v15 = *(uint64_u *)&g_14abce1e8;
                v16 = (uint64_t)&a1->f0x30_64 - v15;
                if ((uint64_t)&a1->f0x30_64 >= v15 && v16 <= 0xffffff) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
                }
            }
            v17 = 32;
            v18 = 0;
            for (;;) {
                v19 = (struct s_1419126f0_33 *)a1->f0x30_64;
                v20 = a2->f0x50_64 + v17;
                v21 = v18 + 1;
                v22 = ((char *)((void *)v19)) + v19->f0x10_32 * (uint32_t)v18;
                *(uint128_t *)(((char *)(v22)) + 40) = *(uint128_t *)(v20 - 16);
                v17 = v17 + 48;
                *(uint32_u *)(((char *)(v22)) + 56) = *(uint32_u *)v20;
                if (v12 == v21) break;
                v18 = v21;
            }
        } else {
            v23 = (struct s_1419126f0_33 *)a1->f0x30_64;
            if (v23 != NULL) {
                v23->f0x8_32 = 0;
            }
        }
        v24 = a2->f0x68_16;
        if (v24 == 0) {
            v25 = (struct s_1419126f0_34 *)a1->f0x38_64;
            if (v25 != NULL) {
                v25->f0x8_32 = 0;
            }
        } else {
            v26 = (struct s_1419126f0_34 *)sub_140aeb590(v24, 0, v11);
            a1->f0x38_64 = (uint64_t)v26;
            v27 = *(uint64_u *)&g_14abce178;
            if (v27 <= (uint64_t)v26 && v27 + 0x1fffff >= (uint64_t)v26) {
                v28 = *(uint64_u *)&g_14abce1e8;
                v29 = (uint64_t)&a1->f0x38_64 - v28;
                if (((v29 > 0xffffff) | ((uint64_t)&a1->f0x38_64 < v28)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v29 >> 9)) = 1;
                }
            }
            v30 = 32;
            v31 = 0;
            for (;;) {
                v32 = (struct s_1419126f0_34 *)a1->f0x38_64;
                v33 = a2->f0x60_64 + v30;
                v34 = v31 + 1;
                v35 = ((char *)((void *)v32)) + v32->f0x10_32 * (uint32_t)v31;
                *(uint128_t *)(((char *)(v35)) + 40) = *(uint128_t *)(v33 - 16);
                v30 = v30 + 48;
                *(uint32_u *)(((char *)(v35)) + 56) = *(uint32_u *)v33;
                if (v24 == v34) break;
                v31 = v34;
            }
        }
    }
L_b26:
    v36 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v36 = 0;
    if (a2->f0x70_64 != 0) {
        sub_14057a230(((struct s_14057a230_0 *)(local_238)));
        *(uint128_t *)local_298 = 0;
        v37 = (struct s_1419126f0_37 *)a2->f0x70_64;
        v38 = v37->f0x1c_32;
        if (v38 != 0) {
            v39 = sub_144d9c140(2, (uint64_t)v38 << 1);
            v37 = (struct s_1419126f0_37 *)a2->f0x70_64;
            *(uint64_u *)&local_298[16] = v39;
            v40 = v37->f0x1c_32;
            *(uint64_u *)&local_298[8] = v39;
            *(uint32_u *)local_298 = v38;
            if (v40 != 0) {
                v41 = ((struct s_1403d5620_0 *)(*(ptr_u *)&g_14ab83d78));
                v42 = (uint64_t)v40 << 2;
                *(uint64_u *)&local_298[24] = v37->f0x20_64;
                v43 = 0;
                v44 = 0;
                do {
                    v45 = (uint16_t)sub_1403d5620(v41, *(uint32_u *)(*(uint64_u *)&local_298[24] + v43), 1);
                    if (v45 != 0) {
                        v46 = *(ptr_u *)&local_298[16];
                        v47 = v44 + 1;
                        *(uint32_u *)&local_298[4] = v47;
                        *(uint16_u *)(((char *)(v46)) + ((uint64_t)(uint32_t)v44 << 1)) = v45;
                        v44 = v47;
                    }
                    v43 = v43 + 4;
                } while (v42 != v43);
                v37 = (struct s_1419126f0_37 *)a2->f0x70_64;
            }
        }
        sub_14057a200(((struct s_14057a200_0 *)(local_238)), ((struct s_1400095e0_32 *)(local_298)));
        v48 = v37->f0x70_32;
        local_268 = v37->f0x68_64;
        sub_143c1e8c0(((struct s_143c1e8c0_0 *)(local_238)), ((struct s_140005030_32 *)(&local_268)), v48);
        if (a4 == NULL) {
            v49 = v37->f0x10_32;
            local_258 = *(uint128_t *)v37;
            v50 = (struct s_1419126f0_39 *)sub_1457ddac0(a3, &local_258, v49, ((uint64_t)(local_238)), ((uint64_t)(local_29a)));
        } else {
            if (a3 == NULL) {
                v51 = 0;
            } else {
                v52 = (struct s_1419126f0_38 *)sub_144f94160(a3->f0x9c_32);
                if (v52 == NULL) {
                    v51 = 0;
                } else {
                    v51 = v52->f0x118_32;
                }
            }
            v53 = v37->f0x10_32;
            local_248 = *(uint128_t *)v37;
            v50 = (struct s_1419126f0_39 *)sub_141916650(a4, a3, v51, &local_248, v53, ((uint64_t)(local_238)), ((uint64_t)(local_29a)));
        }
        if (v50 != NULL) {
            sub_141b258c0(v50->f0x10_64, ((struct s_140070be0_0 *)(local_278)));
            *(uint128_t *)v36 = *(uint128_t *)local_278;
        }
        *(uint32_u *)&local_298[4] = 0;
        v54 = *(uint64_u *)&local_298[8];
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        v55 = (struct s_1450cb0e0_0 *)local_110;
        if (v55 != NULL) {
            sub_1450cb0e0(v55, &local_110);
        }
        local_110 = 0;
        v56 = (struct s_1450cb0e0_0 *)local_118;
        if (v56 != NULL) {
            sub_1450cb0e0(v56, &local_118);
        }
    }
    v57 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    v58 = (struct s_1419126f0_35 *)a2->f0xb0_64;
    if (v58 == NULL) {
        ((struct class_146323190 *)((struct class_146323190 *)local_238))->ctor();
        *(uint128_t *)v57 = *(uint128_t *)&local_238[16];
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)&local_238[32];
        v59 = *(uint32_u *)&local_238[48];
    } else {
        *(uint128_t *)v57 = *(uint128_t *)(((char *)((void *)v58)) + 16);
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)v58)) + 32);
        v59 = v58->f0x30_32;
    }
    a1->f0x90_32 = v59;
    v60 = ((char *)((void *)a1)) + 176;
    a1->f0xa0_32 = a2->f0xb8_32;
    v61 = (struct s_1419126f0_36 *)a2->f0xc0_64;
    if (v61 != NULL) {
        *(uint128_t *)v60 = *(uint128_t *)(((char *)((void *)v61)) + 16);
        *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)(((char *)((void *)v61)) + 32);
        v62 = v61->f0x30_32;
    } else {
        ((struct class_146323190 *)((struct class_146323190 *)local_238))->ctor();
        *(uint128_t *)v60 = *(uint128_t *)&local_238[16];
        *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)&local_238[32];
        v62 = *(uint32_u *)&local_238[48];
    }
    a1->f0xd0_32 = v62;
    a1->f0xe0_32 = a2->f0xc8_32;
    a1->f0xe4_32 = a2->f0x78_32;
    a1->f0xe8_32 = a2->f0x7c_32;
    a1->f0xec_32 = a2->f0x80_32;
    a1->f0xf0_32 = a2->f0x84_32;
    a1->f0xf4_32 = a2->f0x8_32;
    a1->f0xf8_32 = a2->f0xcc_32;
    a1->f0xfc_32 = a2->f0xd0_32;
    return;
}
