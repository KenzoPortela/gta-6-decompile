#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83b10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420f2760.h"
#include "americas/src/sub_story/game/physics/physics_144453510.h"
#include "americas/src/sub_story/game/frontend/frontend_144bb6540.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/frontend/frontend_1454818d0.h"

void sub_140b83b10(uint128_t a1)
{
    sub_140b83b20(*(uint64_u *)&g_14a95dee0, a1); return;
}

void sub_140b83b20(struct s_140b83bd0_0 *a1, float a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_140b83bd0(a1, &local_18);
    sub_1454818d0(a1); return;
}

void sub_140b83b50(struct s_140b83b50_0 *a1, struct s_140b83b50_1 *a2)
{
    uint32_t v1, v2;

    a1->f0x20b46_16 = a2->f0x32_16;
    a1->f0x20b48_16 = 0;
    v1 = atomic_add32((uint64_t)&g_14a95ddc8, 0x80000000);
    if (v1 != 0) {
        *(uint32_u *)&g_14a95ddcc = v1;
        sub_144daa220(*(uint64_u *)&g_14a95ddd0, v1);
    }
    if (a1->f0x20b46_16 == 0) {
        v2 = atomic_add32((uint64_t)&g_14a95ddd8, 0x80000000);
        if (v2 != 0) {
            *(uint32_u *)&g_14a95dddc = v2;
            sub_144daa220(*(uint64_u *)&g_14a95dde0, v2); return;
        }
    }
    return;
}

void sub_140b83bd0(struct s_140b83bd0_0 *a1, void *a2)
{
    void *v1, *v4, *v14, *v21, *v24, *v28, *v31;
    struct s_140b83bd0_33 *v2;
    uint16_t v3, v23, v30;
    uint64_t v5, v6, v9, v16, v17, v19, v25, v26, v32, v33;
    struct s_140b83bd0_34 *v7;
    uint32_t v8, v10, v15, v18, v35, v37, v39;
    bool v11, v36, v41, v45;
    struct s_140b83bd0_35 *v12;
    struct s_140b83bd0_36 *v13;
    struct s_140b83bd0_37 *v20;
    struct s_140b83bd0_40 *v22;
    struct s_140b83bd0_41 *v27;
    struct s_140b83bd0_43 *v29;
    struct s_140b83bd0_44 *v34;
    uint64_t v38, v40, v42, v43, v44;
    uint64_t local_40;

    *(uint128_t *)a1->f0x20ec0_64 = *(uint128_t *)a2;
    *(uint16_u *)(a1->f0x20ec0_64 + 1076) = 0;
    sub_144bb6540(a1->f0x20eb8_64, 0);
    v1 = (void *)(*(uint64_u *)&g_14abbf348 + 128);
    sub_140004b40(v1);
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = v2->f0x78_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x70_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            sub_144453510(a1->f0x20ec0_64, *(uint64_u *)(v4 + v6));
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    sub_144d9dab0(v1);
    v7 = *(ptr_u *)&g_14abbf348;
    v8 = v7->f0x140_32;
    for (;;) {
        v9 = v8;
        if ((v8 & 0x10000ff) == 0) {
            v10 = atomic_cas32((uint64_t)&v7->f0x140_32, v8, v8 | 0x1000000);
            v11 = v8 == v10;
            if (v8 != v10) {
                v8 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            sub_140465670((void *)v7 + 320);
            v12 = *(ptr_u *)&g_14abbf348;
            v13 = (struct s_140b83bd0_36 *)v12->f0x138_64;
            v14 = (void *)v13->f0x18_64;
            v15 = v13->f0x14_32;
            if (v15 != 0) {
                v16 = (uint64_t)v15 << 2;
                v17 = 0;
                do {
                    v18 = *(uint32_u *)(v14 + v17);
                    v19 = v12->f0x28_64 + ((uint32_t)(uint16_t)v18 << 4);
                    if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) goto continue_b27;
                    v20 = *(ptr_u *)v19;
                    if (v20 == NULL) goto continue_b27;
                    if ((v20->f0x1c_8 & 8) != 0) {
                        v20 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v20->f0x38_64 + 168) + 128);
                    }
                    sub_144453510(a1->f0x20ec0_64, v20);
                    v12 = *(ptr_u *)&g_14abbf348;
                continue_b27:
                    v17 = v17 + 4;
                } while (v16 != v17);
                v13 = (struct s_140b83bd0_36 *)v12->f0x138_64;
            }
            sub_1420f2760(v13);
            v21 = (void *)(*(uint64_u *)&g_14abbf348 + 176);
            sub_140004b40(v21);
            v22 = *(ptr_u *)&g_14abbf348;
            v23 = v22->f0xa8_16;
            if (v23 != 0) {
                v24 = (void *)v22->f0xa0_64;
                v25 = (uint32_t)v23 << 3;
                v26 = 0;
                do {
                    v27 = *(ptr_u *)(v24 + v26);
                    if ((v27->f0x1c_8 & 8) == 0 && *(uint8_t *)(v27->f0x28_64 + 208) == 1) {
                        sub_144453510(a1->f0x20ec0_64, v27);
                    }
                    v26 = v26 + 8;
                } while (v25 != v26);
            }
            sub_144d9dab0(v21);
            v28 = (void *)(*(uint64_u *)&g_14abbf348 + 232);
            sub_140004b40(v28);
            v29 = *(ptr_u *)&g_14abbf348;
            v30 = v29->f0xe0_16;
            if (v30 == 0) {
                sub_144d9dab0(v28);
                sub_144bb6540(a1->f0x20eb8_64, 1); return;
            }
            v31 = (void *)v29->f0xd8_64;
            v32 = (uint32_t)v30 << 3;
            v33 = 0;
            do {
                v34 = *(ptr_u *)(v31 + v33);
                if ((v34->f0x1c_8 & 8) != 0) {
                    v34 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v34->f0x38_64 + 168) + 128);
                }
                sub_144453510(a1->f0x20ec0_64, v34);
                v33 = v33 + 8;
            } while (v32 != v33);
            sub_144d9dab0(v28);
            sub_144bb6540(a1->f0x20eb8_64, 1); return;
        }
        v35 = atomic_cas32((uint64_t)&v7->f0x140_32, v8, v8 + 0x10000);
        v36 = v8 == v35;
        if (v8 != v35) {
            v8 = v36 ? v9 : (uint64_t)v35;
            continue;
        }
        v37 = ((uint32_t)v7->f0x150_64 >> 7) & 0xffffff;
        if (v37 != 0) {
            v38 = v7->f0x150_64;
            v39 = v37;
            for (;;) {
                if (__builtin_expect(!!(v38 < 4294967296), 0)) {
                    pause();
                    v38 = v7->f0x150_64;
                } else {
                    v40 = atomic_cas64((uint64_t)&v7->f0x150_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                    v41 = v38 == v40;
                    v42 = v41 ? v38 : v40;
                    if (v38 == v42) goto L_b20;
                    v38 = v42;
                }
                if (v39 == 1) break;
                v39 = v39 - 1;
            }
        }
        v43 = v7->f0x150_64;
        do {
            local_40 = v43;
            for (; v43 <= 4294967295; v43 = local_40) {
                if ((uint8_t)sub_140006180((void *)v7 + 336, 1, &local_40) != 0) goto L_b20;
            }
            v44 = atomic_cas64((uint64_t)&v7->f0x150_64, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
            v45 = v43 == v44;
            v43 = v45 ? v43 : v44;
        } while (local_40 != (uint64_t)v43);
    L_b20:
        v8 = v9;
    }
}
