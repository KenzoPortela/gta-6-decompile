#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a7420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1401653e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140326540.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f120.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

void sub_1454a7420(struct s_144dd2b90_0 *a1, struct s_1454a7420_1 *a2, struct s_1454a7420_2 *a3)
{
    uint32_t v1, v4, v7, v14, v19, v25, v33, v38, v45, v50;
    void *v2, *v16, *v17, *v20, *v22, *v23, *v26, *v27, *v35, *v36, *v47, *v48;
    uint64_t v3, v5, v8, v9, v10, v11, v12, v15, v21, v28, v29, v30, v31, v34, v40, v41, v42, v43, v46;
    struct s_1454a7420_32 *v6;
    bool v13, v32, v44;
    struct s_1454a7420_33 *v18;
    struct s_1454a7420_34 *v24;
    struct s_1454a7420_35 *v37;
    struct s_1454a7420_36 *v39;
    struct s_1454a7420_37 *v49;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[48];

    sub_140004b40(&g_1475a47c0);
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    *(uint128_u *)&local_70[32] = 0;
    sub_144dd2b90(a1, local_70);
    v1 = *(uint32_u *)&local_70[24];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_70[16];
        v3 = 0;
        v4 = v1;
        do {
            v5 = (uint64_t)v2 + v3 * 12 + 4;
            if (*(uint8_t *)v5 == 0) goto continue_b3;
            v6 = *(ptr_u *)&g_14759a5f8;
            if (v6->f0xc_32 == v6->f0x10_32) goto continue_b3;
            v7 = a2->f0x4_32;
            if (v7 == a2->f0x0_32) goto continue_b3;
            a2->f0x4_32 = v7 + 1;
            v8 = (uint64_t)a2 + ((uint64_t)v7 << 2) + 8;
            *(uint32_u *)v8 = 0x1ffff;
            v9 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v9 == 0x1fffe) {
                    __trap("bp");
                }
                v10 = (uint64_t)(uint32_t)v9 << 2;
                v11 = (*(uint32_u *)(v6->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                v12 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, v11);
                v13 = v9 == v12;
                if (v9 != v12) {
                    v9 = v13 ? v9 : v12;
                } else {
                    break;
                }
            }
            v14 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v15 = v6->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v6->f0x30_32;
            v16 = (void *)v6->f0x0_64;
            if (v16 == NULL) {
                __trap("bp");
            }
            v17 = v16 + v6->f0x8_32 * (uint32_t)v9;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v17);
            }
            sub_140c6f120(v17);
            sub_140c6f140(v17, a1, (uint8_t)v3, *(uint8_t *)v5, 0, 0);
            v18 = *(ptr_u *)&g_14759a5f8;
            v19 = (uint32_t)(((uint64_t)v17 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            *(uint32_u *)v8 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            v4 = *(uint32_u *)&local_70[24];
        continue_b3:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (*(uint32_u *)&local_70[8] == 0) {
        sub_144d9dab0(&g_1475a47c0); return;
    }
    v20 = *(ptr_u *)local_70;
    v21 = 0;
    do {
        v22 = v20 + v21 * 24;
        v23 = v22 + 10;
        if (*(uint8_t *)v23 == 0 && *(uint8_t *)(v22 + 11) != 12) goto continue_b18;
        v24 = *(ptr_u *)&g_14759a5f8;
        if (v24->f0xc_32 == v24->f0x10_32) goto continue_b18;
        v25 = a3->f0x4_32;
        if (v25 == a3->f0x0_32) goto continue_b18;
        a3->f0x4_32 = v25 + 1;
        v26 = (void *)a3 + ((uint64_t)v25 << 3);
        v27 = v26 + 8;
        *(uint64_u *)v27 = 0x1ffff0001ffff;
        v28 = v24->f0x20_64;
        for (;;) {
            if ((uint32_t)v28 == 0x1fffe) {
                __trap("bp");
            }
            v29 = (uint64_t)(uint32_t)v28 << 2;
            v30 = (*(uint32_u *)(v24->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
            v31 = atomic_cas64((uint64_t)&v24->f0x20_64, v28, v30);
            v32 = v28 == v31;
            if (v28 != v31) {
                v28 = v32 ? v28 : v31;
            } else {
                break;
            }
        }
        v33 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
        v34 = v24->f0x28_64 + v29;
        *(uint32_u *)v34 = *(uint32_u *)v34 | v24->f0x30_32;
        v35 = (void *)v24->f0x0_64;
        if (v35 == NULL) {
            __trap("bp");
        }
        v36 = v35 + v24->f0x8_32 * (uint32_t)v28;
        if (v24->f0x18_64 != 0) {
            sub_14004c030(v24, v36);
        }
        sub_140c6f120(v36);
        sub_140c6f140(v36, a1, (uint8_t)v21, *(uint8_t *)v23, 1, 1);
        v37 = *(ptr_u *)&g_14759a5f8;
        v38 = (uint32_t)(((uint64_t)v36 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
        *(uint32_u *)v27 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
        sub_144dd3330(*(uint32_u *)v22, &local_74);
        if ((uint8_t)sub_140326540(local_74) == 0) {
            sub_144dd3330(*(uint32_u *)(v22 + 4), &local_78);
            if ((uint8_t)sub_140326540(local_78) == 0) goto continue_b18;
        }
        v39 = *(ptr_u *)&g_14759a5f8;
        if (v39->f0xc_32 == v39->f0x10_32) goto continue_b18;
        v40 = v39->f0x20_64;
        for (;;) {
            if ((uint32_t)v40 == 0x1fffe) {
                __trap("bp");
            }
            v41 = (uint64_t)(uint32_t)v40 << 2;
            v42 = (*(uint32_u *)(v39->f0x28_64 + v41) & 0x1ffff) | (v40 & 0xffffffff00000000);
            v43 = atomic_cas64((uint64_t)&v39->f0x20_64, v40, v42);
            v44 = v40 == v43;
            if (v40 != v43) {
                v40 = v44 ? v40 : v43;
            } else {
                break;
            }
        }
        v45 = atomic_add32((uint64_t)&v39->f0x10_32, 1);
        v46 = v39->f0x28_64 + v41;
        *(uint32_u *)v46 = *(uint32_u *)v46 | v39->f0x30_32;
        v47 = (void *)v39->f0x0_64;
        if (v47 == NULL) {
            __trap("bp");
        }
        v48 = v47 + v39->f0x8_32 * (uint32_t)v40;
        if (v39->f0x18_64 != 0) {
            sub_14004c030(v39, v48);
        }
        sub_140c6f120(v48);
        sub_140c6f140(v48, a1, (uint8_t)v21, *(uint8_t *)v23, 1, 2);
        v49 = *(ptr_u *)&g_14759a5f8;
        v50 = (uint32_t)(((uint64_t)v48 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
        *(uint32_u *)(v26 + 12) = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
    continue_b18:
        v21 = v21 + 1;
    } while (v21 < *(uint32_u *)&local_70[8]);
    sub_144d9dab0(&g_1475a47c0); return;
}
