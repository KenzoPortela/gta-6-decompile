#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e8ac50.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_144daa4c0.h"
#include "americas/src/sub_story/game/system/system_144daa580.h"
#include "americas/src/sub_story/game/system/system_144daa640.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

int8_t sub_144e8ac50(struct s_144e8ac50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t r13;
    uint64_t v1, v2, v9, v10, v11, v13, v14, v15, v16, v19, v23, v24, v30, v31, v33, v37, v38, v40, v41,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v57, v58;
    uint32_t v3, v5, v6, v61;
    uint8_t v4, v8, v17, v18, v21, v25, v28, v32, v35, v39, v53, v56, v59, v60;
    struct s_144daa4c0_0 *v7;
    struct s_144e8ac50_34 *v12;
    struct s_144e8ac50_41 *v20;
    void *v22, *v29, *v36;
    bool v26;
    struct s_144e8ac50_39 *v27;
    struct s_144e8ac50_37 *v34;
    struct s_144e8ac50_32 *v42;
    uint8_t local_11b;
    uint8_t local_11a;
    uint8_t local_119;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[80];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = a1->f0x30_32;
    local_108 = v2;
    *(uint32_u *)local_110 = v3;
    v4 = (v3 != 0) & (v1 != 0);
    v5 = a1->f0x40_32;
    *(uint64_u *)&local_f8[40] = v5;
    if (v2 == 0) {
        v6 = 0;
    } else {
        v6 = (r13 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    }
    v7 = (struct s_144daa4c0_0 *)a1->f0x0_64;
    v8 = v4 | (uint8_t)v6;
    local_88 = u128(0x3400000034000000, 0x3400000034000000);
    v9 = sub_144daa640(v7, a2, a3, &local_88);
    if (v8 == 0) {
        if ((uint8_t)v9 == 0) {
            local_68 = u128(0x3400000034000000, 0x3400000034000000);
            v10 = sub_144daa4c0(v7, a2, a3, &local_68);
            if ((uint8_t)v10 != 0) {
                return (v10 & 0xffffffffffffff00) | 1;
            }
            local_78 = u128(0x3400000034000000, 0x3400000034000000);
            v11 = sub_144daa580(v7, a2, a3, &local_78);
            return v11;
        }
    } else {
        *(uint32_u *)&local_f8[28] = v6;
        local_118 = v1;
        local_119 = v9;
        local_98 = u128(0x3400000034000000, 0x3400000034000000);
        local_11a = (uint8_t)sub_144daa4c0(v7, a2, a3, &local_98);
        local_a8 = u128(0x3400000034000000, 0x3400000034000000);
        *(ptr_u *)&local_f8[32] = v7;
        local_fc = a2;
        local_11b = (uint8_t)sub_144daa580(v7, a2, a3, &local_a8);
        if (v4 != 0) {
            v12 = *(ptr_u *)&local_f8[32];
            v13 = *(uint32_u *)local_110;
            v14 = *(uint32_u *)(sub_144e8b220(v12->f0x0_64, v12->f0x8_64, local_fc) + 28);
            *(uint64_u *)&local_f8[64] = v13 << 4;
            *(uint64_u *)&local_f8[48] = v14 | 0x7aaa9f6000000000;
            *(uint64_u *)&local_f8[72] = v14 | 0x98e1750c00000000;
            v15 = a1->f0x28_64;
            *(uint64_u *)&local_f8[56] = v14 | 0xf791a95f00000000;
            *(uint64_u *)local_110 = v15;
            v16 = 0;
            v17 = 0;
            v18 = 0;
            do {
                v19 = *(uint64_u *)(*(uint64_u *)local_110 + v16 + 8);
                if (v19 != *(uint64_u *)&local_f8[72]) {
                    if (v19 != *(uint64_u *)&local_f8[56]) {
                        if (v19 != *(uint64_u *)&local_f8[48]) goto continue_b61;
                        v20 = *(ptr_u *)(local_118 + 8);
                        if (v20 == NULL) {
                            v21 = 0;
                            v18 = v21 | 1;
                        } else {
                            v22 = (void *)v20->f0x0_64;
                            v23 = *(uint64_u *)(*(uint64_u *)local_110 + v16);
                            v24 = sub_1401cfe60(v22, v20->f0x30_32, v23 >> 32, v23);
                            if (v24 == 0) {
                                v25 = 0;
                            } else {
                                v26 = *(uint32_u *)(*(uint64_u *)local_118 + ((uint64_t)*(uint16_u *)(v22 + (uint64_t)((uint32_t)((v24 - (uint64_t)v22) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) != -1;
                                v25 = v26 << 1;
                            }
                            v18 = v25 | 1;
                        }
                    } else {
                        v27 = *(ptr_u *)(local_118 + 8);
                        if (v27 == NULL) {
                            v28 = 0;
                            v17 = (v17 & 0xcf) | v28 | 0x10;
                        } else {
                            v29 = (void *)v27->f0x0_64;
                            v30 = *(uint64_u *)(*(uint64_u *)local_110 + v16);
                            v31 = sub_1401cfe60(v29, v27->f0x30_32, v30 >> 32, v30);
                            if (v31 == 0) {
                                v32 = 0;
                            } else {
                                v33 = *(uint16_u *)(v29 + (uint64_t)((uint32_t)((v31 - (uint64_t)v29) >> 2) * 0xaaaaaaab) * 12 + 10);
                                v32 = (*(uint32_u *)(*(uint64_u *)local_118 + (v33 << 2)) != -1) << 5;
                            }
                            v17 = (v17 & 0xcf) | v32 | 0x10;
                        }
                    }
                } else {
                    v34 = *(ptr_u *)(local_118 + 8);
                    if (v34 == NULL) {
                        v35 = 0;
                        v17 = (v17 & 0xfc) | v35 | 1;
                    } else {
                        v36 = (void *)v34->f0x0_64;
                        v37 = *(uint64_u *)(*(uint64_u *)local_110 + v16);
                        v38 = sub_1401cfe60(v36, v34->f0x30_32, v37 >> 32, v37);
                        if (v38 == 0) {
                            v39 = 0;
                        } else {
                            v40 = *(uint16_u *)(v36 + (uint64_t)((uint32_t)((v38 - (uint64_t)v36) >> 2) * 0xaaaaaaab) * 12 + 10);
                            v39 = (*(uint32_u *)(*(uint64_u *)local_118 + (v40 << 2)) != -1) << 1;
                        }
                        v17 = (v17 & 0xfc) | v39 | 1;
                    }
                }
            continue_b61:
                v41 = *(uint64_u *)&local_f8[40];
                v16 = v16 + 16;
            } while (*(uint64_u *)&local_f8[64] != v16);
        } else {
            v41 = *(uint64_u *)&local_f8[40];
            v18 = 0;
            v17 = 0;
        }
        if (*(uint8_t *)&local_f8[28] != 0) {
            v42 = *(ptr_u *)&local_f8[32];
            v43 = *(uint32_u *)(sub_144e8b220(v42->f0x0_64, v42->f0x8_64, local_fc) + 28);
            v44 = v41 << 4;
            v45 = v43 | 0x98e1750c00000000;
            v46 = v43 | 0xf791a95f00000000;
            v47 = v43 | 0x7aaa9f6000000000;
            v48 = 0;
            do {
                v49 = a1->f0x38_64 + v48;
                v50 = *(uint64_u *)(v49 + 8);
                if (v50 == v45) {
                    v51 = *(uint64_u *)v49;
                    if (v51 >> 32 != 0xd76d5429) {
                        if ((uint32_t)(v51 >> 32) != 0xc92cdeca) {
                            v52 = 0;
                        } else {
                            v52 = sub_144ee3e10(local_108, (uint64_t)(uint32_t)v51 | 0x2deefadd00000000, local_f8);
                        }
                    } else {
                        v52 = sub_144efd710(local_108, (uint64_t)(uint32_t)v51 | 0x2deefadd00000000, local_f8);
                    }
                    if ((uint8_t)v52 != 0) {
                        v53 = 8;
                    } else {
                        v53 = 0;
                    }
                    v17 = (v17 & 0xf3) | v53 | 4;
                } else if (v50 == v46) {
                    v54 = *(uint64_u *)v49;
                    if (v54 >> 32 != 0xd76d5429) {
                        if ((uint32_t)(v54 >> 32) != 0xc92cdeca) {
                            v55 = 0;
                        } else {
                            v55 = sub_144ee3e10(local_108, (uint64_t)(uint32_t)v54 | 0x2deefadd00000000, local_f8);
                        }
                    } else {
                        v55 = sub_144efd710(local_108, (uint64_t)(uint32_t)v54 | 0x2deefadd00000000, local_f8);
                    }
                    if ((uint8_t)v55 == 0) {
                        v56 = 0;
                    } else {
                        v56 = 128;
                    }
                    v17 = (v17 & 0x3f) | v56 | 0x40;
                } else {
                    if (v50 != v47) goto continue_b9;
                    v57 = *(uint64_u *)v49;
                    if (v57 >> 32 == 0xc92cdeca) {
                        v58 = sub_144ee3e10(local_108, (uint64_t)(uint32_t)v57 | 0x2deefadd00000000, local_f8);
                    } else if ((uint32_t)(v57 >> 32) != 0xd76d5429) {
                        v58 = 0;
                    } else {
                        v58 = sub_144efd710(local_108, (uint64_t)(uint32_t)v57 | 0x2deefadd00000000, local_f8);
                    }
                    if ((uint8_t)v58 == 0) {
                        v59 = 0;
                    } else {
                        v59 = 8;
                    }
                    v18 = (v18 & 0xf3) | v59 | 4;
                }
            continue_b9:
                v48 = v48 + 16;
            } while (v44 != v48);
        }
        v60 = local_119;
        if ((v17 & 4) != 0 || (v17 & 1) != 0) {
            v60 = (v17 & 0xa) != 0;
        }
        v61 = (v17 & 0x50) == 0 ? (uint32_t)local_11a : (uint32_t)((v17 & 0xa0) != 0);
        if ((v18 & 4) != 0 || (v18 & 1) != 0) {
            local_11b = (v18 & 0xa) != 0;
        }
        if (v60 == 0 && (uint8_t)v61 == 0) {
            return (uint64_t)local_11b;
        }
        v9 = v61;
    }
    return (v9 & 0xffffffffffffff00) | 1;
}
