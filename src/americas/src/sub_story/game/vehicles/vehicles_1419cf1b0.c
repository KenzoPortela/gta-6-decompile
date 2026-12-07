#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_1412dcbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/task/ai_141732e90.h"
#include "americas/src/sub_story/game/script/script_143df95a0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_1419cf1b0(struct s_1419cf1b0_0 *a1, struct s_1419cf1b0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v5, v11, v12, v13, v16, v17, v18, v20, v21, v22, v23, v24, v28, v29, v31, v35, v37, v40,
        v44, v45, v46, v47;
    void *v2, *v33;
    uint32_t v3, v4, v8, v9, v14, v19, v27, v30, v32, v34, v36, v39, v41;
    struct s_140aeb590_16 *v6;
    bool v7, v26;
    struct s_1419cf1b0_33 *v10;
    struct s_14088a560_0 *v15;
    struct s_1419cf1b0_36 *v25;
    struct s_1419cf1b0_39 *v38;
    struct s_1419cf1b0_40 *v42;
    struct s_140051860_0 *v43;
    uint8_t local_8d8[92];
    uint32_t local_87c;
    uint8_t local_878[32];
    uint64_t local_858;
    uint64_t local_850;
    uint64_t local_848;

    v1 = a1->f0x8_64;
    v2 = (void *)(((uint32_t)v1 & 3) != 1 ? v1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    if (a2 == NULL) {
        v3 = 0;
    } else {
        v3 = a2->f0x8_32;
    }
    v4 = *(uint32_u *)(v2 + 108);
    if (v3 == 0 && (v4 & 0x1c) != 0) {
        sub_1407cd470(&local_848, v2);
        v5 = (uint64_t)&local_848;
        return *(uint64_u *)v5;
    }
    if (((uint8_t)v4 & 0x18) == 0) {
        if ((v4 >> 17) & 1) {
            return 0;
        }
        *(uint8_t *)&local_8d8[64] = a3;
        sub_144f61f00(&local_87c);
        v6 = (struct s_140aeb590_16 *)sub_140aeb590(0, v3, *(uint64_u *)&g_149e24c90);
        *(uint8_t *)&local_8d8[52] = a4;
        if (v6 == NULL) {
            *(uint32_u *)&local_8d8[60] = 0xffffffff;
        } else {
            *(uint32_u *)&local_8d8[60] = (uint32_t)sub_145171ec0(v6);
        }
        *(ptr_u *)&local_8d8[72] = v6;
        v7 = v3 == 0;
        if (!v7) {
            v8 = local_87c;
            v9 = 0;
            do {
                v10 = *(ptr_u *)((void *)a2 + a2->f0x10_32 * v9 + 40);
                v11 = *(uint64_u *)&g_14abce178;
                *(ptr_u *)local_878 = v10;
                if (((v11 + 0x1fffff >= (uint64_t)v10) & (v11 <= (uint64_t)v10)) == 1) {
                    v12 = *(uint64_u *)&g_14abce1e8;
                    v13 = (uint64_t)local_878 - v12;
                    if (((v13 > 0xffffff) | ((uint64_t)local_878 < v12)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                        v10 = *(ptr_u *)local_878;
                    }
                }
                if (v10 == NULL) {
                    local_848 = 0;
                } else {
                    v14 = *(uint32_u *)(v10->f0x0_64 + 28);
                    v15 = *(ptr_u *)(sub_144f61f30(v8) + 680);
                    if (v14 != 0x80000014) {
                        v16 = *(uint64_u *)*(uint64_u *)local_878;
                        v17 = 0;
                    } else {
                        v16 = v10->f0x20_64;
                        v17 = 1;
                    }
                    v18 = sub_14088a550(v15, v16, v17);
                    v6 = *(ptr_u *)&local_8d8[72];
                    local_848 = v18;
                }
                sub_140e5eee0(v6, &local_848);
                v19 = v9 + 1;
                v9 = v19;
            } while (v3 != v9);
        }
        v20 = sub_141732e90(a1, 0x9b7c2ce0, ((uint32_t)*(uint8_t *)&local_8d8[64] << 4) + (uint64_t)((uint32_t)*(uint8_t *)&local_8d8[52] << 5) + 6, v6);
        if (v20 == 0) {
            sub_1407cd470(&local_848, v2);
            v21 = local_848;
        } else {
            *(uint32_u *)&local_8d8[88] = (uint32_t)sub_145171ec0(v20);
            v22 = *(uint64_u *)&g_14abce178;
            local_858 = v20;
            if (((v22 + 0x1fffff >= v20) & (v22 <= v20)) == 1) {
                v23 = *(uint64_u *)&g_14abce1e8;
                v24 = (uint64_t)&local_858 - v23;
                if (((v24 > 0xffffff) | ((uint64_t)&local_858 < v23)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
                    v20 = local_858;
                }
            }
            v25 = *(ptr_u *)((v20 == 0 ? v20 : v20 + 8) + 24);
            sub_1407cd470(&local_850, v2);
            v21 = local_850;
            v26 = v21 == 0;
            if (v26) {
                *(uint32_u *)&local_8d8[56] = 0xffffffff;
            } else {
                *(uint32_u *)&local_8d8[56] = (uint32_t)sub_145171ec0(v21);
            }
            v27 = v25->f0x10_16;
            *(ptr_u *)&local_878[24] = v25;
            *(uint32_u *)&local_8d8[84] = v27;
            local_848 = v21 + ((uint64_t)((v27 >> 6) & 1) << 3);
            if (!v7) {
                v28 = *(uint64_u *)(*(uint64_u *)&local_878[24] + 8);
                *(uint32_u *)&local_8d8[52] = a2->f0x10_32;
                v29 = (uint64_t)v3 * 3;
                *(uint64_u *)&local_8d8[64] = v28;
                v30 = 0;
                v31 = 0;
                v32 = 1;
                do {
                    v33 = *(ptr_u *)((void *)a2 + v30 + 40);
                    v34 = (uint32_t)(v28 >> ((uint8_t)(v31 + 6) & 0x3f)) & 7;
                    if (v34 - 1 > 3) {
                        if (v34 != 6) {
                            if (v34 != 7) goto continue_b44;
                            v35 = *(uint16_u *)(*(uint64_u *)v33 + 112);
                            v36 = (uint32_t)(v35 + 7) >> 3;
                            memcpy(local_8d8 + ((uint64_t)v32 << 3) + 144, v33 + 8, v35);
                            v28 = *(uint64_u *)&local_8d8[64];
                            v32 = v32 + v36;
                            goto continue_b44;
                        }
                        *(ptr_u *)(local_8d8 + ((uint64_t)v32 << 3) + 144) = v33;
                    } else {
                        v37 = (uint64_t)local_8d8 + ((uint64_t)v32 << 3) + 144;
                        *(uint64_u *)v37 = 0;
                        memcpy(v37, v33 + 8, *(uint16_u *)(*(uint64_u *)v33 + 112));
                    }
                    v32 = v32 + 1;
                continue_b44:
                    v31 = v31 + 3;
                    v30 = v30 + *(uint32_u *)&local_8d8[52];
                } while (v29 != v31);
            }
            v38 = *(ptr_u *)&local_878[24];
            v39 = v38->f0x4_32;
            if (v39 != -1) {
                v40 = *(uint64_u *)(v2 + 80);
                v41 = *(uint32_u *)&local_8d8[84];
                v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint128_t *)local_878 = 0;
                v43 = (struct s_140051860_0 *)v42->f0x1478_64;
                sub_143df99a0(local_878, v39, v41, v40);
                sub_140051860(v43, local_878, v38->f0x15_8, &local_848, 0, 0);
            }
            if (!v26) {
                sub_145171ef0(*(uint32_u *)&local_8d8[56]);
            }
            sub_145171ef0(*(uint32_u *)&local_8d8[88]);
        }
        if (*(uint64_u *)&local_8d8[72] == 0) {
            return v21;
        }
        sub_145171ef0(*(uint32_u *)&local_8d8[60]);
        return v21;
    }
    if (v3 != 1) {
        sub_1407cd470(&local_848, v2);
        v5 = (uint64_t)&local_848;
        return *(uint64_u *)v5;
    }
    v44 = a2->f0x28_64;
    v45 = *(uint64_u *)&g_14abce178;
    local_848 = v44;
    if (((v45 + 0x1fffff >= v44) & (v45 <= v44)) == 1) {
        v46 = *(uint64_u *)&g_14abce1e8;
        v47 = (uint64_t)&local_848 - v46;
        if (((v47 > 0xffffff) | ((uint64_t)&local_848 < v46)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v47 >> 9)) = 1;
            v44 = local_848;
        }
    }
    sub_1407cd3d0(local_878, v2, v44 + 8);
    v5 = (uint64_t)local_878;
    return *(uint64_u *)v5;
}
