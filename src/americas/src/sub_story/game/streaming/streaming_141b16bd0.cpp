#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16bd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_1451d9800.h"
#include "americas/src/sub_story/game/audio/audio_1451d9a50.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

int32_t sub_141b16bd0(void *a1, struct s_141b16bd0_1 *a2)
{
    sub_141b16dd0(((struct s_141b16dd0_0 *)(*(uint64_u *)a1)), a2->f0x8_32, a2);
    return sub_141b16c00(a2);
}

int32_t sub_141b16c00(void *a1)
{
    uint64_t v1;
    struct s_141b16c30_0 *v2;

    v1 = sub_1451d9950(a1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_141b16c30_0 *)VCALL(a1, 6)(a1);
    return sub_141b16c30(v2);
}

int32_t sub_141b16c30(struct s_141b16c30_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;

    if ((uint8_t)sub_144e7f7e0(a1->f0x22_8) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1)   == 0) {
            sub_142307a50(a1);
            return 0;
        }
    }
    sub_141b16ca0(a1);
    v1 = (rdi & 0xffffffffffffff00) | 1;
    sub_141b16c80(a1, 1);
    return v1;
}

void sub_141b16c80(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 34) = a2;
    if (a2 != 3) {
        *(uint8_t *)(((char *)(a1)) + 35) = 0;
    }
    return;
}

int8_t class_1461a9480::vf18()
{
    sub_1451d9aa0(this);
    return 1;
}

void sub_141b16ca0(struct s_141b16ca0_0 *a1)
{
    struct s_141b16ca0_32 *v1;
    struct s_141b16ca0_33 *v2, *v10;
    uint32_t v3, v4, v9, v12;
    uint64_t v5, v6;
    void *v7, *v8;
    struct s_141b18260_0 *v11;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1)   == 0) {
        return;
    }
    v1 = (struct s_141b16ca0_32 *)a1->f0x8_64;
    if (v1->f0x10_64 != 0) {
        return;
    }
    local_4c = a1->f0x18_32;
    sub_145844a30(((struct s_1405f0ff0_0 *)(local_48)), &local_4c);
    v2 = (struct s_141b16ca0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = *(uint64_u *)local_48;
    v6 = v5 == 0 ? v5 : v5 + 8;
    v1->f0x10_64 = v6;
    v7 = (void *)(v6 + 24);
    v1->f0x18_64 = *(uint64_u *)&local_48[8];
    sub_1414f55e0(local_48);
    v8 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, local_48)   != 0 ? v6 - 8 : 0);
    VCALL(a1, 28)(a1, local_48);
    v9 = *(uint32_u *)local_48;
    sub_141b18240(((struct s_141b18240_0 *)(v8)), a1, VCALL(a1, 29)(a1), v9);
    v10 = (struct s_141b16ca0_33 *)v1->f0x18_64;
    v11 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_38 = *(uint128_u *)&v1->f0x10_64;
    if (v10 != NULL) {
        v12 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
    }
    sub_141b18260(v11, ((struct s_141b18260_1 *)(&local_38)));
    return;
}

