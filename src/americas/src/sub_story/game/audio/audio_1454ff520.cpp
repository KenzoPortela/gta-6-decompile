#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454ff520.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_1411a4660.h"
#include "americas/src/sub_story/game/audio/audio_1411a47b0.h"
#include "americas/src/sub_story/game/audio/audio_1411a4aa0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1463d5e20::vf7(uint64_t a2)
{
    struct class_1463d5e20 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint16_t v1, v3, v23, v26, v28, v35, v45, v50;
    uint8_t v2, v15, v21, v33, v55;
    void *v4, *v5, *v11, *v24, *v25, *v27, *v34, *v36, *v46, *v48, *v51, *v52, *v53, *v56, *v57, *v67,
        *v68;
    struct class_14640af60 *v6;
    struct s_1454ff520_32 *v7;
    uint64_t v8, v9, v10, v12, v13, v19, v20, v29, v37, v38, v39, v40, v41, v42, v47, v60, v61, v62, v63,
        v64, v66, v69;
    struct class_1463d5e20 *v14;
    struct s_1454ff520_33 *v16;
    struct class_14640af60 *v17;
    uint32_t v18, v31, v58, v59;
    struct class_1463d5e20 *v22;
    struct s_1454ff520_34 *v30;
    uint128_t v32;
    struct class_1463d5e20 *v43;
    struct s_1454ff520_36 *v44;
    struct class_1463d5e20 *v49;
    struct s_1454ff520_37 *v54;
    int32_t v65;
    uint8_t local_298[8];
    uint8_t local_290[120];
    uint8_t local_218[448];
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
    local_58 = xmm6;
    if (self->f0x11e_8 != 0) {
        return;
    }
    v1 = self->f0x90_16;
    v2 = self->f0xf4_8;
    *(ptr_u *)&local_218[432] = self;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)self->f0x30_64;
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 3);
        v6 = ((struct class_14640af60 *)(*(ptr_u *)&g_149dc5d28));
        do {
            v7 = (struct s_1454ff520_32 *)sub_1411a4660(v6, *(uint32_u *)v4, *(uint32_u *)(((char *)(v4)) + 4));
            if (v7 != NULL) {
                VCALL(v7, 7)(v7, a2);
                v6 = ((struct class_14640af60 *)(*(ptr_u *)&g_149dc5d28));
                v1 = v1 + v7->f0x90_16;
            }
            self = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v5);
        v3 = self->f0x90_16;
    }
    v8 = (uint32_t)(((uint64_t)v1 << 1) + 15) & 0xfffffff0;
    __chkstk();
    v9 = (uint64_t)local_298 - v8;
    if (v3 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)self->f0x88_64;
        v10 = 0;
        do {
            v12 = v10 << 1;
            *(uint16_u *)(v9 + v12) = *(uint16_u *)(((char *)(v11)) + v12);
            v10 = v10 + 1;
        } while (v3 != v10);
    }
    v13 = self->vt->vf1(self, 0x718e0673);
    v14 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
    *(uint8_t *)&local_218[447] = v13;
    v15 = v14->f0xf4_8;
    if (v15 != 0) {
        v16 = (struct s_1454ff520_33 *)v14->f0x30_64;
        *(ptr_u *)&local_218[408] = ((char *)((void *)v16)) + ((uint64_t)v15 << 3);
        do {
            v17 = ((struct class_14640af60 *)(*(ptr_u *)&g_149dc5d28));
            v18 = v16->f0x0_32;
            *(ptr_u *)&local_218[416] = v16;
            v19 = ((uint64_t)(sub_1411a4660(v17, v18, v16->f0x4_32)));
            if (v19 == 0) goto continue_b63;
            v20 = VCALL(v19, 1)(v19, 0x718e0673);
            if (*(uint8_t *)&local_218[447] != (uint8_t)v20) goto continue_b63;
            v21 = *(uint8_t *)(v19 + 287);
            v22 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
            *(uint64_u *)&local_218[400] = v19;
            v22->f0x11f_8 = v22->f0x11f_8 & v21;
            v23 = *(uint16_u *)(v19 + 144);
            if (v23 != 0) {
                v24 = *(ptr_u *)(v19 + 136);
                v25 = *(ptr_u *)&g_14800a288;
                *(ptr_u *)&local_218[392] = ((char *)(v24)) + ((uint64_t)v23 << 1);
                v26 = v22->f0xf2_16;
                v27 = (void *)v22->f0x98_64;
                *(uint8_t *)&local_218[446] = v22->f0x119_8;
                *(ptr_u *)&local_218[424] = v27;
                do {
                    v28 = *(uint16_u *)v24;
                    v29 = (uint32_t)v10;
                    v30 = ((struct s_140005a50_0 *)(*(ptr_u *)(((char *)(v25)) + ((uint64_t)v28 << 3))));
                    v31 = v30->f0x8_32;
                    if (v26 != 0) {
                        v32 = *(uint64_u *)*(uint64_u *)&local_218[416];
                        v19 = 0;
                        v33 = 0;
                        do {
                            v34 = ((char *)(v27)) + v19 * 24;
                            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v34, v32)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b37;
                            v35 = *(uint16_u *)(((char *)(v34)) + 16);
                            if (v35 != 0) {
                                v36 = *(ptr_u *)(((char *)(v34)) + 8);
                                v37 = (uint32_t)v35 << 2;
                                v38 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v36)) + v38) == v31) {
                                        v33 = 1;
                                        break;
                                    }
                                    v38 = v38 + 4;
                                } while (v37 != v38);
                            }
                            v27 = *(ptr_u *)&local_218[424];
                        continue_b37:
                            v19 = v19 + 1;
                        } while (v19 != v26);
                        if ((v33 & 1) != 0) goto L_b39;
                    } else {
                        v33 = 0;
                    }
                    if ((uint32_t)v10 != 0) {
                        if ((*(uint8_t *)&local_218[446] & 1) != 0) {
                            v39 = v29 << 1;
                            v40 = 0;
                            for (;;) {
                                if (*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint16_u *)(v9 + v40) << 3)) == (uint64_t)v30) break;
                                v40 = v40 + 2;
                                if (v39 == v40) {
                                    v19 = 0;
                                    goto L_b25;
                                }
                                v19 = 0;
                            }
                        } else {
                            v41 = v29 << 1;
                            v42 = 0;
                            for (;;) {
                                if (*(uint32_u *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint16_u *)(v9 + v42) << 3)) + 8) == v31) break;
                                v42 = v42 + 2;
                                if (v41 == v42) {
                                    v19 = 0;
                                    goto L_b25;
                                }
                            }
                        }
                        v19 = (v19 & 0xffffffffffffff00) | 1;
                    L_b25:
                        v27 = *(ptr_u *)&local_218[424];
                        goto L_b26;
                    }
                L_b39:
                    v19 = 0;
                L_b26:
                    if (((v33 | (uint8_t)v19) & 1) == 0) {
                        *(uint16_u *)(v9 + (v29 << 1)) = v28;
                        v10 = (uint32_t)v10 + 1;
                    }
                    v24 = ((char *)(v24)) + 2;
                } while ((uint64_t)v24 != *(uint64_u *)&local_218[392]);
            }
            v43 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
            v44 = ((struct s_1454ff520_36 *)(*(ptr_u *)&local_218[400]));
            if (v43->f0x44_32 == 0) {
                v43->f0x44_32 = v44->f0x44_32;
            }
            if (v43->f0x48_32 == 0) {
                v43->f0x48_32 = v44->f0x48_32;
            }
            if (v43->f0x4c_32 == 0) {
                v43->f0x4c_32 = v44->f0x4c_32;
            }
            if (v43->f0x54_32 == 0) {
                v43->f0x54_32 = v44->f0x54_32;
            }
            if (v43->f0x5c_32 == 0) {
                v43->f0x5c_32 = v44->f0x5c_32;
            }
            if (v43->f0x58_8 == 0) {
                v43->f0x58_8 = v44->f0x58_8;
            }
            if (v43->f0x28_32 == 0) {
                v43->f0x28_32 = v44->f0x28_32;
            }
            if (v43->f0x2c_32 == 0) {
                v43->f0x2c_32 = v44->f0x2c_32;
            }
            v43->f0x3c_32 = v43->f0x3c_32 | v44->f0x3c_32;
            ((struct class_1463d5e20 *)(v43))->sub_1411a4aa0(((struct s_1411a4aa0_1 *)(v44)));
        continue_b63:
            v16 = (struct s_1454ff520_33 *)(*(uint64_u *)&local_218[416] + 8);
        } while ((uint64_t)v16 != *(uint64_u *)&local_218[408]);
        v14 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
    }
    v45 = v14->f0x90_16;
    v46 = (void *)v14->f0x88_64;
    if ((uint32_t)v10 <= v45) {
        v10 = v45;
    } else {
        if (v46 != NULL) {
            sub_144d9c130(((uint64_t)(v46)));
        }
        v47 = (uint32_t)(uint16_t)v10 << 1;
        v46 = (void *)sub_144f97130(v47);
        v14 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
        v14->f0x88_64 = (uint64_t)v46;
        memcpy(v46, ((void *)(v9)), v47);
        v14->f0x90_16 = v10;
    }
    v48 = (void *)v14->vt->vf9(v14);
    qsort(v46, (uint16_t)v10, 2, v48);
    v49 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
    *(uint64_u *)local_298 = 64;
    v50 = v49->f0x90_16;
    if (v50 != 0) {
        v51 = (void *)v49->f0x88_64;
        v52 = *(ptr_u *)&g_14800a288;
        v53 = ((char *)(v51)) + ((uint64_t)v50 << 1);
        do {
            v54 = ((struct s_1454ff520_37 *)(*(ptr_u *)(((char *)(v52)) + ((uint64_t)*(uint16_u *)v51 << 3))));
            v55 = v54->f0x2d_8;
            if (v55 == 0) goto continue_b71;
            v56 = (void *)v54->f0x20_64;
            v57 = ((char *)(v56)) + ((uint64_t)v55 << 3);
            for (;;) {
                v58 = *(uint32_u *)&local_298[4];
                if (v58 != 0) {
                    v59 = *(uint32_u *)v56;
                    v60 = (uint64_t)local_290;
                    v61 = (uint64_t)v58 << 3;
                    do {
                        if (*(uint32_u *)v60 == v59) {
                            v62 = v60 + 4;
                            *(uint32_u *)v62 = *(uint32_u *)v62 | *(uint32_u *)(((char *)(v56)) + 4);
                            goto L_b80;
                        }
                        v60 = v60 + 8;
                        v61 = v61 - 8;
                    } while (v61 != 0);
                }
                v63 = (uint64_t)v58 << 3;
                *(uint32_u *)&local_298[4] = v58 + 1;
                sub_1407cc710(local_290 + v63);
                v49 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
                v64 = (uint64_t)local_218 + v63;
                *(uint32_u *)(v64 - 120) = *(uint32_u *)v56;
                *(uint32_u *)(v64 - 116) = *(uint32_u *)(((char *)(v56)) + 4);
            L_b80:
                v56 = ((char *)(v56)) + 8;
                if (v56 == v57) break;
            }
        continue_b71:
            v51 = ((char *)(v51)) + 2;
        } while (v51 != v53);
        v65 = *(uint32_u *)&local_298[4];
        if (v65 >= 1) {
            v49->f0xf5_8 = v65;
            v66 = (int64_t)v65 << 3;
            v67 = (void *)sub_144f97130(v66);
            if (v67 != NULL) {
                v68 = v67;
                v69 = v66;
                do {
                    sub_1407cc710(v68);
                    v68 = ((char *)(v68)) + 8;
                    v69 = v69 - 8;
                } while (v69 != 0);
            }
            v49 = ((struct class_1463d5e20 *)(*(ptr_u *)&local_218[432]));
            v49->f0x18_64 = (uint64_t)v67;
            memcpy(v67, local_290, v66);
        }
    }
    ((struct class_1463d5e20 *)(v49))->sub_1454ffaf0();
    v49->f0x11e_8 = 1;
    return;
}

