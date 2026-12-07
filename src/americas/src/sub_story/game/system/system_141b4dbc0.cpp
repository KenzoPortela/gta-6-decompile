#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4dbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/peds/peds_140c3b8b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2080.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/camera/camera_1433e6ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"

int32_t sub_141b4dbc0(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    struct s_1412930b0_1 *v1, *v18;
    uint32_t v2, v4, v6, v7, v8, v9, v11, v12, v14, v16, v17, v19, v20, v24, v26, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v39, v40, v41, v43, v44, v45, v46;
    uint64_t v3, v15, v21, v38, v51;
    struct s_141b4dbc0_35 *v5;
    struct s_141b4dbc0_38 *v10;
    struct s_141b4dbc0_36 *v13;
    struct s_141b4dbc0_37 *v22;
    uint8_t v23;
    struct s_141b4dbc0_32 *v25;
    void *v27, *v37, *v47;
    struct s_141b4dbc0_34 *v42;
    struct s_141b4dbc0_33 *v48;
    struct class_146400e18 *v49;
    uint16_t v50;
    uint32_t local_290;
    uint32_t local_28c;
    uint8_t local_288[258];
    uint8_t local_178[128];
    uint8_t local_d8[152];

    v1 = (struct s_1412930b0_1 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1->f0x598_64;
    if (((uint8_t)v3 & 0x40) == 0) {
        v4 = a1->f0x368_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) <= 0x1ffff) {
                v8 = v5->f0x30_32;
                if ((v7 & v8) == v8) {
                    if ((uint64_t)v1 == v6 * v5->f0x8_32 + v5->f0x0_64) goto L_b2;
                }
            }
        }
        if ((uint8_t)sub_141b4e150(v1) != 0) {
            v9 = a1->f0x368_32;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((v9 ^ v11) <= 0x1ffff && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
                    if (v10->f0x0_64 != 0) goto L_b10;
                }
            }
            if ((a1->f0x59d_8 & 0x10) == 0) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v14 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v15 = (uint64_t)v14 << 2;
                v16 = *(uint32_u *)(v13->f0x28_64 + v15);
                v17 = (v16 & 0xfffe0000) | v14;
                a1->f0x368_32 = v17;
                if (v17 == 0x1ffff) {
                    v18 = NULL;
                } else {
                    v19 = *(uint32_u *)(v13->f0x28_64 + v15);
                    if ((v16 ^ v19) > 0x1ffff) {
                        v18 = NULL;
                    } else {
                        v20 = v13->f0x30_32;
                        if ((v19 & v20) != v20) {
                            v18 = NULL;
                        } else {
                            v18 = (struct s_1412930b0_1 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
                        }
                    }
                }
                while (v18 != NULL) {
                    *(uint32_u *)local_288 = 0;
                    *(uint64_u *)&local_288[8] = 0;
                    sub_1453b7790(((struct s_14075cca0_32 *)(local_288)));
                    if ((uint8_t)sub_1453b7c60(v18) != 0) {
                        sub_140e35c00(a1);
                    }
                    sub_1453b78a0(v18, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1024);
                    v21 = sub_141b4e150(v18);
                    if ((uint8_t)v21 != 0) {
                        v18 = (struct s_1412930b0_1 *)sub_140fb2080(v18);
                    }
                    while (*(uint32_u *)local_288 != 0) {
                        sub_1453b77c0(((struct s_14075cca0_32 *)(local_288)));
                    }
                    if ((uint8_t)v21 == 0) {
                        if (v18 == NULL) break;
                        if (a1->f0x36e_16 == 0) {
                            a1->f0x36e_16 = a1->f0x110_16;
                        }
                        ((struct class_1463fc300 *)(a1))->vf135(v18);
                        v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
                        sub_1453b78a0(((struct s_140090fb0_0 *)((a1->f0x368_32 & 0x1ffff) * v22->f0x8_32 + v22->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1024);
                        v1 = v18;
                        v23 = 1;
                        goto L_b5;
                    }
                }
            }
        }
    L_b10:
        v23 = 0;
        goto L_b5;
    }
