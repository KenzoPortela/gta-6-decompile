#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ee50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

void *sub_14175ee50(struct s_14175ee50_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14175ee50_32 *v4;
    void *v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)((void *)a1 + 0x2ad0);
    v2 = a1->f0x2a78_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        local_48 = *(uint128_t *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 112);
                        sub_144dc3790(&local_48, &local_28);
                        v1 = local_28;
                    }
                }
            }
        }
    }
    local_38 = v1;
    return (void *)sub_14175ef10(a1, &local_38, a2);
}

void *sub_14175ef10(struct s_14175ef10_0 *a1, void *a2, uint8_t a3)
{
    uint16_t v1;
    uint32_t v2, v4, v6, v8, v9, v17;
    struct s_14175f090_0 *v3, *v11;
    struct s_14175ef10_32 *v5;
    struct s_14175ef10_33 *v7;
    void *v10;
    uint128_t v12, v13, v14, v15;
    bool v16;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = NULL;
        v4 = 0x4cbebc20;
        for (;;) {
            v5 = (struct s_14175ef10_32 *)sub_1454382e0(a1->f0x18_64, a1->f0x20_16, v2);
            if (v5 == NULL) goto continue_b14;
            v6 = v5->f0x58_32;
            if (v6 == 0x1ffff) goto continue_b14;
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b14;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b14;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b14;
            v11 = v10 + v8 * v7->f0x8_32;
            if (a3 != 0) {
                if ((uint8_t)sub_14175f090(v11) != 0) goto continue_b14;
                if ((uint8_t)sub_1453d8230(*(uint32_u *)((void *)v11 + 156)) != 0) goto continue_b14;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((void *)v11 + 32) + 612)) == 0) goto continue_b14;
            local_88 = *(uint128_t *)((void *)v11 + 112);
            sub_144dc3790(&local_88, &local_78);
            v12 = v_fsub32x4(*(uint128_t *)a2, local_78);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = ((as_f32(v4) > as_f32((uint32_t)v15)) | (v3 == NULL)) != 0;
            v3 = v16 ? v11 : v3;
            if (!v16) {
                v15 = v4;
            }
            v4 = v15;
        continue_b14:
            v17 = v2 + 1;
            if (v1 == v17) {
                return (void *)v3;
            }
            v2 = v17;
        }
    }
    return NULL;
}