void class_1463d5e20::sub_1454ffaf0()
{
    uint32_t v1, v2, v3, v5, v11, v12, v18;
    void *v4, *v10, *v13, *v20, *v21;
    uint64_t v6, v7, v14, v15, v16, v17, v22, v23;
    uint8_t v8;
    struct s_1454ffaf0_32 *v9;
    uint16_t v19;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = *(uint32_u *)&g_148010bbc;
    v2 = this->f0x154_32;
    if (v2 < v1) {
        if (this->f0x150_32 >= v1) {
            v3 = v2;
            v4 = (void *)this->f0x158_64;
        } else {
            v4 = (void *)sub_144d9c140(2, (uint64_t)v1 << 1);
            v5 = this->f0x154_32;
            if (v5 != 0) {
                memcpy(v4, ((void *)(this->f0x158_64)), (uint64_t)v5 << 1);
            }
            v6 = this->f0x158_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            this->f0x158_64 = (uint64_t)v4;
            this->f0x150_32 = v1;
            v3 = this->f0x154_32;
        }
        if (v3 != v1) {
            v7 = (uint64_t)v3 << 1;
            memset(((char *)(v4)) + v7, (v7 & 0xffffffffffffff00) | 255, ((uint64_t)v1 << 1) - v7);
        }
    }
    this->f0x154_32 = v1;
    v8 = this->f0xf6_8;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_1454ffaf0_32 *)this->f0x20_64;
    v10 = ((char *)((void *)v9)) + (uint64_t)v8 * 12;
    do {
        v11 = v9->f0x0_32;
        local_54 = v11;
        sub_1411a47b0(((struct s_1400155c0_1 *)(local_50)), &local_54);
        v12 = *(uint32_u *)&local_50[12];
        v13 = *(ptr_u *)local_50;
        v14 = v12 & 0xf;
        v15 = v12 >> 4;
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint32_u *)(((char *)(v13)) + v15 * 144 + (v14 << 3) + 16) = v11;
        }
        v16 = *(uint8_t *)(((char *)(v13)) + v15 * 144 + (v14 << 3) + 20);
        v17 = ((uint64_t)(sub_1404f8ce0(*(uint64_u *)&g_149dc5d28, v9)));
        v18 = *(uint32_u *)&g_148010bac;
        v19 = 0xffff;
        if (v18 != 0) {
            v20 = *(ptr_u *)&g_148010bb0;
            v21 = v20;
            v22 = (uint64_t)v18 << 3;
            while (*(uint64_u *)v21 != v17) {
                if (v22 == 8) goto L_b16;
                v21 = ((char *)(v21)) + 8;
                v22 = v22 - 8;
            }
            v19 = ((uint32_t)(uint64_t)v21 - (uint32_t)(uint64_t)v20) >> 3;
        }
    L_b16:
        v23 = this->f0x158_64 + (v16 << 1);
        if (*(uint16_u *)v23 == 0xffff) {
            *(uint16_u *)v23 = v19;
        }
        v9 = ((struct s_140005a50_0 *)(((char *)((void *)v9)) + 12));
    } while (v9 != v10);
    return;
}