L_b2:
    a1->f0x364_64 = 0x1ffff0001ffff;
    a1->f0x36e_16 = 0;
    if (!((v3 >> 44) & 1)) {
        a1->f0x598_64 = v3 | 0x100000000000;
    }
    v23 = 0;
L_b5:
    v24 = a1->f0x368_32;
    if (v24 != 0x1ffff) {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v26 = v24 & 0x1ffff;
        v27 = (void *)v25->f0x28_64;
        v28 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2));
        if ((v24 ^ v28) <= 0x1ffff) {
            v29 = v25->f0x30_32;
            if ((v28 & v29) == v29 && v25->f0x0_64 != 0) {
                v30 = v25->f0x8_32;
                v31 = (v26 * v30 / v30) & 0x1ffff;
                v32 = (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                a1->f0x364_32 = v32;
                if (v32 != 0x1ffff) {
                    v33 = v32;
                    for (;;) {
                        v34 = v33 & 0x1ffff;
                        v35 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v34 << 2));
                        if ((v33 ^ v35) > 0x1ffff) break;
                        v36 = v25->f0x30_32;
                        if ((v35 & v36) != v36) break;
                        v37 = (void *)v25->f0x0_64;
                        if (v37 == NULL) break;
                        v38 = sub_140fb2080(((char *)(v37)) + v34 * v25->f0x8_32);
                        if (v38 == 0 || v38 == (uint64_t)v1) break;
                        v39 = (uint32_t)((v38 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                        v40 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
                        a1->f0x364_32 = v40;
                        if (v40 == 0x1ffff) break;
                        v33 = v40;
                    }
                }
                sub_145416810(((struct s_1408fd100_0 *)(local_288)));
                memcpy(((char *)((void *)a1)) + 896, local_288, 144);
            }
        }
    }
    if (v23 == 0) {
        return v2;
    }
    v41 = a1->f0x364_32;
    if (v41 != 0x1ffff) {
        v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v43 = v41 & 0x1ffff;
        v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
        if ((v41 ^ v44) > 0x1ffff) {
            v45 = 0;
        } else {
            v46 = v42->f0x30_32;
            if ((v44 & v46) != v46) {
                v45 = 0;
            } else {
                v47 = (void *)v42->f0x0_64;
                if (v47 == NULL) {
                    v45 = 0;
                } else {
                    sub_1433e6ee0(((char *)(v47)) + v43 * v42->f0x8_32, &local_28c);
                    v45 = local_28c;
                }
            }
        }
    } else {
        v45 = 0;
    }
    *(uint16_u *)local_288 = 0;
    *(uint8_t *)&local_288[2] = 1;
    *(v256_u *)&local_288[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_288[72] = 0;
    *(v256_u *)&local_288[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_288[112] = 0;
    *(v256_u *)&local_288[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_178))->ctor(((struct s_1453576a0_0 *)(local_288)));
    sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_288)));
    v48 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    *(uint32_u *)&local_d8[64] = 0;
    *(uint32_u *)&local_d8[112] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_t *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint128_t *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[96] = 0;
    *(uint128_t *)&local_d8[128] = 0;
    *(uint64_u *)&local_d8[144] = 0;
    sub_1433c9b80(((struct s_140c3b940_0 *)(local_d8)), v45, ((struct s_140090fb0_0 *)((a1->f0x364_32 & 0x1ffff) * v48->f0x8_32 + v48->f0x0_64)), ((struct s_14004dc20_0 *)(local_288)));
    v49 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    sub_140c39280(((void *)(*(uint64_u *)local_d8)), &local_290);
    v50 = (uint16_t)sub_1403d5620(((struct s_1403d5620_0 *)(v49)), local_290, 0);
    if (a1->f0x110_16 != v50) {
        a1->f0x110_16 = v50;
    }
    sub_140c3b8b0(((struct s_140c3b940_0 *)(local_d8)));
    *(ptr_u *)local_178 = (void *)&g_146713e68;
    *(uint32_u *)&local_178[116] = 0;
    v51 = *(uint64_u *)&local_178[120];
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    if (v50 == 0) {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141b4e150(void *a1)
{
    uint64_t local_10;

    sub_140fb20b0(a1, &local_10);
    return local_10 != 0;
}
