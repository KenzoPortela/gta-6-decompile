#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b80ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190dd60.h"
#include "americas/src/sub_story/game/task/ai_144b80c50.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"

int32_t class_1466e1570::vf4(struct s_1402018a0_1 *a2, struct s_1412eab00_33 *a3, void *a4)
{
    struct s_140c05810_0 *v1;
    uint32_t v2, v4, v15, v18, v19, v23, v28, v32, v36, v37, v39, v41, v42, v45, v46, v53, v54;
    uint64_t v3, v7, v11, v13, v14, v16, v21, v26, v30, v34, v47, v48, v49, v50, v55, v56, v57, v58, v59,
        v60, v61, v62, v63;
    bool v5;
    void *v6, *v8, *v10, *v12, *v20, *v22, *v25, *v27, *v29, *v31, *v33, *v35;
    struct class_1462e6510 *v9;
    struct s_144b80ca0_34 *v17, *v38, *v40;
    uint8_t v24;
    struct s_144b80ca0_35 *v43;
    struct s_144b80ca0_36 *v44;
    struct s_144b80ca0_37 *v51;
    struct s_144b80ca0_38 *v52;
    uint8_t local_4d8[64];
    uint8_t local_498[16];
    uint64_t local_488;
    uint8_t local_478[164];
    uint8_t local_3c8[79];
    uint8_t local_378[196];
    uint8_t local_2a8[528];
    uint8_t local_98[64];

    v1 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_140c05810(v1, this->f0x34_32, 0)));
        if (v3 == 0) {
            return 0;
        }
        sub_1411af230(((struct class_14633aab0 *)(a2->f0x50_64)), 0x1f4bb728, ((struct class_14667eb80 *)(v3)));
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x87059d92, 1);
        *(uint128_t *)local_498 = 0;
        sub_144b82400(a3, ((struct s_140003fc0_0 *)(local_498)));
        v4 = *(uint32_u *)&local_498[4];
        v5 = v4 == 0;
        if (!v5) {
            v6 = *(ptr_u *)&local_498[8];
            v7 = 0;
            do {
                v8 = ((char *)(v6)) + (v7 << 3);
                sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), *(uint32_u *)v8, *(uint32_u *)(((char *)(v8)) + 4));
                v7 = v7 + 1;
            } while (v4 != v7);
        }
        v9 = (struct class_1462e6510 *)a3->f0x10_64;
        *(uint64_u *)local_3c8 = 0;
        *(uint64_u *)&local_3c8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_3c8[16] = 0;
        *(uint64_u *)&local_3c8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_3c8[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_3c8[48] = 0;
        *(uint32_u *)&local_3c8[64] = 0x1ffff;
        *(uint64_u *)&local_3c8[68] = 0;
        *(uint16_u *)&local_3c8[76] = 255;
        *(uint8_t *)&local_3c8[78] = 0;
        if (v9 != NULL) {
            if ((uint8_t)sub_145ace430(a3, ((struct s_1402da0c0_46 *)(local_3c8))) != 0) {
                *(v256_u *)&local_4d8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
                if (!v5) {
                    v10 = *(ptr_u *)&local_498[8];
                    v11 = (uint64_t)v4 << 3;
                    v12 = (void *)sub_144d9c140(4, v11);
                    *(ptr_u *)&local_4d8[8] = v12;
                    if (v12 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)local_4d8 = v4;
                    memcpy(v12, v10, v11);
                    *(uint32_u *)&local_4d8[4] = v4;
                }
                sub_14190b280(local_98, v9, ((struct class_14667eb80 *)(v3)), ((uint64_t)(local_3c8)), 0, ((uint64_t)(local_4d8)));
                sub_14190b2c0(v9, local_98, ((struct s_140c7e5c0_0 *)(local_4d8)), 0, 0, 1);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = sub_14173aab0(((struct s_1400016d0_33 *)(v9)), 1, 0.05f, -1.0f);
                v14 = v3 + 16;
                v15 = atomic_add32(v14, 1);
                v16 = v3 + 24;
                v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)v16));
                if (v17 != NULL) {
                    v18 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                }
                local_488 = (uint64_t)v9;
                sub_141302cd0(((struct s_140a0ad50_0 *)(local_478)), ((struct s_141302cd0_1 *)(local_3c8)));
                v19 = *(uint32_u *)&local_4d8[4];
                *(uint32_u *)&local_478[80] = 0;
                *(uint128_u *)&local_478[88] = 0;
                if (v19 != 0) {
                    v20 = *(ptr_u *)&local_4d8[8];
                    v21 = (uint64_t)v19 << 3;
                    v22 = (void *)sub_144d9c140(4, v21);
                    *(ptr_u *)&local_478[96] = v22;
                    if (v22 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_478[88] = v19;
                    memcpy(v22, v20, v21);
                    *(uint32_u *)&local_478[92] = v19;
                }
                v23 = *(uint32_u *)&local_4d8[20];
                v24 = (uint8_t)v13 ^ 1;
                *(uint128_u *)&local_478[104] = 0;
                if (v23 != 0) {
                    v25 = *(ptr_u *)&local_4d8[24];
                    v26 = (uint64_t)v23 << 3;
                    v27 = (void *)sub_144d9c140(4, v26);
                    *(ptr_u *)&local_478[112] = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_478[104] = v23;
                    memcpy(v27, v25, v26);
                    *(uint32_u *)&local_478[108] = v23;
                }
                v28 = *(uint32_u *)&local_4d8[36];
                *(uint128_u *)&local_478[120] = 0;
                if (v28 != 0) {
                    v29 = *(ptr_u *)&local_4d8[40];
                    v30 = (uint64_t)v28 << 5;
                    v31 = (void *)sub_144d9c140(16, v30);
                    *(ptr_u *)&local_478[128] = v31;
                    if (v31 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_478[120] = v28;
                    memcpy(v31, v29, v30);
                    *(uint32_u *)&local_478[124] = v28;
                }
                v32 = *(uint32_u *)&local_4d8[52];
                *(uint128_u *)&local_478[136] = 0;
                if (v32 != 0) {
                    v33 = *(ptr_u *)&local_4d8[56];
                    v34 = (uint64_t)v32 << 5;
                    v35 = (void *)sub_144d9c140(16, v34);
                    *(ptr_u *)&local_478[144] = v35;
                    if (v35 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_478[136] = v32;
                    memcpy(v35, v33, v34);
                    *(uint32_u *)&local_478[140] = v32;
                }
                *(uint64_u *)&local_478[152] = v3;
                v36 = ((uint64_t)v24 << 1) + 1;
                v37 = atomic_add32(v14, 1);
                v38 = ((struct s_1400189b0_35 *)(*(ptr_u *)v16));
                if (v38 != NULL) {
                    v39 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
                }
                *(uint32_u *)&local_478[160] = v36;
                v40 = ((struct s_1400189b0_35 *)(*(ptr_u *)v16));
                v41 = atomic_add32(v14, 0xffffffff);
                if (v41 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
                if (v40 != NULL) {
                    v42 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
                    if (v42 == 1) {
                        VCALL(v40, 0)(v40, 1);
                    }
                }
                sub_14190dd60(((struct s_14190a140_48 *)(local_378)), ((struct s_14190dd60_1 *)(&local_488)));
                *(uint32_u *)a4 = *(uint32_u *)&local_378[192];
                ((struct class_146209118 *)((struct class_146209118 *)local_2a8))->ctor_6();
                v43 = ((struct s_144b80ca0_35 *)(*(ptr_u *)&local_378[168]));
                if (v43 != NULL) {
                    v44 = (struct s_144b80ca0_36 *)v43->f0x18_64;
                    v45 = atomic_add32((uint64_t)&v43->f0x10_32, 0xffffffff);
                    if (v45 == 1) {
                        VCALL(v43, 0)(v43, 1);
                    }
                    if (v44 != NULL) {
                        v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                        if (v46 == 1) {
                            VCALL(v44, 0)(v44, 1);
                        }
                    }
                }
                *(uint32_u *)&local_378[156] = 0;
                v47 = *(uint64_u *)&local_378[160];
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)&local_378[152] = 0;
                *(uint64_u *)&local_378[160] = 0;
                *(uint32_u *)&local_378[140] = 0;
                v48 = *(uint64_u *)&local_378[144];
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)&local_378[136] = 0;
                *(uint64_u *)&local_378[144] = 0;
                *(uint32_u *)&local_378[124] = 0;
                v49 = *(uint64_u *)&local_378[128];
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)&local_378[120] = 0;
                *(uint64_u *)&local_378[128] = 0;
                *(uint32_u *)&local_378[108] = 0;
                v50 = *(uint64_u *)&local_378[112];
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                v51 = ((struct s_144b80ca0_37 *)(*(ptr_u *)&local_478[152]));
                if (v51 != NULL) {
                    v52 = (struct s_144b80ca0_38 *)v51->f0x18_64;
                    v53 = atomic_add32((uint64_t)&v51->f0x10_32, 0xffffffff);
                    if (v53 == 1) {
                        VCALL(v51, 0)(v51, 1);
                    }
                    if (v52 != NULL) {
                        v54 = atomic_add32((uint64_t)&v52->f0x10_32, 0xffffffff);
                        if (v54 == 1) {
                            VCALL(v52, 0)(v52, 1);
                        }
                    }
                }
                *(uint32_u *)&local_478[140] = 0;
                v55 = *(uint64_u *)&local_478[144];
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)&local_478[136] = 0;
                *(uint64_u *)&local_478[144] = 0;
                *(uint32_u *)&local_478[124] = 0;
                v56 = *(uint64_u *)&local_478[128];
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)&local_478[120] = 0;
                *(uint64_u *)&local_478[128] = 0;
                *(uint32_u *)&local_478[108] = 0;
                v57 = *(uint64_u *)&local_478[112];
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)&local_478[104] = 0;
                *(uint64_u *)&local_478[112] = 0;
                *(uint32_u *)&local_478[92] = 0;
                v58 = *(uint64_u *)&local_478[96];
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                v59 = *(uint64_u *)&local_4d8[56];
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                v60 = *(uint64_u *)&local_4d8[40];
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                v61 = *(uint64_u *)&local_4d8[24];
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                v62 = *(uint64_u *)&local_4d8[8];
                if (v62 == 0) {
                    v3 = (uint64_t)local_378;
                } else {
                    sub_144d9c130(v62);
                    v3 = (uint64_t)local_378;
                }
            }
        }
        v63 = *(uint64_u *)&local_498[8];
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
