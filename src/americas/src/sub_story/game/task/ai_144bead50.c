#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bead50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/task/ai_143c39730.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_144bead50(struct s_144bead50_0 *a1, void *a2, uint32_t a3)
{
    struct s_144bead50_32 *v1, *v21;
    uint64_t v2, v3, v4, v5, v6, v12, v19, v20, v23, v27, v31;
    struct s_144bead50_33 *v7;
    struct s_145454950_0 *v8;
    void *v9, *v10, *v16, *v35;
    uint32_t v11, v14, v15, v18, v22, v25, v26, v29, v30, v33, v34;
    struct s_144bead50_34 *v13;
    struct s_144bead50_35 *v17;
    float v24;
    struct s_144bead50_36 *v28;
    struct s_144bead50_37 *v32;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_70[24];

    v1 = (struct s_144bead50_32 *)sub_140aeb590(0, 32, &g_14abc47d8);
    *(ptr_u *)a2 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a2 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a2 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    *(uint64_u *)local_70 = v5;
    *(uint64_u *)&local_70[8] = v6;
    if (v5 == 0) {
        return;
    }
    v7 = (struct s_144bead50_33 *)sub_14526e340(local_70);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_145454950_0 *)sub_144f20050(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    sub_145454950(v8, local_70);
    v9 = *(ptr_u *)&local_70[8];
    v10 = *(ptr_u *)&local_70[16];
    if (v9 == v10) {
        return;
    }
    do {
        v11 = *(uint32_u *)v9;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_144beae8a;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) goto continue_144beae8a;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_144beae8a;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_144beae8a;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_144beae8a;
        *(ptr_u *)local_70 = v9;
        v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
        do {
            if ((uint8_t)sub_144e59120(v17->f0x9c_32) == 0) {
                v18 = (v17->f0xe8_32 >> 18) & 0xf;
                if (v18 != (uint32_t)sub_143c39730(a3)) {
                    *(uint128_t *)local_88 = 0;
                    sub_141fbbac0(v17, local_88, 2);
                    v19 = *(uint64_u *)local_88;
                    v20 = *(uint64_u *)&local_88[8];
                    *(uint32_u *)local_98 = v19;
                    *(uint32_u *)&local_98[4] = (uint32_t)(v19 >> 32);
                    *(uint32_u *)&local_98[8] = v20;
                    *(uint32_u *)&local_98[12] = (uint32_t)(v20 >> 32);
                    v21 = *(ptr_u *)a2;
                    v22 = v21->f0x8_32;
                    if (v22 == v21->f0xc_32) {
                        if (v22 < 32) {
                            v23 = 32;
                        } else {
                            v24 = (float)(int64_t)(uint64_t)v22;
                            v25 = f32_to_i64_trunc(v24 + v24);
                            v23 = (v22 == v25) + v25;
                        }
                        v21 = (struct s_144bead50_32 *)sub_140aeb590(v22, v23, v21->f0x20_64);
                        sub_1410752f0(v21, *(uint64_u *)a2);
                    }
                    sub_140e5eee0(v21, local_98);
                    sub_1414a2360(a2, v21);
                }
            }
            v9 = v9 + 4;
            for (;;) {
                if (v9 == v10) {
                    return;
                }
                v26 = *(uint32_u *)v9;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 != 0x1ffff) {
                    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                    if (v28 != NULL) {
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                            v30 = v28->f0x30_32;
                            if ((v29 & v30) != v30) {
                                v31 = 0;
                                goto continue_b31;
                            }
                            v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                            goto continue_b31;
                        }
                    }
                }
                v31 = 0;
            continue_b31:
                if (v31 == 0) {
                    v9 = v9 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v27 == 0x1ffff) {
                return;
            }
            v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
            if (v32 == NULL) {
                return;
            }
            v33 = *(uint32_u *)(v32->f0x28_64 + (v27 << 2));
            if (((v33 >> 17) & 0x3ff) != v26 >> 22) {
                return;
            }
            v34 = v32->f0x30_32;
            if ((v33 & v34) != v34) {
                return;
            }
            v35 = (void *)v32->f0x0_64;
            v17 = v35 + v32->f0x8_32 * (uint32_t)v27;
        } while (v35 != NULL);
        break;
    continue_144beae8a:
        v9 = v9 + 4;
    } while (v9 != v10);
    return;
}
