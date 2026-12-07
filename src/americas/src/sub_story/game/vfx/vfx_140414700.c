#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140414700.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/vfx/vfx_140b9beb0.h"
#include "americas/src/sub_story/game/physics/physics_1410ef660.h"
#include "americas/src/sub_story/game/physics/physics_1420efb50.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140414700(struct s_140414700_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_140b9beb0_0 *v1;
    uint64_t v2, v3, v4, v9, v12, v18, v23, v25, v28, v30, v32, v34, v36, v38, v39, v48, v51, v52, v64,
        v69, v72, v73, v75;
    uint32_t v5, v17, v42, v43, v47, v49, v53, v55, v57, v70;
    struct s_140414700_33 *v6, *v7, *v14, *v67;
    uint16_t v8, v10, v11, v13, v20, v22, v27, v37, v40, v41, v68;
    void *v15, *v21, *v26, *v71, *v74;
    struct s_14443ad00_0 *v16;
    struct s_140414700_39 *v19;
    struct s_140414700_35 *v24, *v29, *v45;
    uint8_t v31, v33, v44;
    struct s_140414700_34 *v35;
    struct s_140414700_36 *v46;
    bool v50, v54, v59, v63;
    int64_t v56, v58, v60, v61, v62;
    struct s_140414700_37 *v65;
    struct s_14443ad00_0 *v66;
    uint8_t local_2178[208];
    uint8_t local_20a8[8200];
    uint8_t local_a0[32];
    uint8_t local_80[40];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    v1 = (void *)a1 + 1184;
    sub_140b9beb0(v1);
    sub_1410ef660(v1);
    v2 = ((uint64_t)a1->f0x56c_32 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_2178 - v2;
    sub_1420efb50(v1, v3);
    v4 = *(uint64_u *)&g_14abbf348;
    v5 = a1->f0x8_32;
    if (v5 != 2) {
        v6 = (struct s_140414700_33 *)a1->f0x10_64;
        if (v6 != NULL) {
            if ((int32_t)v6->f0x0_32 >= 1) {
                if (v5 == 0) goto L_140414a24;
                if (v5 != 1) goto L_1404147bc;
                v6->f0x10_16 = 0;
                v6->f0x20_16 = 0;
                goto L_1404147bc;
            }
        }
        if (v5 == 0) {
            v7 = (struct s_140414700_33 *)a1->f0x18_64;
            if (v7 != NULL && (int32_t)v7->f0x0_32 >= 1) goto L_140414a24;
        }
        a1->f0x8_32 = 2;
        goto L_1404147bc;
    L_140414a24:
        v8 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
        if (v8 == 0) {
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v10 = *(uint16_u *)v9;
            *(uint64_u *)&local_80[32] = v9;
            *(uint16_u *)v9 = (uint32_t)v10 + 1;
            if (v10 == 0) {
                *(ptr_u *)&local_80[8] = (void *)&g_14aad4568;
                sub_1400716e0(&g_14aad4568);
            } else {
                *(ptr_u *)&local_80[8] = (void *)&g_14aad4568;
            }
        } else {
            *(uint64_u *)&local_80[32] = 0;
            *(uint64_u *)&local_80[8] = 0;
        }
        v11 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
        *(uint16_u *)&local_80[24] = v8;
        if (v11 == 0) {
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
            v13 = *(uint16_u *)v12;
            *(uint64_u *)&local_a0[24] = v12;
            *(uint16_u *)v12 = (uint32_t)v13 + 1;
            if (v13 == 0) {
                *(ptr_u *)&local_80[16] = (void *)&g_14a95de00;
                sub_1400716e0(&g_14a95de00);
            } else {
                *(ptr_u *)&local_80[16] = (void *)&g_14a95de00;
            }
        } else {
            *(uint64_u *)&local_80[16] = 0;
            *(uint64_u *)&local_a0[24] = 0;
        }
        v14 = (struct s_140414700_33 *)a1->f0x18_64;
        if (v14 == NULL) {
            v14 = (struct s_140414700_33 *)a1->f0x10_64;
        }
        if (v14->f0x10_16 != 0) {
            v15 = (void *)v14->f0x8_64;
            v16 = (struct s_14443ad00_0 *)sub_144febb80(a1);
            do {
                if ((uint8_t)sub_14443ad00(v16) == 0) break;
                v17 = *(uint32_u *)v15;
                v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
                if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) goto continue_b48;
                v19 = *(ptr_u *)v18;
                if (v19 == NULL) goto continue_b48;
                if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)((void *)v19 + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b48;
                if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v19->f0x156_8 & 0x1f)) & 1) {
                    sub_140877700(a1, v3, v19);
                }
            continue_b48:
                v15 = v15 + 8;
            } while ((uint64_t)v15 != ((uint32_t)v14->f0x10_16 << 3) + v14->f0x8_64);
        }
        v20 = *(uint16_u *)&local_80[24];
        if (v11 == 0) {
            v21 = *(ptr_u *)&local_a0[24];
            v22 = *(uint16_u *)v21;
            *(uint16_u *)v21 = v22 - 1;
            if (v22 == 1) {
                v23 = *(uint64_u *)(*(uint64_u *)&local_80[16] + 24);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v24->f0x1440_8 = 1;
                    v25 = sub_1400063f0();
                    v24->f0x1438_64 = v25;
                } else {
                    v25 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v25 != v23) {
                    sub_1402c59f0(*(uint64_u *)&local_80[16]);
                }
            }
        }
        if (v20 != 0) goto L_b25;
        v26 = *(ptr_u *)&local_80[32];
        v27 = *(uint16_u *)v26;
        *(uint16_u *)v26 = v27 - 1;
        if (v27 != 1) goto L_b25;
        v28 = *(uint64_u *)(*(uint64_u *)&local_80[8] + 24);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v29->f0x1440_8 = 1;
            v30 = sub_1400063f0();
            v29->f0x1438_64 = v30;
        } else {
            v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v30 == v28) goto L_b25;
        sub_1402c59f0(*(uint64_u *)&local_80[8]);
        goto L_b25;
    }
