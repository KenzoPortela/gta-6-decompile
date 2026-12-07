#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145106c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140690f20.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/peds/peds_145106410.h"
#include "americas/src/sub_story/game/scene/scene_1451070d0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/scene/scene_145108370.h"

uint64_t sub_145106c30(struct s_145106c30_0 *a1, struct s_145106c30_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v13, v27, v28, v29, v31, v32, v34, v37, v38, v40, v43, v45, v46;
    void *v5, *v8, *v17, *v23, *v24, *v25, *v41;
    uint64_t v6, v7, v9, v10, v12, v14, v15, v16, v18, v19, v21, v22, v33, v36, v48;
    struct s_140690f20_0 *v11;
    struct s_140690f20_0 *v20;
    struct s_145106c30_33 *v26;
    struct s_145106c30_34 *v30;
    struct s_145106c30_35 *v35;
    struct s_145106c30_1 *v39;
    uint8_t v42;
    struct s_145106c30_41 *v44;
    struct s_145106c30_36 *v47;
    uint32_t local_88;
    uint8_t local_84[4];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_5c[12];
    uint32_t local_4c;
    uint8_t local_48[4];
    uint8_t local_44[4];

    *(ptr_u *)&local_5c[4] = a1;
    v1 = a1->f0x4_32;
    v2 = a2->f0x28_32;
    local_70 = (uint64_t)a3;
    v3 = a2->f0x2c_32;
    local_80 = (uint64_t)a2;
    if ((int32_t)v1 < 1) {
        if (v3 < v1) {
            if (v1 <= v2) {
                v4 = v3;
            } else {
                sub_140253af0((void *)a2 + 40, v1);
                v4 = *(uint32_u *)(local_80 + 44);
            }
            if (v4 == v1) {
                v5 = (void *)local_80;
                *(uint32_u *)(v5 + 44) = v1;
                return (uint64_t)v5;
            }
            v6 = v4;
            v7 = (v6 << 5) + (v6 << 6);
            v8 = (void *)(*(uint64_u *)(local_80 + 48) + v7);
            v9 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v7;
            do {
                if (v8 != NULL) {
                    *(uint128_u *)(v8 + 40) = 0;
                }
                v8 = v8 + 96;
                v9 = v9 - 96;
            } while (v9 != 0);
        } else if (v3 > v1) {
            v10 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
            v11 = (struct s_140690f20_0 *)(*(uint64_u *)(local_80 + 48) + v10 + 40);
            v12 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6) - v10;
            do {
                sub_140690f20(v11);
                v11 = (void *)v11 + 96;
                v12 = v12 - 96;
            } while (v12 != 0);
        }
        v5 = (void *)local_80;
        *(uint32_u *)(v5 + 44) = v1;
    } else {
        if (v3 < v1) {
            if (v1 <= v2) {
                v13 = v3;
            } else {
                sub_140253af0((void *)a2 + 40, v1);
                v13 = a2->f0x2c_32;
            }
            if (v13 == v1) {
                v14 = v1;
            } else {
                v15 = v13;
                v16 = (v15 << 5) + (v15 << 6);
                v17 = (void *)(a2->f0x30_64 + v16);
                v18 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v16;
                do {
                    if (v17 != NULL) {
                        *(uint128_u *)(v17 + 40) = 0;
                    }
                    v17 = v17 + 96;
                    v18 = v18 - 96;
                } while (v18 != 0);
                v14 = v1;
            }
        } else if (v3 > v1) {
            v19 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
            v20 = (struct s_140690f20_0 *)(a2->f0x30_64 + v19 + 40);
            v21 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6) - v19;
            do {
                sub_140690f20(v20);
                v20 = (void *)v20 + 96;
                v21 = v21 - 96;
            } while (v21 != 0);
            v14 = v1;
        } else {
            v14 = v1;
        }
        a2->f0x2c_32 = v1;
        local_78 = v14;
        v22 = 0;
        do {
            v23 = (void *)(v22 * 96 + a2->f0x30_64);
            sub_1451070d0(v23);
            v24 = *(ptr_u *)(*(uint64_u *)&local_5c[4] + 8);
            if (v24 == NULL) goto continue_b18;
            v25 = v24 + (v22 << 4);
            v26 = *(ptr_u *)(v25 + 8);
            if (v26 == NULL) goto continue_b18;
            *(ptr_u *)(v23 + 56) = a2;
            v27 = v26->f0x78_32;
            v28 = v26->f0x84_32;
            v29 = v26->f0x88_32;
            if (v27 != v28) {
                local_88 = v27;
                v30 = (struct s_145106c30_34 *)sub_145108370(v26->f0x20_64);
                if (v30 == NULL) {
                    *(uint32_u *)local_84 = 0;
                    a2 = (struct s_145106c30_1 *)local_80;
                    v31 = v28;
                    v32 = v29;
                    v33 = local_88;
                    v14 = local_78;
                } else {
                    v34 = v26->f0x7c_32;
                    sub_145108360(v34, local_5c);
                    v35 = (struct s_145106c30_35 *)sub_144f57960(v30, *(uint32_u *)local_5c);
                    if (v35 == NULL) {
                        *(uint32_u *)local_84 = 0;
                        a2 = (struct s_145106c30_1 *)local_80;
                        v31 = v28;
                        v32 = v29;
                        v33 = local_88;
                        v14 = local_78;
                    } else {
                        v33 = local_88;
                        if (v35->f0x118_64 == 0) {
                            v36 = v30->f0x20_64;
                            *(uint32_u *)local_84 = 0;
                            *(uint64_u *)local_68 = v36;
                            if (v36 == 0) {
                                a2 = (struct s_145106c30_1 *)local_80;
                                v31 = v28;
                                v32 = v29;
                                v33 = local_88;
                                v14 = local_78;
                                goto L_b9;
                            }
                            local_60 = 0;
                            sub_145108360(v34, &local_4c);
                            sub_144f578f0(*(uint64_u *)(*(uint64_u *)local_68 + 224), local_4c, local_44, local_48, &local_60);
                            v37 = local_88;
                            v38 = (local_60 & 2) >> 1;
                            *(uint32_u *)local_84 = v38;
                            v31 = v38 != 0 ? v37 : v28;
                            v32 = v38 == 0 ? v29 : 0;
                            v33 = v37;
                        } else {
                            *(uint32_u *)local_84 = 0;
                            v31 = v28;
                            v32 = v29;
                        }
                        a2 = (struct s_145106c30_1 *)local_80;
                        v14 = local_78;
                    }
                }
            } else {
                *(uint32_u *)local_84 = 0;
                v31 = v28;
                v32 = v29;
                v33 = v27;
            }
        L_b9:
            v39 = a2;
            do {
                v40 = v39->f0x58_32;
                if (((v40 ^ v32) | (v39->f0x54_32 ^ v31)) == 0 || (v40 | v32) == 0) {
                    *(ptr_u *)(v23 + 64) = (void *)v26 + 48;
                    goto continue_b18;
                }
                v39 = (struct s_145106c30_1 *)v39->f0x38_64;
            } while (v39 != NULL);
            v41 = (void *)v26 + 48;
            v42 = 1;
            *(ptr_u *)(v23 + 64) = v41;
            v43 = v26->f0x94_32;
            if (v43 != 0) {
                *(uint32_u *)local_68 = v29;
                local_88 = v28;
                if (v43 == 1 && v26->f0x90_32 != 2) {
                    v44 = (struct s_145106c30_41 *)local_70;
                    if (v44->f0x10_64 != v44->f0x70_64) {
                        v42 = 0;
                        goto L_b14;
                    }
                }
                if ((uint8_t)sub_140253c20(v33, v26->f0x80_32, v41, local_70 + 96) == 0) {
                    v45 = local_88;
                    v46 = *(uint32_u *)local_68;
                    if (*(uint64_u *)v25 == 0) {
                        v42 = (uint8_t)sub_140253c20(v45, v46, v41, local_70);
                    } else {
                        v42 = 0;
                    }
                }
            }
        L_b14:
            if (*(uint8_t *)local_84 != 0) {
                v47 = (struct s_145106c30_36 *)local_70;
                v14 = local_78;
                a2 = (struct s_145106c30_1 *)local_80;
                if ((v42 & ((v47->f0x50_32 == -1) | (v47->f0x10_64 == 0))) != 1) goto continue_b18;
                *(uint32_u *)(v23 + 84) = v31;
                *(uint32_u *)(v23 + 88) = v32;
            } else {
                v14 = local_78;
                a2 = (struct s_145106c30_1 *)local_80;
                if (v42 == 0) goto continue_b18;
                *(uint32_u *)(v23 + 84) = v31;
                *(uint32_u *)(v23 + 88) = v32;
                v48 = *(uint64_u *)v25;
                if (v48 != 0) {
                    sub_145106c30(v48, v23, local_70);
                    goto continue_b18;
                }
            }
            *(uint64_u *)v25 = 0;
            *(uint8_t *)(v23 + 92) = 1;
        continue_b18:
            v22 = v22 + 1;
        } while (v22 != v14);
        v5 = (void *)(a2->f0x30_64 + 92);
        while (*(uint8_t *)v5 == 0) {
            v5 = v5 + 96;
            if (v14 == 1) {
                return (uint64_t)v5;
            }
            v14 = v14 - 1;
        }
        a2->f0x5c_8 = 1;
    }
    return (uint64_t)v5;
}
