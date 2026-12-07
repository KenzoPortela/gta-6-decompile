#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418970f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/audio/audio_141cbb0c0.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_1457c3490.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_1418970f0(uint64_t a1)
{
    struct s_1418970f0_32 *v1;
    uint32_t v2;
    struct s_1418970f0_33 *v3;
    uint64_t local_8;

    local_8 = a1;
    v1 = *(ptr_u *)&g_149dc5c30;
    v2 = v1->f0x56f0_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1->f0x56e8_64 + ((a1 % v2) << 3));
    for (; v3 != NULL; v3 = v3->f0x140_64) {
        if (v3->f0x0_64 == a1) {
            sub_141897250(sub_141897160((void *)v1 + 0x56e8, &local_8)); return;
        }
    }
    return;
}

void *sub_141897160(struct s_141897160_0 *a1, void *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v8, v9, v10;
    void *v5;
    struct s_141897160_32 *v6;
    struct s_141897160_33 *v11;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint64_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    for (;;) {
        if (v6 == NULL) {
            v7 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v7;
            if (v7 == (uint32_t)v2 && a1->f0x17_8 != 0) {
                v8 = sub_1400f6200(v2);
                sub_1457c3490(a1, (uint32_t)v8);
                v3 = *(uint64_u *)a2;
                v4 = v3 % a1->f0x8_32;
                v5 = (void *)a1->f0x0_64;
            }
            v9 = (uint64_t)(uint32_t)v4 << 3;
            v10 = *(uint64_u *)(v5 + v9);
            v11 = (struct s_141897160_33 *)sub_144f97130(328);
            if (v11 != NULL) {
                v11->f0x0_64 = v3;
                sub_141cbb350((void *)v11 + 8);
                v11->f0x140_64 = v10;
                v5 = (void *)a1->f0x0_64;
            }
            *(ptr_u *)(v5 + v9) = v11;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v9) + 8);
        }
        if (v3 == v6->f0x0_64) break;
        v6 = (struct s_141897160_32 *)v6->f0x140_64;
    }
    return (void *)v6 + 8;
}

void sub_141897250(struct s_141897250_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v15, v16, v20;
    struct s_141897250_32 *v2;
    void *v5, *v11, *v17, *v22;
    uint64_t v6, v12, v18, v21;
    struct s_141897250_33 *v8;
    struct s_141897250_34 *v14;
    struct s_141897250_35 *v19;
    struct s_141897250_36 *v23, *v24;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = sub_1407e55b0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 != 0) {
                        *(ptr_u *)local_30 = &local_38;
                        *(ptr_u *)&local_30[8] = (void *)sub_142d0caa0;
                        local_38 = v6;
                        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_30);
                    }
                }
            }
        }
    }
    v7 = a1->f0xc_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = sub_1407e55b0(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                    if (v12 != 0) {
                        *(ptr_u *)local_30 = &local_38;
                        *(ptr_u *)&local_30[8] = (void *)sub_142d0caa0;
                        local_38 = v12;
                        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_30);
                    }
                }
            }
        }
    }
    v13 = a1->f0x18_32;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) == 0) {
            if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    v18 = sub_1407e55b0(*(uint32_u *)(v17 + v15 * v14->f0x8_32 + 156));
                    if (v18 != 0) {
                        *(ptr_u *)local_30 = &local_38;
                        *(ptr_u *)&local_30[8] = (void *)sub_142d0caa0;
                        local_38 = v18;
                        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_30);
                    }
                }
            }
        }
    }
    v19 = *(ptr_u *)&g_149dc5c30;
    v20 = v19->f0x56f0_32;
    if (v20 == 0) {
        return;
    }
    v21 = a1->f0x30_64;
    v22 = (void *)(v19->f0x56e8_64 + ((v21 % v20) << 3));
    v23 = *(ptr_u *)v22;
    if (v23 == NULL) {
        return;
    }
    if (v21 != v23->f0x0_64) {
        for (;;) {
            v24 = (struct s_141897250_36 *)v23->f0x140_64;
            if (v24 == NULL) {
                return;
            }
            if (v21 != v24->f0x0_64) {
                v23 = v24;
            } else {
                break;
            }
        }
        v22 = (void *)v23 + 320;
        v23 = v24;
    }
    *(uint64_u *)v22 = v23->f0x140_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 72);
    v19->f0x56f8_32 = v19->f0x56f8_32 - 1;
    return;
}
