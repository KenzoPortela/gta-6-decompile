#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efa470.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/streaming/streaming_1433371d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99a30.h"
#include "americas/src/sub_story/game/physics/physics_143b9f800.h"
#include "americas/src/sub_story/game/physics/physics_143b9fc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void sub_145efa470(void)
{
    struct s_145efa470_32 *v1, *v7, *v13, *v21, *v31, *v37, *v43;
    void *v2, *v6, *v8, *v15;
    uint16_t v3, v9, v27, v28;
    uint64_t v4, v5, v10, v11, v20, v25, v26, v30, v34, v36, v42, v47, v48, v52;
    struct s_143b9fc90_0 *v12;
    struct s_1412e3400_0 *v14;
    struct s_145efa470_33 *v16;
    uint32_t v17, v23, v33, v39, v45;
    struct s_143b99a40_0 *v18;
    int32_t v19, v29, v35, v41, v49, v51;
    struct s_145efa470_34 *v22;
    struct s_145efa470_35 *v24;
    struct s_145efa470_36 *v32;
    struct s_145efa470_37 *v38;
    struct s_145efa470_38 *v40;
    struct s_145efa470_39 *v44;
    struct s_145efa470_40 *v46;
    bool v50;

    v1 = *(ptr_u *)&g_14929b300;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = v1->f0x8_16;
    if (v3 != 0) {
        v4 = (uint32_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v1 = *(ptr_u *)&g_14929b300;
        v2 = (void *)v1->f0x0_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
        v7 = *(ptr_u *)&g_14929b300;
    } else {
        v7 = v1;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    v8 = (void *)v7->f0x88_64;
    v9 = v7->f0x90_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v8 + v11);
            if (v12 != NULL) {
                sub_143b9fc90(v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
        v7 = *(ptr_u *)&g_14929b300;
        v8 = (void *)v7->f0x88_64;
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
        v13 = *(ptr_u *)&g_14929b300;
    } else {
        v13 = v7;
    }
    v7->f0x88_64 = 0;
    v7->f0x90_32 = 0;
    v14 = (struct s_1412e3400_0 *)v13->f0x98_64;
    if (v14 != NULL) {
        v15 = (void *)v14 + 64;
        sub_1412e3400((void *)v14 + 96);
        sub_1412e3400(v15);
        sub_1412e3400((void *)v14 + 32);
        sub_1412e3400(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 128);
        v13 = *(ptr_u *)&g_14929b300;
    }
    v13->f0x98_64 = 0;
    if (v13->f0x20_16 != 0) {
        v16 = (void *)v13 + 16;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16->f0x8_64 + ((uint64_t)v17 << 4) + 8);
            if (v18 != NULL) {
                sub_143b99a40(v18);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 48);
            }
            v19 = v17 + 1;
            if (v19 < v16->f0x10_16) {
                v17 = v19;
            } else {
                v17 = 0;
                v16 = NULL;
            }
        } while (v17 != 0 || v16 != NULL);
        v13 = *(ptr_u *)&g_14929b300;
    }
    v20 = v13->f0x18_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
        v21 = *(ptr_u *)&g_14929b300;
    } else {
        v21 = v13;
    }
    v13->f0x18_64 = 0;
    v13->f0x20_32 = 0;
    v13->f0x10_8 = 1;
    if (v21->f0x38_16 != 0) {
        v22 = (void *)v21 + 40;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22->f0x8_64 + ((uint64_t)v23 << 4) + 8);
            if (v24 != NULL) {
                if (v24->f0x4a_16 != 0) {
                    v25 = v24->f0x40_64;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                }
                if (v24->f0x3a_16 != 0) {
                    v26 = v24->f0x30_64;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
                v27 = v24->f0x2a_16;
                if (v27 != 0) {
                    sub_1433371d0(v24->f0x20_64, v27);
                }
                v28 = v24->f0x12_16;
                if (v28 != 0) {
                    sub_143b9f8c0(v24->f0x8_64, v28);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 80);
            }
            v29 = v23 + 1;
            if (v29 < v22->f0x10_16) {
                v23 = v29;
            } else {
                v23 = 0;
                v22 = NULL;
            }
        } while (v23 != 0 || v22 != NULL);
        v21 = *(ptr_u *)&g_14929b300;
    }
    v30 = v21->f0x30_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
        v31 = *(ptr_u *)&g_14929b300;
    } else {
        v31 = v21;
    }
    v21->f0x30_64 = 0;
    v21->f0x38_32 = 0;
    v21->f0x28_8 = 1;
    if (v31->f0x50_16 != 0) {
        v32 = (void *)v31 + 64;
        v33 = 0;
        do {
            v34 = *(uint64_u *)(v32->f0x8_64 + ((uint64_t)v33 << 4) + 8);
            if (v34 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 8);
            }
            v35 = v33 + 1;
            if (v35 < v32->f0x10_16) {
                v33 = v35;
            } else {
                v33 = 0;
                v32 = NULL;
            }
        } while (v33 != 0 || v32 != NULL);
        v31 = *(ptr_u *)&g_14929b300;
    }
    v36 = v31->f0x48_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
        v37 = *(ptr_u *)&g_14929b300;
    } else {
        v37 = v31;
    }
    v31->f0x48_64 = 0;
    v31->f0x50_32 = 0;
    v31->f0x40_8 = 1;
    if (v37->f0x68_16 != 0) {
        v38 = (void *)v37 + 88;
        v39 = 0;
        do {
            v40 = *(ptr_u *)(v38->f0x8_64 + ((uint64_t)v39 << 4) + 8);
            if (v40 != NULL) {
                sub_1459e60c0(v40->f0x8_64, v40->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 24);
            }
            v41 = v39 + 1;
            if (v41 < v38->f0x10_16) {
                v39 = v41;
            } else {
                v39 = 0;
                v38 = NULL;
            }
        } while (v39 != 0 || v38 != NULL);
        v37 = *(ptr_u *)&g_14929b300;
    }
    v42 = v37->f0x60_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
        v43 = *(ptr_u *)&g_14929b300;
    } else {
        v43 = v37;
    }
    v37->f0x60_64 = 0;
    v37->f0x68_32 = 0;
    v37->f0x58_8 = 1;
    if (v43->f0x80_16 != 0) {
        v44 = (void *)v43 + 112;
        v45 = 0;
        do {
            v46 = *(ptr_u *)(v44->f0x8_64 + ((uint64_t)v45 << 4) + 8);
            if (v46 == NULL) goto continue_b85;
            if (v46->f0x1a_16 != 0) {
                v47 = v46->f0x10_64;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            }
            if (v46->f0xa_16 != 0) {
                v48 = v46->f0x0_64;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 40);
        continue_b85:
            v49 = v45 + 1;
            v50 = v49 >= v44->f0x10_16;
            v51 = v50 ? 0 : v49;
            v44 = v50 ? NULL : v44;
            v45 = v51;
        } while (v45 != 0 || v44 != NULL);
        v43 = *(ptr_u *)&g_14929b300;
    }
    v52 = v43->f0x78_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    v43->f0x78_64 = 0;
    v43->f0x80_32 = 0;
    v43->f0x70_8 = 1;
    return;
}
