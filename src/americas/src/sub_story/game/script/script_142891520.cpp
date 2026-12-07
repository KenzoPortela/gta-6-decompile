#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142891520.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/script/script_142890720.h"
#include "americas/src/sub_story/game/script/script_1428914e0.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/task/ai_142f63480.h"
#include "americas/src/sub_story/game/network/network_142f65300.h"
#include "americas/src/sub_story/game/system/system_142f654a0.h"
#include "americas/src/sub_story/game/network/network_142f654d0.h"
#include "americas/src/sub_story/game/network/network_142f65d80.h"
#include "americas/src/sub_story/game/network/network_142f65da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462faa40 *class_1462faa40::ctor()
{
    this->vt = ((struct class_1462faa40_vtbl *)((void *)&g_1462faa40));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_1462faa40 *class_1462faa40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1462faa40::vf1()
{
    struct class_1462faa40 *self = this;
    struct s_142891580_32 *v1;
    int32_t v2, v4, v18, v19, v35, v40, v54;
    uint64_t v3, v6, v9, v24, v25, v26, v27, v29, v30, v31, v32, v37, v46, v47, v52;
    void *v5, *v8, *v20, *v28, *v33, *v36, *v44, *v45, *v48, *v49, *v51, *v53, *v55;
    struct s_142891580_33 *v7;
    struct s_142891580_36 *v10;
    struct s_142891580_37 *v11;
    struct s_142891580_38 *v12;
    struct s_142891580_39 *v13;
    uint32_t v14, v15, v16, v17, v22, v23, v39, v42, v43;
    int64_t v21, v56;
    struct s_142891580_34 *v34;
    struct s_142891580_35 *v38;
    struct s_142891580_40 *v41;
    uint16_t v50;
    uint8_t v57;
    uint8_t local_79;
    uint8_t local_78[8];
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[20];

    self->f0x8_32 = 1;
    v1 = ((struct s_1428907b0_32 *)(*(ptr_u *)&g_149dc62b8));
    v2 = v1->f0x58_32;
    if (v2 == 0) {
        local_68 = 0;
        local_79 = 1;
    } else {
        v3 = sub_144d9c140(4, (int64_t)v2 << 2);
        v1 = ((struct s_1428907b0_32 *)(*(ptr_u *)&g_149dc62b8));
        local_68 = v3;
        local_79 = (uint16_t)v2 == 0;
    }
    v4 = v1->f0x50_32;
    if (v4 >= 1) {
        v5 = (void *)v1->f0x48_64;
        v6 = 0;
        do {
            v7 = ((struct s_142891580_33 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            if (v7 == NULL) goto continue_1428915f9;
            v8 = (void *)local_68;
            *(uint32_u *)local_78 = 0;
            local_6c = 0;
            v9 = 0;
            do {
                v10 = (struct s_142891580_36 *)v7->f0x8_64;
                if (v10 != NULL) {
                    sub_142f636d0(v10, local_54);
                    if (*(uint32_u *)local_54 != 0) {
                        v11 = (struct s_142891580_37 *)v10->f0x8_64;
                        v12 = ((struct s_14056fec0_51 *)(*(ptr_u *)&g_149dc62b8));
                        v13 = (struct s_142891580_39 *)sub_142f654a0(((void *)(v12->f0x60_64)), v12->f0x68_32, v11->f0x30_32, v11->f0x34_32);
                        if (v13 == NULL || v13->f0x20_32 == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 1)   == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 11)   == 0) {
                                    VCALL(v10, 1)(v10, 0);
                                    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v9 << 2)) = 0;
                                    v14 = v9 + 1;
                                    v9 = v14;
                                } else {
                                    local_6c = local_6c + 1;
                                    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v9 << 2)) = 11;
                                    v15 = v9 + 1;
                                    v9 = v15;
                                }
                            } else {
                                *(uint32_u *)local_78 = *(uint32_u *)local_78 + 1;
                                *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v9 << 2)) = 1;
                                v16 = v9 + 1;
                                v9 = v16;
                            }
                        } else {
                            *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v9 << 2)) = 0;
                            v17 = v9 + 1;
                            v9 = v17;
                        }
                    }
                }
                v7 = (struct s_142891580_33 *)v7->f0x10_64;
                if (v7 != NULL) continue;
                v18 = v1->f0x50_32;
                v19 = v6 + 1;
                if (v19 >= v18) continue;
                v20 = (void *)v1->f0x48_64;
                v21 = (int64_t)v19 + 1;
                for (;;) {
                    v7 = ((struct s_142891580_33 *)(*(ptr_u *)(((char *)(v20)) + (v21 << 3) - 8)));
                    if (v7 != NULL) break;
                    if (v21 < v18) {
                        v21 = v21 + 1;
                    } else {
                        break;
                    }
                }
                v6 = v21 - 1;
            } while (v7 != NULL);
            v22 = *(uint32_u *)local_78;
            v23 = local_6c;
            self->f0x18_16 = 0;
            local_60 = (uint64_t)&self->f0x10_64;
            if (v22 != 0) {
                if (v22 > self->f0x1a_16) {
                    v24 = (int64_t)(int32_t)v22 << 4;
                    v25 = *(uint64_u *)local_60;
                    v26 = sub_144d9c140(8, v24);
                    v27 = 0;
                    do {
                        v28 = (void *)(v26 + v27);
                        if (v28 != NULL) {
                            *(uint64_u *)v28 = 0;
                            *(uint32_u *)(((char *)(v28)) + 8) = 0;
                            *(uint8_t *)(((char *)(v28)) + 12) = 0;
                        }
                        v27 = v27 + 16;
                    } while (v24 != v27);
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    self->f0x1a_16 = v22;
                    self->f0x10_64 = v26;
                }
            }
            self->f0x28_16 = 0;
            *(ptr_u *)&local_54[12] = ((char *)((void *)self)) + 24;
            *(ptr_u *)local_78 = ((char *)((void *)self)) + 32;
            *(ptr_u *)&local_54[4] = ((char *)((void *)self)) + 40;
            if (v23 == 0) goto L_b8;
            if (v23 <= self->f0x2a_16) goto L_b8;
            v29 = *(uint64_u *)*(uint64_u *)local_78;
            v30 = ((int64_t)(int32_t)v23 << 3) + ((int64_t)(int32_t)v23 << 4);
            v31 = sub_144d9c140(8, v30);
            v32 = 0;
            do {
                v33 = (void *)(v31 + v32);
                if (v33 != NULL) {
                    *(uint128_u *)v33 = 0;
                    *(uint64_u *)(((char *)(v33)) + 13) = 0;
                }
                v32 = v32 + 24;
            } while (v30 != v32);
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            self->f0x2a_16 = v23;
            self->f0x20_64 = v31;
            goto L_b8;
        continue_1428915f9:
            v6 = v6 + 1;
        } while ((uint64_t)v4 != v6);
    }
    v8 = (void *)local_68;
    local_60 = (uint64_t)&self->f0x10_64;
    *(ptr_u *)local_78 = ((char *)((void *)self)) + 32;
    *(ptr_u *)&local_54[12] = ((char *)((void *)self)) + 24;
    self->f0x18_16 = 0;
    self->f0x28_16 = 0;
    *(ptr_u *)&local_54[4] = ((char *)((void *)self)) + 40;