void sub_141b16dd0(struct s_141b16dd0_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1, v72;
    struct s_141b16dd0_32 *v2, *v5, *v11, *v73;
    bool v3;
    uint64_t v4, v6, v9, v10, v13, v14, v27, v29, v37, v38, v54, v56, v64, v65;
    void *v7, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v71;
    uint32_t v8, v12;
    uint128_t v25, v26, v28, v30, v32, v36, v40, v43, v52, v53, v55, v57, v59, v63, v67, v70;
    v256_t v31, v33, v34, v35, v39, v41, v42, v58, v60, v61, v62, v66, v68, v69;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x4c_8) == 0) {
        return;
    }
    v1 = a1->f0x28_16;
    v2 = (struct s_141b16dd0_32 *)a1->f0x20_64;
    v3 = v1 == 0;
    if (!v3) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_141b16dd0_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != ((uint32_t)v1 << 4) + (uint64_t)v2 && v5->f0x0_32 == a2) {
            v9 = v5->f0x8_64;
            if (v9 != 0) {
                if (v9 == (uint64_t)a3) {
                    VCALL(a1, 9)(a1, a3); return;
                }
                return;
            }
        }
    }
    a1->f0x18_8 = 0;
    if (v1 != a1->f0x2a_16) {
        v10 = v1;
        v11 = v2;
    } else {
        v12 = (uint64_t)v1 + 16;
        v11 = (struct s_141b16dd0_32 *)sub_144d9c140(8, v12 << 4);
        if (!v3) {
            v13 = (uint32_t)v1 << 4;
            v14 = 0;
            do {
                v15 = ((char *)((void *)v11)) + v14;
                if (v15 != NULL) {
                    v16 = ((char *)((void *)v2)) + v14;
                    *(uint32_u *)v15 = *(uint32_u *)v16;
                    *(uint64_u *)(((char *)(v15)) + 8) = *(uint64_u *)(((char *)(v16)) + 8);
                }
                v14 = v14 + 16;
            } while (v13 != v14);
        }
        v17 = ((char *)((void *)v11)) + ((uint32_t)v1 << 4);
        v18 = ((char *)(v17)) + 32;
        v19 = ((char *)(v17)) + 48;
        v20 = ((char *)(v17)) + 16;
        v21 = ((char *)(v17)) + 64;
        v22 = ((char *)(v17)) + 80;
        v23 = ((char *)(v17)) + 96;
        v24 = ((char *)(v17)) + 112;
        v25 = v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v20, 0, 2);
        v26 = v_eq64x2(v25, 0);
        v27 = v_truncsats32to16x4(v26);
        v28 = v_eq32x4(v26, v26);
        v29 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v28);
        if (((uint8_t)v29 & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v30 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2);
        if (((uint8_t)(v29 >> 16) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v31 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v25);
        v32 = v_truncsats32to16x8(v_eq64x4(v31, v256(0, 0, 0, 0)));
        v33 = concat256_128(v_truncsats32to16x8(v31), v32);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v28) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v34 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2), v30);
        v35 = concat256_128(v_truncsats32to16x8(v34), v32);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v28) >> 16) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v36 = v_eq64x2(v30, 0);
        v37 = v_truncsats32to16x4(v36);
        v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v_eq32x4(v36, v36));
        if (((uint8_t)(v38 >> 32) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        if (((uint8_t)(v38 >> 48) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        v39 = v_eq64x4(v34, v256(0, 0, 0, 0));
        v40 = v_truncsats32to16x8(v39);
        v41 = concat256_128(v40, v40);
        v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
        v43 = v_eq32x4(trunc128_256(v42), trunc128_256(v42));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v42, 128) ^ v43) >> 32) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v43) >> 48) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        v44 = ((char *)(v17)) + 160;
        v45 = ((char *)(v17)) + 176;
        v46 = ((char *)(v17)) + 128;
        v47 = ((char *)(v17)) + 144;
        v48 = ((char *)(v17)) + 192;
        v49 = ((char *)(v17)) + 208;
        v50 = ((char *)(v17)) + 224;
        v51 = ((char *)(v17)) + 240;
        v52 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
        v53 = v_eq64x2(v52, 0);
        v54 = v_truncsats32to16x4(v53);
        v55 = v_eq32x4(v53, v53);
        v56 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v55);
        if (((uint8_t)v56 & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v57 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
        if (((uint8_t)(v56 >> 16) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v58 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2), v52);
        v59 = v_truncsats32to16x8(v_eq64x4(v58, v256(0, 0, 0, 0)));
        v60 = concat256_128(v_truncsats32to16x8(v58), v59);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v55) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v61 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2), v57);
        v62 = concat256_128(v_truncsats32to16x8(v61), v59);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v55) >> 16) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v63 = v_eq64x2(v57, 0);
        v64 = v_truncsats32to16x4(v63);
        v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v_eq32x4(v63, v63));
        if (((uint8_t)(v65 >> 32) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        if (((uint8_t)(v65 >> 48) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        v66 = v_eq64x4(v61, v256(0, 0, 0, 0));
        v67 = v_truncsats32to16x8(v66);
        v68 = concat256_128(v67, v67);
        v69 = v_shuffle64x4(v68, v68, 0, 2, 1, 3);
        v70 = v_eq32x4(trunc128_256(v69), trunc128_256(v69));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v69, 128) ^ v70) >> 32) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v70) >> 48) & 1) != 0) {
            *(uint32_u *)v51 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x2a_16 = v12;
        a1->f0x20_64 = (uint64_t)v11;
        v10 = a1->f0x28_16;
    }
    a1->f0x28_16 = v10 + 1;
    v71 = ((char *)((void *)v11)) + ((uint32_t)(uint16_t)v10 << 4);
    *(uint32_u *)v71 = a2;
    *(ptr_u *)(((char *)(v71)) + 8) = a3;
    if (a1->f0x18_8 != 0) {
        VCALL(a1, 9)(a1, a3); return;
    }
    v72 = a1->f0x28_16;
    if (v72 != 0) {
        v73 = (struct s_141b16dd0_32 *)a1->f0x20_64;
        sub_142308e20(v73, ((struct s_140b0b460_36 *)(((char *)((void *)v73)) + ((uint32_t)v72 << 4))), v72);
    }
    a1->f0x18_8 = 1;
    VCALL(a1, 9)(a1, a3); return;
}
