#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145519b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_14144ced0.h"
#include "americas/src/sub_story/game/task/ai_14144d2a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

struct class_1461faef0 *class_1461faef0::ctor(uint64_t a2, struct s_1400b3550_1 *a3)
{
    void *v1, *v2, *v7, *v10, *v17, *v20, *v28, *v35, *v37, *v55, *v56, *v58, *v59, *v60, *v64;
    uint64_t v3, v8, v29, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v57, v63, v68;
    struct s_145519b10_32 *v4;
    struct s_145519b10_33 *v5;
    uint32_t v6, v9, v11, v12, v13, v14, v16, v19, v21, v22, v23, v24, v25, v26, v27, v30, v31, v32, v33,
        v34, v36, v38, v39, v41, v51, v61, v62, v66, v67;
    uint8_t v15;
    uint128_t v18, v65;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];

    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1461faef0_vtbl *)((void *)&g_1461faef0));
    this->f0x10_64 = a2;
    v2 = ((char *)((void *)this)) + 24;
    *(uint128_u *)v2 = 0;
    this->f0x30_64 = (uint64_t)v1;
    this->f0x20_32 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    if (a3 == NULL) {
        return this;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_78))->ctor_17();
    if ((uint8_t)sub_14550c740(a3, ((struct s_140050480_35 *)(local_78))) == 0) {
        return this;
    }
    local_88 = (uint64_t)v2;
    for (;;) {
        local_98 = (uint64_t)v1;
        v3 = *(uint64_u *)&local_78[8];
        v4 = (struct s_145519b10_32 *)sub_1401ec990(((void *)(v3)));
        if (v4->f0x4_32 != 0) {
            *(ptr_u *)local_88 = v4;
        }
        v5 = (struct s_145519b10_33 *)sub_1403744e0(((void *)(v3)));
        v6 = v5->f0x4_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x8_64;
            local_80 = (uint64_t)v7 + ((uint64_t)v6 << 3);
            do {
                v8 = *(uint64_u *)v7;
                local_a0 = (uint64_t)v7;
                local_90 = v8;
                local_a8 = v8 + 16;
                for (;;) {
                    v9 = this->f0x20_32;
                    v10 = (void *)this->f0x30_64;
                    if (v9 == 0) {
                        v11 = 0;
                        v12 = 0;
                    } else {
                        v13 = v9 - 1;
                        v14 = *(uint32_u *)(local_90 + 4);
                        v15 = (uint8_t)v14 & 0x7f;
                        v16 = (v14 >> 7) & v13;
                        for (;;) {
                            v17 = ((char *)(v10)) + (uint64_t)v16 * 528;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v19 != 0) {
                                v20 = ((char *)(v17)) + 16;
                                v21 = (uint16_t)v19;
                                do {
                                    v22 = ctz32(v21);
                                    if (*(uint32_u *)(((char *)(v20)) + (v22 << 5)) != v14) goto continue_145519c78;
                                    v23 = v9 << 4;
                                    v24 = v22 | (v16 << 4);
                                    if (v24 == v23) {
                                        v25 = v23;
                                    } else {
                                        v26 = v24;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) {
                                                v25 = v26;
                                                goto L_b41;
                                            }
                                            v27 = v26 + 1;
                                            v26 = v27;
                                        } while (v23 != v26);
                                        v25 = v23;
                                    }
                                L_b41:
                                    v28 = (void *)local_a0;
                                    v29 = ((v25 & 0xf) << 5) + ((uint64_t)v10 + (uint64_t)(v25 >> 4) * 528) + 32;
                                    *(uint128_t *)v29 = v_fmul32x4(*(uint128_t *)v29, *(uint128_u *)local_a8);
                                    goto break_b42;
                                continue_145519c78:
                                    v30 = (v21 - 1) & v21;
                                    v21 = v30;
                                } while (v21 != 0);
                            }
                            v31 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                            if (v31 != 0) break;
                            v16 = (v16 + 1) & v13;
                        }
                        v32 = this->f0x24_32;
                        if (v32 != v9 * 1392 / 100) {
                            v33 = ctz32(v31);
                            *(uint8_t *)(((char *)(v17)) + v33) = v15;
                            this->f0x24_32 = this->f0x24_32 + 1;
                            v34 = (v16 << 4) | v33;
                            v35 = (void *)this->f0x30_64;
                            v36 = this->f0x20_32 << 4;
                            if (v34 != v36) {
                                v28 = (void *)local_a0;
                                v37 = (void *)local_a8;
                                v38 = v34;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v38 >> 4) * 528 + (v38 & 0xf)))) break;
                                    v39 = v38 + 1;
                                    if (v36 == v39) {
                                        v38 = v36;
                                        break;
                                    }
                                    v38 = v39;
                                }
                            } else {
                                v38 = v34;
                                v37 = (void *)local_a8;
                                v28 = (void *)local_a0;
                            }
                            v40 = ((v38 & 0xf) << 5) + ((uint64_t)v35 + (uint64_t)(v38 >> 4) * 528);
                            *(uint32_u *)(v40 + 16) = *(uint32_u *)(local_90 + 4);
                            *(uint128_t *)(v40 + 32) = *(uint128_t *)v37;
                            break;
                        }
                        v11 = v32;
                        v12 = v9;
                    }
                    v41 = v11 << 1;
                    v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
                    v43 = (v42 >> 1) | v42;
                    v44 = (v43 >> 2) | v43;
                    v45 = (v44 >> 4) | v44;
                    v46 = (v45 >> 8) | v45;
                    v47 = (v46 >> 16) | v46;
                    v48 = v47 + 1;
                    v49 = v48 >> 4;
                    if (v47 < 31) {
                        v50 = local_98;
                        v51 = 1;
                    } else {
                        v50 = sub_144d9c140(16, v49 * 528);
                        v51 = (uint32_t)(v48 >> 4);
                    }
                    this->f0x30_64 = v50;
                    this->f0x20_32 = v51;
                    v52 = v49 * 528;
                    v53 = (uint64_t)v12 * 528 + (uint64_t)v10;
                    v54 = 0;
                    do {
                        *(uint64_u *)(v50 + v54) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v50 + v54))) + 8) = 0x8080808080808080;
                        v54 = v54 + 528;
                    } while (v52 != v54);
                    if (v12 != 0) {
                        v55 = v10;
                        do {
                            v56 = ((char *)(v55)) + 16;
                            v57 = 0;
                            do {
                                v58 = ((char *)(v55)) + v57;
                                if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b27;
                                v59 = (void *)this->f0x30_64;
                                v60 = ((char *)(v56)) + (v57 << 5);
                                v61 = *(uint32_u *)v60;
                                v62 = this->f0x20_32 - 1;
                                v63 = (v61 >> 7) & v62;
                                for (;;) {
                                    v64 = ((char *)(v59)) + v63 * 528;
                                    v65 = *(uint128_t *)v64;
                                    v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                    if (v66 != 0) break;
                                    v63 = ((uint32_t)v63 + 1) & v62;
                                }
                                v67 = ctz32(v66);
                                *(uint8_t *)(((char *)(v64)) + v67) = (uint8_t)v61 & 0x7f;
                                *(v256_u *)(((char *)(v64)) + (v67 << 5) + 16) = *(v256_u *)v60;
                                *(uint8_t *)v58 = 128;
                            continue_b27:
                                v57 = v57 + 1;
                            } while (v57 != 16);
                            v55 = ((char *)(v55)) + 528;
                        } while ((uint64_t)v55 != v53);
                    }
                    if (((v10 == NULL) | (local_98 == (uint64_t)v10)) == 0) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                }
            break_b42:
                v7 = ((char *)(v28)) + 8;
            } while ((uint64_t)v7 != local_80);
        }
        v68 = sub_14550c740(a3, ((struct s_140050480_35 *)(local_78)));
        v1 = (void *)local_98;
        if ((uint8_t)v68 == 0) break;
    }
    return this;
}