L_b8:
    v34 = ((struct s_140080c20_0 *)(*(ptr_u *)&g_149dc62b8));
    v35 = v34->f0x50_32;
    if (v35 >= 1) {
        v36 = (void *)v34->f0x48_64;
        v37 = 0;
        for (;;) {
            v38 = ((struct s_142891580_35 *)(*(ptr_u *)(((char *)(v36)) + (v37 << 3))));
            if (v38 != NULL) break;
            v37 = v37 + 1;
            if ((uint64_t)v35 == v37) goto L_b68;
        }
        v39 = 0;
        v40 = v35;
        do {
            v41 = (struct s_142891580_40 *)v38->f0x8_64;
            if (v41 != NULL) {
                sub_142f636d0(v41, &local_58);
                v42 = local_58;
                if (v42 != 0) {
                    v43 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v39 << 2));
                    if (v43 == 11) {
                        v44 = *(ptr_u *)&local_54[4];
                        v45 = *(ptr_u *)*(uint64_u *)local_78;
                        v46 = *(uint16_u *)v44;
                        v47 = v46 + 1;
                        *(uint16_u *)v44 = v47;
                        v48 = ((char *)(v45)) + v46 * 24;
                        *(uint64_u *)v48 = v41->f0x18_64;
                        *(uint32_u *)(((char *)(v48)) + 8) = v42;
                        *(uint32_u *)(((char *)(v48)) + 12) = ((uint32_t (*)(FD_ANYARGS))VCALL(v41, 4))(v41, v47, v44);
                        *(uint32_u *)(((char *)(v48)) + 16) = ((uint32_t (*)(FD_ANYARGS))VCALL(v41, 5))(v41);
                        *(uint8_t *)(((char *)(v48)) + 20) = v41->f0x20_8;
                    } else if (v43 == 1) {
                        v49 = *(ptr_u *)&local_54[12];
                        v50 = *(uint16_u *)v49;
                        v51 = *(ptr_u *)local_60;
                        *(uint16_u *)v49 = v50 + 1;
                        v52 = v41->f0x18_64;
                        v53 = ((char *)(v51)) + ((uint32_t)v50 << 4);
                        *(uint64_u *)v53 = v52;
                        *(uint32_u *)(((char *)(v53)) + 8) = v42;
                        *(uint8_t *)(((char *)(v53)) + 12) = v41->f0x20_8;
                        if (v52 == 0) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v41, 4))(v41, v49)   != 0) {
                                *(uint64_u *)v53 = 1;
                            }
                        }
                    }
                    v39 = v39 + 1;
                    v8 = (void *)local_68;
                }
                v40 = v34->f0x50_32;
            }
            v38 = (struct s_142891580_35 *)v38->f0x10_64;
            if (v38 != NULL) continue;
            v54 = v37 + 1;
            if (v54 >= v40) continue;
            v55 = (void *)v34->f0x48_64;
            v56 = (int64_t)v54 + 1;
            for (;;) {
                v38 = ((struct s_142891580_35 *)(*(ptr_u *)(((char *)(v55)) + (v56 << 3) - 8)));
                if (v38 != NULL) break;
                if (v56 < v40) {
                    v56 = v56 + 1;
                } else {
                    break;
                }
            }
            v37 = v56 - 1;
        } while (v38 != NULL);
    }
