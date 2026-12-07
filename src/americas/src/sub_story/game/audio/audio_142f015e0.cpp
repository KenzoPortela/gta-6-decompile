#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f015e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/scene/scene_141027d90.h"
#include "americas/src/sub_story/game/system/system_14165efd0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30050.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/audio/audio_142f01020.h"
#include "americas/src/sub_story/game/audio/audio_142f015b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *class_1463acfe0::vf3(void *a2, struct s_142f01020_2 *a3)
{
    struct s_142f015e0_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v19, v22, v23, v25, v28, v33, v36, v38,
        v42, v46, v47, v49, v50;
    struct s_142f015e0_33 *v3;
    void *v5, *v12, *v21, *v29, *v37, *v41, *v45;
    uint128_t v9, v13;
    uint64_t v18, v20, v24, v26, v30, v31, v39, v40, v43, v44, v48, v51;
    struct s_142f015e0_34 *v27;
    uint8_t v32;
    bool v34;
    struct s_142f015e0_35 *v35;
    uint32_t local_34;

    v1 = (struct s_142f015e0_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_141fe8500(v1, 9, 8);
    sub_141fe8500(v1, 8, 8);
    v3 = (struct s_142f015e0_33 *)v1->f0x0_64;
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = *(uint32_u *)&g_149e25450;
    v5 = *(ptr_u *)&g_149e25458;
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = v3->f0x0_32;
        v8 = v4 - 1;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v5)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v7) {
                        v6 = v16 | (v11 << 4);
                        goto break_b11;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b11:
    v18 = sub_142b30050(*(uint32_u *)(v6 == -1 ? (uint64_t)v3 : (v6 != -1 ? (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16 : 0) + 4));
    if ((uint32_t)(v18 - 5) >= 2) {
        if ((uint32_t)v18 != 8) {
            if ((uint32_t)v18 == 7) {
                sub_14165efd0(v1, 9, 8);
                v19 = v1->f0x3c_32;
                if (v19 != v1->f0x38_32) {
                    v20 = v19;
                    v21 = (void *)v1->f0x40_64;
                } else {
                    v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
                    v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                    v23 = v1->f0x3c_32;
                    if (v23 != 0) {
                        memcpy(v21, ((void *)(v1->f0x40_64)), (uint64_t)v23 << 2);
                    }
                    v24 = v1->f0x40_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    v1->f0x40_64 = (uint64_t)v21;
                    v1->f0x38_32 = v22;
                    v20 = v1->f0x3c_32;
                }
                v1->f0x3c_32 = v20 + 1;
                v25 = this->f0x18_32;
                v26 = (uint32_t)v20;
                goto L_b47;
            }
            v27 = (struct s_142f015e0_34 *)v1->f0xa0_64;
            if (v27 != NULL) {
                v28 = v27->f0x4_32;
                if (v28 != 0) {
                    v29 = (void *)v27->f0x8_64;
                    v30 = (uint64_t)v28 << 2;
                    v31 = 0;
                    v32 = 0;
                    for (;;) {
                        v33 = *(uint32_u *)(((char *)(v29)) + v31);
                        v34 = v33 == 0xe80a86f4;
                        if (v34 || v33 == 0x589cbab2) break;
                        v31 = v31 + 4;
                        if (v30 != v31) {
                            v32 = v34 | v32;
                        } else {
                            break;
                        }
                    }
                    if ((v32 & 1) != 0 || v34 || v33 == 0x589cbab2) {
                        v2 = this->f0x10_32;
                        *(uint32_u *)a2 = v2;
                        return a2;
                    }
                }
            }
            if ((v1->f0x10_8 & 0x10) != 0) {
                v2 = this->f0x10_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v35 = (struct s_142f015e0_35 *)v3->f0x20_64;
            if (v35 == NULL) {
                v2 = this->f0x10_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v36 = v35->f0x0_32;
            if (v36 == 0) {
                v2 = this->f0x10_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v37 = (void *)v35->f0x8_64;
            v38 = v36 - 1;
            v39 = v38 & 0x87705237;
            for (;;) {
                v40 = v39 << 3;
                v41 = ((char *)(v37)) + v40;
                v42 = *(uint32_u *)v41;
                if (v42 == 0x87705237) break;
                if (v42 == 0) {
                    v2 = this->f0x10_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
                v39 = v38 & (uint32_t)((v40 + 8) >> 3);
            }
            v43 = v38 & 0x3a72ff85;
            for (;;) {
                v44 = v43 << 3;
                v45 = ((char *)(v37)) + v44;
                v46 = *(uint32_u *)v45;
                if (v46 == 0) {
                    v2 = this->f0x10_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
                if (v46 == 0x3a72ff85) break;
                v43 = v38 & (uint32_t)((v44 + 8) >> 3);
            }
            sub_141027d90(&local_34, *(uint32_u *)(((char *)(v41)) + 4));
            if (local_34 != *(uint32_u *)(((char *)(v45)) + 4)) {
                v2 = this->f0x10_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    sub_14165efd0(v1, 8, 8);
    v47 = v1->f0x3c_32;
    if (v47 != v1->f0x38_32) {
        v48 = v47;
        v21 = (void *)v1->f0x40_64;
    } else {
        v49 = (v47 > 1 ? v47 >> 1 : 1) + v47;
        v21 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
        v50 = v1->f0x3c_32;
        if (v50 != 0) {
            memcpy(v21, ((void *)(v1->f0x40_64)), (uint64_t)v50 << 2);
        }
        v51 = v1->f0x40_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        v1->f0x40_64 = (uint64_t)v21;
        v1->f0x38_32 = v49;
        v48 = v1->f0x3c_32;
    }
    v1->f0x3c_32 = v48 + 1;
    v25 = this->f0x1c_32;
    v26 = (uint32_t)v48;
L_b47:
    *(uint32_u *)(((char *)(v21)) + (v26 << 2)) = v25;
    v2 = this->f0x14_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
