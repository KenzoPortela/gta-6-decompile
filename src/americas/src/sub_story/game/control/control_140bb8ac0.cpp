#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb8ac0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_140abfe70.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"
#include "americas/src/sub_story/game/control/control_1456f5410.h"

void class_14646da30::dtor()
{
    uint8_t v1, v2;

    this->vt = ((struct class_14646da30_vtbl *)((void *)&g_14646da30));
    v1 = this->f0x140_8;
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        sub_140bb8b10(this);
        v2 = this->f0x140_8;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((v2 & 8) != 0), 0)) {
        sub_14374ab20(this);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor(); return;
}

void sub_140bb8b10(struct class_14646da30 *a1)
{
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    if ((a1->f0x126_8 & 0x40) != 0) {
        a1->vt->vf24(a1, &local_28);
        local_48 = local_28;
        sub_140ac04e0(local_38, &local_48);
        sub_140bb8b60(((struct s_140005030_32 *)(local_38)), a1);
    }
    return;
}

void sub_140bb8b60(struct s_140bb8b60_0 *a1, struct class_14646da30 *a2)
{
    uint32_t v1, v5, v10, v11, v12, v13, v18, v19;
    struct s_140bb8b60_32 *v2;
    uint128_t v3;
    struct s_140bb8b60_33 *v4;
    void *v6, *v14;
    struct s_140bb8b60_34 *v7, *v8, *v9;
    struct s_140bb8b60_35 *v15, *v16, *v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148f05de8)));
    v1 = *(uint32_u *)&g_148f05dd8;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05de8))); return;
    }
    v2 = ((struct s_140bb8b60_32 *)(*(ptr_u *)(*(uint64_u *)&g_148f05dd0 + ((((int32_t)a1->f0x4_32 | ((uint64_t)a1->f0x0_32 << 32)) % v1) << 3))));
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05de8))); return;
    }
    v3 = *(uint128_t *)a1;
    for (;;) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)v2)) & 3) == 0) break;
        v2 = (struct s_140bb8b60_32 *)v2->f0x58_64;
        if (v2 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05de8))); return;
        }
    }
    v4 = (struct s_140bb8b60_33 *)sub_144f43e00(a1);
    v5 = v4->f0x18_32;
    if (v5 != 0) {
        v6 = (void *)(v4->f0x10_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v5) << 3));
        v7 = ((struct s_140bb8b60_34 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = v7;
            while (v8->f0x0_64 != (uint64_t)a2) {
                v8 = (struct s_140bb8b60_34 *)v8->f0x10_64;
                if (v8 == NULL) goto L_b13;
            }
            if (__builtin_expect(!!(v7->f0x0_64 != (uint64_t)a2), 0)) {
                for (;;) {
                    v9 = (struct s_140bb8b60_34 *)v7->f0x10_64;
                    if (v9 == NULL) break;
                    if (__builtin_expect(!!(v9->f0x0_64 == (uint64_t)a2), 1)) {
                        v6 = ((char *)((void *)v7)) + 16;
                        v7 = v9;
                        goto L_b11;
                    }
                    v7 = v9;
                }
                v10 = v4->f0x20_32;
                goto L_b12;
            }
        L_b11:
            *(uint64_u *)v6 = v7->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            v11 = v4->f0x20_32 - 1;
            v4->f0x20_32 = v11;
            v10 = v11;
        L_b12:
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v4->f0x8_64 = 0;
                sub_1456f5410(v4, 0);
            }
        }
    }
L_b13:
    v12 = v4->f0x20_32;
    v13 = v4->f0x38_32;
    if (v13 != 0) {
        v14 = (void *)(v4->f0x30_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v13) << 3));
        v15 = ((struct s_140bb8b60_35 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            v16 = v15;
            while (v16->f0x0_64 != (uint64_t)a2) {
                v16 = (struct s_140bb8b60_35 *)v16->f0x10_64;
                if (v16 == NULL) goto L_b22;
            }
            if (__builtin_expect(!!(v15->f0x0_64 != (uint64_t)a2), 0)) {
                for (;;) {
                    v17 = (struct s_140bb8b60_35 *)v15->f0x10_64;
                    if (v17 == NULL) break;
                    if (__builtin_expect(!!(v17->f0x0_64 == (uint64_t)a2), 1)) {
                        v14 = ((char *)((void *)v15)) + 16;
                        v15 = v17;
                        goto L_b20;
                    }
                    v15 = v17;
                }
                v18 = v4->f0x40_32;
                goto L_b21;
            }
        L_b20:
            *(uint64_u *)v14 = v15->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            v19 = v4->f0x40_32 - 1;
            v4->f0x40_32 = v19;
            v18 = v19;
        L_b21:
            if (__builtin_expect(!!(v18 == 0), 0)) {
                v4->f0x28_64 = 0;
                sub_1456f5410(v4, 1);
            }
        }
    }
L_b22:
    if (__builtin_expect(!!((v12 | v4->f0x40_32) == 0), 0)) {
        sub_140bb8d30(a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05de8))); return;
}

void sub_140bb8d30(struct s_140bb8d30_0 *a1)
{
    uint32_t v1, v6, v8, v12, v14;
    void *v2;
    struct s_140bb8d30_32 *v3, *v5;
    uint128_t v4;
    uint64_t v7, v11, v13, v17;
    struct s_140bb8d30_33 *v9, *v10;
    struct s_140bb8d30_34 *v15, *v16;

    v1 = *(uint32_u *)&g_148f05dd8;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_148f05dd0 + ((((int32_t)a1->f0x4_32 | ((uint64_t)a1->f0x0_32 << 32)) % v1) << 3));
    v3 = ((struct s_140bb8d30_32 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = *(uint128_t *)a1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)v3)) & 3) != 0), 0)) {
        for (;;) {
            v5 = (struct s_140bb8d30_32 *)v3->f0x58_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                return;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)v5)) & 3) != 0) {
                v3 = v5;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 88;
        v3 = v5;
    }
    *(uint64_u *)v2 = v3->f0x58_64;
    v6 = v3->f0x48_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = ((struct s_140bb8d30_33 *)(*(ptr_u *)(v3->f0x40_64 + (v7 << 3))));
            if (v9 == NULL) goto continue_b7;
            do {
                v10 = (struct s_140bb8d30_33 *)v9->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
                v9 = v10;
            } while (v9 != NULL);
            v8 = v3->f0x48_32;
        continue_b7:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v11 = v3->f0x40_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v3->f0x40_64 = 0;
    v3->f0x50_32 = 0;
    v3->f0x48_32 = 0;
    v12 = v3->f0x28_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = ((struct s_140bb8d30_34 *)(*(ptr_u *)(v3->f0x20_64 + (v13 << 3))));
            if (v15 == NULL) goto continue_b12;
            do {
                v16 = (struct s_140bb8d30_34 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v15 = v16;
            } while (v15 != NULL);
            v14 = v3->f0x28_32;
        continue_b12:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v17 = v3->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
    *(uint32_u *)&g_148f05de0 = *(uint32_u *)&g_148f05de0 - 1;
    return;
}