L_b68:
    v57 = local_79 | (v8 == NULL);
    local_79 = v57;
    if (v57 == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    return;
}

uint64_t class_1462faa40::vf2()
{
    uint16_t v1, v6;
    uint64_t v2, v3, v4, v7, v8, v11, v14, v17;
    struct s_1428919f0_32 *v5;
    void *v9, *v13, *v16;
    struct s_1428919f0_33 *v10;
    uint32_t v12, v15, v18, v19;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = this->f0x10_64 + v3;
            v5 = (struct s_1428919f0_32 *)sub_142f65300(((struct s_14056fec0_46 *)(*(uint64_u *)&g_149dc62b8 + 24)), *(uint32_u *)(v4 + 8));
            if (v5 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 1)   != 0) {
                sub_142f65d80(((struct s_1403c17f0_35 *)(v5)), *(uint64_u *)v4, *(uint8_t *)(v4 + 12));
            }
        continue_b5:
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v6 = this->f0x28_16;
    if (v6 != 0) {
        v7 = (uint64_t)((uint32_t)v6 << 3) * 3;
        v8 = 0;
        do {
            v9 = (void *)(this->f0x20_64 + v8);
            v10 = (struct s_1428919f0_33 *)sub_142f65300(((struct s_14056fec0_46 *)(*(uint64_u *)&g_149dc62b8 + 24)), *(uint32_u *)(((char *)(v9)) + 8));
            if (v10 == NULL) goto continue_b11;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 11)   != 0) {
                sub_142f65da0(((struct s_142f65da0_0 *)(v10)), ((struct s_142f65da0_1 *)(v9)));
            }
        continue_b11:
            v8 = v8 + 24;
        } while (v7 != v8);
    }
    v11 = sub_1404e8550(*(uint16_u *)(*(uint64_u *)&g_149dc62b8 + 48));
    if ((uint32_t)v11 == 0) {
        return v11;
    }
    v12 = 0;
    do {
        v13 = (void *)sub_142f654d0(((struct s_142ef0cb0_0 *)(*(uint64_u *)&g_149dc62b8 + 24)), v12);
        if (v13 == NULL) goto continue_b23;
        if ((uint8_t)sub_142f0c440(v13) != 0) {
            VCALL(v13, 30)(v13);
        }
        v14 = VCALL(v13, 6)(v13);
        if ((uint32_t)v14 == 0) {
            v13 = (void *)v14;
            goto continue_b23;
        }
        v15 = 0;
        do {
            v16 = (void *)VCALL(v13, 8)(v13, v15);
            if (v16 == NULL) goto continue_b22;
            v17 = sub_142f0c440(v16);
            if ((uint8_t)v17 == 0) {
                v16 = (void *)v17;
            } else {
                v16 = (void *)VCALL(v16, 30)(v16);
            }
        continue_b22:
            v18 = v15 + 1;
            v15 = v18;
        } while ((uint32_t)v14 != v15);
        v13 = v16;
    continue_b23:
        v19 = v12 + 1;
        v12 = v19;
    } while (v12 != (uint32_t)v11);
    return (uint64_t)v13;
}

int8_t sub_142891b60(struct s_142891b60_0 *a1)
{
    return a1->f0x8_32 == 1;
}

struct class_14659e650 *class_1462faa40__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692e650));
}

void class_1462faa40::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1462faa40_vtbl *)((void *)&g_1462faa40));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v2 = this->f0x20_64;
    if (v2 == 0) {
        this->f0x28_32 = 0;
    } else {
        sub_144d9c130(v2);
        this->f0x20_64 = 0;
        this->f0x28_32 = 0;
        if (this->f0x1a_16 != 0) {
            v3 = this->f0x10_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
    }
    return;
}
