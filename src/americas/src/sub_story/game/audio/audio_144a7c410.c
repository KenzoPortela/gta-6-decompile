#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a7c410.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79b30.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_145592820.h"

uint64_t sub_144a7c410(struct s_144a7c410_0 *a1, struct s_144a7c410_1 *a2, void *a3)
{
    uint64_t rax;
    struct s_144e2ac90_0 *v1;
    uint8_t v2;
    uint64_t v3, v5, v14, v15, v30, v32, v33, v35, v37;
    bool v4;
    int64_t v6;
    uint32_t v7, v12, v13, v16, v28, v29, v38;
    struct s_144a7c410_32 *v8;
    struct s_144a7c410_33 *v9;
    int32_t v10, v17, v39;
    struct s_144a7c410_34 *v11, *v27;
    void *v18, *v20, *v21, *v22, *v24, *v25, *v31, *v34, *v36, *v40, *v42, *v43, *v44, *v46, *v47;
    int16_t v19, v23, v26, v41, v45, v48;
    uint16_t v49;
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = (struct s_144e2ac90_0 *)a1->f0x10_64;
    v2 = v1 != NULL;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = a3 == NULL;
    if ((v4 & v2) != 0) {
        local_58 = 0;
        sub_144e2abb0(v1, &local_58, a1->f0x8_64, a2);
        v5 = local_58;
        sub_145592820(a2, a1->f0x0_64, v5 == 0 ? v5 : v5 + 32, 1);
        v3 = sub_144e2aa90(&local_58);
    } else {
        if ((int32_t)a2->f0x14_32 < 1) {
            return v3;
        }
        *(ptr_u *)&local_4c[4] = a1;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)((void *)a2 + (v6 << 3) + 24);
            v9 = (struct s_144a7c410_33 *)a1->f0x8_64;
            if (v9 == NULL) goto continue_b67;
            v10 = v9->f0x30_32;
            if (v4) {
                if (v10 < 1) goto continue_b67;
                v11 = (struct s_144a7c410_34 *)v9->f0x0_64;
                v12 = v10;
                do {
                    v13 = v11->f0x4_32;
                    if (v13 == 0x98e1750c) {
                        if ((uint8_t)sub_140047dc0(v8, v11->f0x0_32, &local_5c) == 0) goto continue_b66;
                        v14 = (int32_t)local_5c;
                        if ((*(uint8_t *)(v8->f0x28_64 + v14 * 80 + 64) & 7) == 0) goto continue_b66;
                    } else if (v13 == 0x7aaa9f60) {
                        if ((uint8_t)sub_140047dc0(v8, v11->f0x0_32, &local_5c) == 0) goto continue_b66;
                        v14 = (int32_t)local_5c;
                        if ((*(uint8_t *)(v8->f0x28_64 + v14 * 80 + 65) & 7) == 0) goto continue_b66;
                    } else {
                        if (v13 != 0xf791a95f) goto continue_b66;
                        if ((uint8_t)sub_140047dc0(v8, v11->f0x0_32, &local_5c) == 0) goto continue_b66;
                        v14 = (int32_t)local_5c;
                        if ((*(uint8_t *)(v8->f0x28_64 + v14 * 80 + 64) & 0x70) == 0) goto continue_b66;
                    }
                    v15 = v11->f0xa_16;
                    v16 = v11->f0x4_32;
                    v17 = (uint32_t)v14 + v7;
                    if (v16 == 0x7aaa9f60) {
                        v18 = (void *)a2->f0x0_64;
                        v19 = *(uint16_u *)(v18 + (int64_t)(int32_t)a2->f0x1d8_32 * 96 + ((int64_t)v17 << 1) + 48);
                        if (v19 == -1) {
                            local_68 = v15;
                            v20 = (void *)sub_144da1090(a2, (uint32_t)v17, &local_58);
                            v15 = local_68;
                        } else {
                            v20 = v18 + (int64_t)v19 * 48;
                        }
                        v21 = v20 + 32;
                    } else if (v16 == 0xf791a95f) {
                        v22 = (void *)a2->f0x0_64;
                        v23 = *(uint16_u *)(v22 + (int64_t)(int32_t)a2->f0x1d8_32 * 96 + ((int64_t)v17 << 1) + 48);
                        if (v23 == -1) {
                            local_68 = v15;
                            v24 = (void *)sub_144da1090(a2, (uint32_t)v17, &local_58);
                            v15 = local_68;
                        } else {
                            v24 = v22 + (int64_t)v23 * 48;
                        }
                        v21 = v24 + 16;
                    } else {
                        if (v16 != 0x98e1750c) goto continue_b66;
                        v25 = (void *)a2->f0x0_64;
                        v26 = *(uint16_u *)(v25 + (int64_t)(int32_t)a2->f0x1d8_32 * 96 + ((int64_t)v17 << 1) + 48);
                        if (v26 == -1) {
                            local_68 = v15;
                            v21 = (void *)sub_144da1090(a2, (uint32_t)v17, &local_58);
                            v15 = local_68;
                        } else {
                            v21 = v25 + (int64_t)v26 * 48;
                        }
                    }
                    *(uint128_t *)(*(uint64_u *)*(uint64_u *)&local_4c[4] + (v15 << 2)) = *(uint128_t *)v21;
                continue_b66:
                    v11 = (void *)v11 + 12;
                    v12 = v12 - 1;
                } while (v12 != 0);
            } else {
                if (v10 < 1) goto continue_b67;
                v27 = (struct s_144a7c410_34 *)v9->f0x0_64;
                v28 = v10;
                do {
                    local_5c = 0x3f800000;
                    v29 = v27->f0x4_32;
                    if (v29 == 0x98e1750c) {
                        v30 = v27->f0x0_32;
                        v31 = *(ptr_u *)a3;
                        local_78 = (uint64_t)&local_5c;
                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v31, 5))(a3, 0x98e1750c, v30)   == 0) goto continue_b36;
                        if ((uint8_t)sub_140047dc0(v8, v27->f0x0_32, local_4c) == 0) goto continue_b36;
                        v32 = *(int32_u *)local_4c;
                        if ((*(uint8_t *)(v8->f0x28_64 + v32 * 80 + 64) & 7) == 0) goto continue_b36;
                    } else if (v29 == 0x7aaa9f60) {
                        v33 = v27->f0x0_32;
                        v34 = *(ptr_u *)a3;
                        local_78 = (uint64_t)&local_5c;
                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v34, 5))(a3, 0x7aaa9f60, v33)   == 0) goto continue_b36;
                        if ((uint8_t)sub_140047dc0(v8, v27->f0x0_32, local_4c) == 0) goto continue_b36;
                        v32 = *(int32_u *)local_4c;
                        if ((*(uint8_t *)(v8->f0x28_64 + v32 * 80 + 65) & 7) == 0) goto continue_b36;
                    } else {
                        if (v29 != 0xf791a95f) goto continue_b36;
                        v35 = v27->f0x0_32;
                        v36 = *(ptr_u *)a3;
                        local_78 = (uint64_t)&local_5c;
                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v36, 5))(a3, 0xf791a95f, v35)   == 0) goto continue_b36;
                        if ((uint8_t)sub_140047dc0(v8, v27->f0x0_32, local_4c) == 0) goto continue_b36;
                        v32 = *(int32_u *)local_4c;
                        if ((*(uint8_t *)(v8->f0x28_64 + v32 * 80 + 64) & 0x70) == 0) goto continue_b36;
                    }
                    v37 = v27->f0xa_16;
                    v38 = v27->f0x4_32;
                    v39 = (uint32_t)v32 + v7;
                    if (v38 == 0x7aaa9f60) {
                        v40 = (void *)a2->f0x0_64;
                        v41 = *(uint16_u *)(v40 + (int64_t)(int32_t)a2->f0x1d8_32 * 96 + ((int64_t)v39 << 1) + 48);
                        if (v41 == -1) {
                            local_68 = v37;
                            v42 = (void *)sub_144da1090(a2, (uint32_t)v39, &local_58);
                            v37 = local_68;
                        } else {
                            v42 = v40 + (int64_t)v41 * 48;
                        }
                        v43 = v42 + 32;
                    } else if (v38 == 0xf791a95f) {
                        v44 = (void *)a2->f0x0_64;
                        v45 = *(uint16_u *)(v44 + (int64_t)(int32_t)a2->f0x1d8_32 * 96 + ((int64_t)v39 << 1) + 48);
                        if (v45 == -1) {
                            local_68 = v37;
                            v46 = (void *)sub_144da1090(a2, (uint32_t)v39, &local_58);
                            v37 = local_68;
                        } else {
                            v46 = v44 + (int64_t)v45 * 48;
                        }
                        v43 = v46 + 16;
                    } else {
                        if (v38 != 0x98e1750c) goto continue_b36;
                        v47 = (void *)a2->f0x0_64;
                        v48 = *(uint16_u *)(v47 + (int64_t)(int32_t)a2->f0x1d8_32 * 96 + ((int64_t)v39 << 1) + 48);
                        if (v48 == -1) {
                            local_68 = v37;
                            v43 = (void *)sub_144da1090(a2, (uint32_t)v39, &local_58);
                            v37 = local_68;
                        } else {
                            v43 = v47 + (int64_t)v48 * 48;
                        }
                    }
                    *(uint128_t *)(*(uint64_u *)*(uint64_u *)&local_4c[4] + (v37 << 2)) = *(uint128_t *)v43;
                continue_b36:
                    v27 = (void *)v27 + 12;
                    v28 = v28 - 1;
                } while (v28 != 0);
            }
        continue_b67:
            v49 = v8->f0x6c_16;
            v6 = v6 + 1;
            a1 = *(ptr_u *)&local_4c[4];
            v7 = v7 + v49;
        } while (v6 < (int32_t)a2->f0x14_32);
        v3 = v49;
    }
    return v3;
}
