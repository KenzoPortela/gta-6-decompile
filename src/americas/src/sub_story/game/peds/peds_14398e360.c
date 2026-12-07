#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398e360.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

struct s_14398e360_0 *sub_14398e360(struct s_14398e360_0 *a1, struct s_14398e360_1 *a2, uint32_t a3, struct s_14398e360_3 *a4)
{
    uint64_t r15;
    uint64_t r14;
    struct s_14398e360_32 *v1;
    uint32_t v2, v9, v13, v19, v20, v24, v27, v28, v29;
    uint16_t v3;
    struct s_14398e360_33 *v4, *v6;
    uint64_t v5, v7, v11, v12, v14, v16, v21, v22, v25, v30, v35;
    void *v8, *v32;
    struct s_14398e360_34 *v10;
    uint8_t v15, v18, v23, v26, v31, v33;
    int32_t v17;
    struct s_14398e360_44 *v34;
    struct s_1447b1810_0 *v36;
    uint8_t local_95;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[20];

    v1 = (struct s_14398e360_32 *)a4->f0x20_64;
    if (v1 == NULL) {
        v2 = 9;
    } else {
        v3 = v1->f0x10_16;
        if (v3 == 0) {
            v2 = 9;
        } else {
            v4 = (struct s_14398e360_33 *)v1->f0x8_64;
            v5 = v3;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = (void *)v6 + (v7 << 4);
                v9 = *(uint32_u *)v8;
                v5 = v9 >= a3 ? v7 : ~v7 + v5;
                v6 = (struct s_14398e360_33 *)(v9 < a3 ? (uint64_t)v8 + 16 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v3 << 4) || v6->f0x0_32 != a3) {
                v2 = 9;
            } else {
                v10 = (struct s_14398e360_34 *)v6->f0x8_64;
                if (v10 == NULL) {
                    v2 = 9;
                } else {
                    v11 = a2->f0x10_64;
                    v12 = a2->f0x18_64;
                    local_78 = a2->f0x8_64;
                    v13 = v10->f0x4_32;
                    local_88 = v11;
                    local_80 = v12;
                    if (v13 == 0) {
                        r15 = (r15 & 0xffffffffffffff00) | a2->f0x1_8;
                        local_94 = 0;
                        local_90 = 0;
                        local_8c = 0;
                        v2 = 9;
                    } else {
                        v14 = v10->f0x8_64;
                        v15 = a2->f0x0_8;
                        local_8c = 0;
                        local_90 = 0;
                        local_94 = 0;
                        *(uint64_u *)&local_6c[4] = (uint64_t)v13 << 2;
                        *(uint64_u *)&local_6c[12] = v14;
                        local_95 = v15;
                        v16 = 0;
                        v2 = 9;
                        for (;;) {
                            v17 = *(uint32_u *)(*(uint64_u *)&local_6c[12] + v16);
                            if (local_95 == 0) {
                                if (v17 > 348784419) {
                                    if (v17 == 348784420 || v17 == 395873481) {
                                        v18 = 0;
                                        goto L_b39;
                                    }
                                } else {
                                    if (v17 == -1909077653) {
                                        v18 = 0;
                                        goto L_b39;
                                    }
                                    if (v17 == -106020709) {
                                        v18 = 0;
                                        goto L_b39;
                                    }
                                }
                            }
                            if (a2->f0x2_8 == 0) {
                                if ((v_eq32x4(v_shuffle32x4((uint128_t)(uint32_t)v17, (uint128_t)(uint32_t)v17, 0, 0, 0, 0), u128(0x774e5eb9d94ea2b8, 0xfa8881777ee40a68)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b37;
                            }
                            v2 = v17 == -184744127 ? 10 : v2;
                            v19 = *(uint32_u *)(local_78 + 4);
                            if ((uint8_t)sub_144df8950(v19) != 0 || local_8c != v19) {
                                v20 = *(uint32_u *)(local_88 + 4);
                                if ((uint8_t)sub_144df8950(v20) != 0 || local_90 != v20) {
                                    v21 = sub_1402f4220(v19, *(uint64_u *)(local_78 + 8), (uint32_t)v17);
                                    local_8c = local_8c + (uint8_t)v21;
                                    v22 = sub_1402f4220(v20, *(uint64_u *)(local_88 + 8), (uint32_t)v17);
                                    local_90 = local_90 + (uint8_t)v22;
                                    r15 = v20;
                                } else {
                                    r15 = v20;
                                }
                            }
                            v23 = a2->f0x1_8;
                            r15 = (r15 & 0xffffffffffffff00) | v23;
                            if (v23 != 0) {
                                r14 = v19;
                                goto continue_b27;
                            }
                            v24 = *(uint32_u *)(local_80 + 4);
                            if ((uint8_t)sub_144df8950(v24) != 0 || local_94 != v24) {
                                v25 = sub_1402f4220(v24, *(uint64_u *)(local_80 + 8), (uint32_t)v17);
                                local_94 = local_94 + (uint8_t)v25;
                                r14 = v24;
                            } else {
                                r14 = v24;
                            }
                        continue_b27:
                            v16 = v16 + 4;
                            if (*(uint64_u *)&local_6c[4] == v16) break;
                        }
                    }
                    v26 = (uint8_t)r15 & 1;
                    if (v26 == 0) {
                        v27 = *(uint32_u *)(local_80 + 4);
                        if ((uint8_t)sub_144df8950(v27) == 0 && local_94 == v27) goto L_b37;
                    }
                    v28 = *(uint32_u *)(local_78 + 4);
                    if ((uint8_t)sub_144df8950(v28) != 0 || local_8c != v28) {
                        v29 = *(uint32_u *)(local_88 + 4);
                        v30 = sub_144df8950(v29);
                        v31 = (local_90 != v29) | (uint8_t)v30;
                        if ((((uint8_t)r15 | v31) & 1) != 0) {
                            v18 = v31 ^ 1;
                            goto L_b39;
                        }
                        v18 = v31;
                    } else {
                        v18 = 1;
                        if (v26 != 0) goto L_b39;
                    }
                    v18 = 1;
                    v32 = *(ptr_u *)a2->f0x20_64;
                    if (v32 == NULL) goto L_b39;
                    v33 = *(uint8_t *)(v32 + *(uint8_t *)&g_14a95df40 + 192);
                    if (v33 == 255) goto L_b39;
                    v34 = *(ptr_u *)(v32 + ((uint64_t)v33 << 3) + 16);
                    if (v34 == NULL) goto L_b39;
                    v35 = v34->f0x68_64;
                    if (v35 == 0) goto L_b39;
                    if ((uint8_t)sub_1447b1d30(v35, a3) == 0) goto L_b39;
                    *(uint32_u *)local_6c = a3;
                    v36 = (struct s_1447b1810_0 *)v34->f0x68_64;
                    if (v36 == NULL) goto L_b39;
                    sub_1447b1810(v36, local_6c);
                    goto L_b39;
                L_b37:
                    v2 = 10;
                }
            }
        }
    }
    v18 = 0;
L_b39:
    a1->f0x0_8 = v18;
    a1->f0x4_32 = v2;
    return a1;
}