L_1404147bc:
    v31 = a1->f0x48c_8;
    v32 = a1->f0x478_64;
    *(ptr_u *)&local_80[24] = v1;
    v33 = a1->f0x493_8;
    v34 = a1->f0x470_64;
    *(uint64_u *)&local_80[32] = v4;
    memcpy(local_2178, v3, 144);
    *(uint64_u *)&local_2178[144] = v34;
    *(uint64_u *)&local_2178[152] = 0;
    *(uint64_u *)&local_2178[160] = v32;
    v35 = *(ptr_u *)&local_80[32];
    *(uint8_t *)&local_2178[168] = v31;
    *(uint32_u *)&local_2178[172] = 0;
    *(uint8_t *)&local_2178[176] = 1;
    *(uint8_t *)&local_2178[177] = v33;
    *(ptr_u *)&local_2178[200] = local_20a8;
    *(uint64_u *)&local_2178[192] = 1024;
    *(ptr_u *)local_a0 = v35;
    *(ptr_u *)&local_a0[8] = local_2178;
    v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v37 = *(uint16_u *)v36;
    *(uint16_u *)v36 = (uint32_t)v37 + 1;
    if (v37 != 0) {
    } else {
        sub_1400716e0(&g_14aad4568);
    }
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v38 == 0) {
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v40 = *(uint16_u *)v39;
        if (v40 != 0) {
            v41 = 1;
            v42 = v40;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v41 = (uint32_t)*(uint16_u *)v38 + 1;
            v42 = *(uint16_u *)v39;
        }
        *(uint16_u *)v38 = v41;
        v1 = *(ptr_u *)&local_80[24];
        v35 = *(ptr_u *)&local_80[32];
        v43 = v42 + 2;
        *(uint16_u *)v39 = v43;
        v44 = 1;
    } else {
        v44 = 0;
        v1 = *(ptr_u *)&local_80[24];
    }
    *(uint8_t *)&local_a0[16] = v44;
    v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((v45->f0x13a4_16 | v45->f0x13a2_16) != 0) {
        v46 = (struct s_140414700_36 *)v35->f0x141a8_64;
        v47 = v46->f0x48_32;
        *(ptr_u *)&local_80[32] = v46;
        for (;;) {
        continue_b68:
            if ((v47 & 0x1ff0000) == 0) {
                v48 = *(uint64_u *)&local_80[32] + 72;
                v49 = atomic_cas32(v48, v47, v47 + 1);
                v50 = v47 == v49;
                if (v47 == v49) break;
                v47 = v50 ? (uint64_t)v47 : (uint64_t)v49;
            } else {
                v51 = v47;
                v52 = *(uint64_u *)&local_80[32] + 72;
                v53 = atomic_cas32(v52, v47, v47 + 256);
                v54 = v47 == v53;
                if (v47 != v53) {
                    v47 = v54 ? v51 : (uint64_t)v53;
                    continue;
                }
                v55 = ((uint32_t)v46->f0x50_64 >> 7) & 0xffffff;
                v56 = v46->f0x50_64;
                v57 = v55;
                while (v57 != 0) {
                    if (v56 < 4294967296) {
                        pause();
                        v56 = v46->f0x50_64;
                    } else {
                        v58 = atomic_cas64((uint64_t)&v46->f0x50_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                        v59 = v56 == v58;
                        v60 = v59 ? v56 : v58;
                        if (v56 == v60) {
                            v47 = v51;
                            goto continue_b68;
                        }
                        v56 = v60;
                    }
                    v57 = v57 - 1;
                }
                v61 = v46->f0x50_64;
                do {
                    *(uint64_u *)local_80 = v61;
                    for (; v61 <= 4294967295; v61 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180((void *)v46 + 80, 1, local_80) != 0) {
                            v47 = v51;
                            goto continue_b68;
                        }
                    }
                    v62 = atomic_cas64((uint64_t)&v46->f0x50_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                    v63 = v61 == v62;
                    v61 = v63 ? v61 : v62;
                } while (*(uint64_u *)local_80 != (uint64_t)v61);
                v47 = v51;
            }
        }
        v35 = *(ptr_u *)local_a0;
        v64 = *(uint64_u *)&local_a0[8];
        v1 = *(ptr_u *)&local_80[24];
    } else {
        v64 = (uint64_t)local_2178;
    }
    v65 = (struct s_140414700_37 *)sub_1453b1570(v35->f0x141a8_64, v64);
    if (v65 != NULL) {
        v66 = (struct s_14443ad00_0 *)sub_144febb80(a1);
        for (;;) {
            if ((uint8_t)sub_14443ad00(v66) == 0) break;
            if (a1->f0x8_32 != 1) goto continue_b19;
            v67 = (struct s_140414700_33 *)a1->f0x10_64;
            v68 = v67->f0x10_16;
            if (v68 >= v67->f0x12_16) {
                if (v68 == 0) {
                    v69 = 0;
                } else {
                    v70 = (uint32_t)v68 - 1;
                    v71 = (void *)v67->f0x8_64;
                    v67->f0x10_16 = v70;
                    v67->f0x20_16 = *(uint16_u *)(v71 + ((uint64_t)(uint16_t)v70 << 3) + 4);
                    v69 = v70;
                }
            } else {
                v69 = v68;
            }
            v72 = v67->f0x20_16;
            v73 = v65->f0x10_32;
            v74 = (void *)v67->f0x8_64;
            v67->f0x10_16 = v69 + 1;
            *(uint64_u *)(v74 + ((uint64_t)(uint16_t)v69 << 3)) = (v72 << 32) | v73;
        continue_b19:
            sub_140877700(a1, v3, v65);
            v65 = (struct s_140414700_37 *)sub_140740520(v64);
            if (v65 == NULL) break;
        }
    }
    sub_140740bc0(local_a0);
    *(uint32_u *)&local_2178[196] = 0;
    v75 = *(uint64_u *)&local_2178[200];
    if ((uint64_t)local_20a8 != v75 && v75 != 0) {
        sub_144d9c130(v75);
    }
L_b25:
    sub_14443b1d0(v1);
    return sub_14443b260(v1);
}
