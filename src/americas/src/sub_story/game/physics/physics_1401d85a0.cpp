#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

uint64_t class_1466202f0::vf4(struct s_140096f50_44 *a2)
{
    struct s_1401d85a0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v22, v23, v24, v26, v27, v31, v36, v39, v41, v43;
    void *v11, *v28;
    struct s_1401d85a0_35 *v12;
    uint8_t v13;
    struct s_1401d85a0_41 *v14;
    struct s_1401d85a0_46 *v16;
    uint64_t v17, v32, v42;
    struct s_1401d85a0_47 *v18;
    struct s_1401d85a0_48 *v19;
    struct s_1401d85a0_49 *v20;
    struct s_1401d85a0_37 *v21;
    struct s_1401d85a0_38 *v25;
    struct s_1401d85a0_39 *v29;
    struct s_1401d85a0_40 *v30;
    struct s_1401d85a0_43 *v33;
    struct s_1401d85a0_44 *v34;
    struct s_1401d85a0_45 *v35;
    struct s_1401d85a0_33 *v37;
    struct s_1401d85a0_34 *v38;
    struct s_1401d85a0_36 *v40;
    uint64_t local_58;

    v1 = (struct s_1401d85a0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x28_32;
    v3 = this->f0x2c_32;
    v4 = this->f0x34_32;
    v5 = this->f0x14_32;
    v6 = this->f0x18_32;
    v7 = this->f0x1c_32;
    v8 = this->f0x20_32;
    v9 = this->f0x24_32;
    v10 = this->f0x30_32;
    if (this->f0x41_8 == 1) {
        v11 = (void *)a2->f0x50_64;
        if (v11 == NULL) {
            v12 = NULL;
            v13 = 0;
        } else {
            v14 = (struct s_1401d85a0_41 *)VCALL(v11, 113)(v11, v3, v4);
            if (v14->f0x8_64 == 0 || v14->f0x10_64 == 0) {
                v15 = *(uint32_u *)(VCALL(v11, 113)(v11)   + 4);
                v12 = (struct s_1401d85a0_35 *)sub_1452f7180(v15);
                v13 = 0;
            } else {
                v16 = (struct s_1401d85a0_46 *)sub_1450ab0d0(v1->f0x9c_32);
                local_58 = (uint64_t)v16;
                if (v16 == NULL) {
                    v12 = NULL;
                    v13 = 0;
                } else {
                    v17 = VCALL(v11, 113)(v11);
                    v18 = (struct s_1401d85a0_47 *)v16->f0x10_64;
                    v19 = (struct s_1401d85a0_48 *)sub_140c59a70(v18->f0x60_32, ((void *)(v18->f0x68_64)), ((struct s_1401eb240_34 *)(v17 + 8)));
                    if (v19 == NULL) {
                        v12 = NULL;
                        v13 = 0;
                    } else {
                        v20 = (struct s_1401d85a0_49 *)v19->f0x78_64;
                        if (v20 == NULL) {
                            v12 = NULL;
                            v13 = 0;
                        } else {
                            v12 = (struct s_1401d85a0_35 *)v20->f0x28_64;
                            if (v12 != NULL) {
                                if ((*(uint8_t *)(v12->f0x10_64 + 840) & 4) != 0) {
                                    v13 = 1;
                                    goto L_b11;
                                }
                                v13 = (uint8_t)sub_140dbe3f0(v19, 0x5af0ae77);
                                goto L_b11;
                            }
                            v13 = 0;
                        }
                    }
                }
            }
        }
    } else if (this->f0x42_8 == 1) {
        v21 = (struct s_1401d85a0_37 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v21 == NULL) {
            v12 = NULL;
            v13 = 0;
        } else {
            v22 = v21->f0x18c4_32;
            v23 = v21->f0x18c0_32;
            local_58 = v22;
            if ((uint8_t)sub_140216de0(v23, v22) == 0) {
                v12 = NULL;
                v13 = 0;
            } else {
                v24 = this->f0x38_32;
                if (v24 == -1) {
                    v12 = NULL;
                    v13 = 0;
                } else if (((v22 == 0x1ffff) | (v21->f0x18cc_32 != v24)) != 0) {
                    v12 = NULL;
                    v13 = 0;
                } else {
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v26 = v22 & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    if ((~v27 & v25->f0x30_32) != 0) {
                        v12 = NULL;
                        v13 = 0;
                    } else if ((v27 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                        v12 = NULL;
                        v13 = 0;
                    } else {
                        v28 = (void *)v25->f0x0_64;
                        if (v28 == NULL) {
                            v12 = NULL;
                            v13 = 0;
                        } else {
                            v29 = (struct s_1401d85a0_39 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v28)) + v26 * v25->f0x8_32 + 156));
                            if (v29 == NULL) {
                                v12 = NULL;
                                v13 = 0;
                            } else {
                                v30 = (struct s_1401d85a0_40 *)v29->f0x28_64;
                                if (v30 == NULL) {
                                    v12 = NULL;
                                } else {
                                    v12 = (struct s_1401d85a0_35 *)v30->f0x28_64;
                                }
                                v13 = v29->f0x11c8_8 >> 3;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v31 = this->f0x3c_32;
        if (v31 != 0) {
            v32 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
            if (v32 == 0) {
                v12 = NULL;
                v13 = 0;
            } else {
                v33 = ((struct s_1401d85a0_43 *)(*(ptr_u *)sub_140216ca0(((struct s_140216ca0_0 *)(v32 + 88)), v31, 1)));
                if (v33 == NULL) {
                    v12 = NULL;
                    v13 = 0;
                } else {
                    v34 = (struct s_1401d85a0_44 *)v33->f0x20_64;
                    if (v34 == NULL) {
                        v12 = NULL;
                    } else {
                        v12 = (struct s_1401d85a0_35 *)v34->f0x28_64;
                    }
                    v35 = (struct s_1401d85a0_45 *)sub_14553bf20(v33->f0x18_32);
                    if (v35 == NULL) {
                        v13 = 0;
                    } else {
                        v13 = v35->f0x11c8_8 >> 3;
                    }
                }
            }
        } else {
            v12 = NULL;
            v13 = 0;
        }
    }
    if (v12 == NULL) {
        v36 = this->f0x38_32;
        if (v36 == -1) {
            return 0;
        }
        v37 = (struct s_1401d85a0_33 *)sub_145097580(v1->f0x9c_32, v36);
        if (v37 == NULL) {
            return 0;
        }
        v38 = (struct s_1401d85a0_34 *)v37->f0x28_64;
        if (v38 == NULL) {
            return 0;
        }
        v12 = (struct s_1401d85a0_35 *)v38->f0x28_64;
        if (v12 == NULL) {
            return 0;
        }
        v13 = v37->f0x11c8_8 >> 3;
    }
L_b11:
    if ((v13 & 1) != 0) {
        v39 = v5 & 0xfffffffb;
    } else {
        v39 = v5;
    }
    v40 = (struct s_1401d85a0_36 *)v12->f0x10_64;
    v41 = v40->f0x348_32;
    if (this->f0x40_8 != 1) {
        v42 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if ((v39 & v41) != 0 || (v40->f0x34c_32 & v6) != 0 || (v40->f0x350_32 & v7) != 0 || (v40->f0x354_32 & v8) != 0 || (v40->f0x358_32 & v9) != 0 || (v40->f0x35c_32 & v2) != 0 || (v40->f0x360_32 & v3) != 0 || (v40->f0x364_32 & v10) != 0) {
            return v42;
        }
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v40->f0x368_32 & v4) != 0);
    }
    if ((~v41 & v39) == 0 && (~v40->f0x34c_32 & v6) == 0 && (~v40->f0x350_32 & v7) == 0 && (~v40->f0x354_32 & v8) == 0 && (~v40->f0x358_32 & v9) == 0 && (~v40->f0x35c_32 & v2) == 0 && (~v40->f0x360_32 & v3) == 0 && (~v40->f0x364_32 & v10) == 0) {
        v43 = ~v40->f0x368_32 & v4;
        return ((uint64_t)v43 & 0xffffffffffffff00) | (uint8_t)(v43 == 0);
    }
    return 0;
}
