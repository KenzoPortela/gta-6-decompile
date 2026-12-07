#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bebc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/text/text_14044d8b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/text/text_140b9c670.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/text/text_1413dfb10.h"
#include "americas/src/sub_story/game/vfx/vfx_141c872b0.h"
#include "americas/src/sub_story/game/peds/peds_1441ad820.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

void sub_141bebc10(struct s_141bebc10_0 *a1)
{
    struct class_1463fc780 *v1;
    struct s_14012e780_1 *v2;

    v1 = (struct class_1463fc780 *)sub_141bebc60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14012e780_1 *)((struct class_1463fc780 *)(v1))->vf67(0);
    if (v2 != NULL) {
        sub_14012e780(((struct class_1461f6560 *)(a1->f0x28_64)), v2);
    }
    sub_140e027c0(((struct class_1461f6560 *)(a1->f0x28_64)), ((struct class_1463ca1c0 *)(v1))); return;
}

void *sub_141bebc60(struct s_141bebc60_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v12, v16, v19, v20, v29, v32;
    struct s_141bebc60_32 *v2;
    void *v6, *v14, *v15;
    struct s_141bebc60_33 *v8;
    uint64_t v9, v10;
    struct s_141bebc60_34 *v11;
    struct s_141bebc60_35 *v13;
    struct s_140a11da0_0 *v17;
    struct s_141bebc60_36 *v18;
    struct s_141bebc60_37 *v21;
    uint128_t v22, v24, v25, v27, v28;
    uint16_t v23;
    float v26;
    struct s_141bebc60_38 *v30;
    struct s_141bebc60_39 *v31;
    struct s_141bebc60_40 *v33;
    uint8_t local_e8[16];
    uint32_t local_d4;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return NULL;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = a1->f0xfc_32;
    v8 = (struct s_141bebc60_33 *)a1->f0x28_64;
    if (v7 != v8->f0x10_32) {
        sub_1405798f0(a1);
        return NULL;
    }
    v9 = v3 * v2->f0x8_32;
    v10 = sub_145309310(v7, ((struct s_14012d550_32 *)(v8->f0x48_64)));
    if (v10 == 0) {
        sub_1405798f0(a1);
        return NULL;
    }
    v11 = ((struct s_140245e50_32 *)(*(ptr_u *)v10));
    v12 = a1->f0x100_32;
    v13 = (struct s_141bebc60_35 *)sub_1409a68c0(v11->f0x4c_32, ((void *)(v11->f0x50_64)), v12);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (void *)v13->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0x6b0c8129, v12)   == 0) {
        return NULL;
    }
    v15 = ((char *)(v6)) + v9;
    *(uint32_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_e8)));
    sub_1413dfb10(((struct class_1461f6560 *)(a1->f0x28_64)), a1->f0x100_32);
    v16 = a1->f0x1b0_32;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = NULL;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = NULL;
        } else {
            v17 = (struct s_140a11da0_0 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
        }
    }
    v21 = (struct s_141bebc60_37 *)sub_1453883a0();
    sub_144f92060(((uint64_t)(v15)), ((struct s_1401a1ca0_37 *)(&local_a8)));
    v22 = local_a8;
    local_c8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v23 = a1->f0xf8_16;
    v24 = v_fsub32x4(local_b8, v22);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v21->f0x40_f32;
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = (uint128_t)as_u32(v26 * v26);
    v29 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
    sub_1405798f0(a1);
    v30 = (struct s_141bebc60_38 *)sub_140e03960(((struct s_14012d550_32 *)(*(uint64_u *)(a1->f0x28_64 + 72))), v13, ((struct s_140090fb0_0 *)(v15)), v23, v29 == 0, ((uint64_t)(local_e8)), 0);
    if (v30 != NULL) {
        v31 = (struct s_141bebc60_39 *)v30->f0x130_64;
        if (v31 != NULL && (v31->f0xd0_32 & 0x7ff) == 114) {
            sub_140a87760(((struct s_1404f8150_0 *)(local_98)), v23, v31->f0x598_64, ((struct s_140090fb0_0 *)(v15)));
            v32 = a1->f0x10c_32;
            if ((uint8_t)sub_14044d8b0(v32) != 0) {
                local_d4 = v32;
                v33 = (struct s_141bebc60_40 *)sub_1441ad8e0(v17, ((struct s_1404f8150_0 *)(local_98)), &local_d4, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0, 0);
                if (v33 != NULL) {
                    VCALL(v33, 1)(v33);
                    local_d0 = (uint64_t)v33;
                    VCALL(v33, 1)(v33);
                    if ((uint8_t)sub_141c872b0(v31, &local_d0) == 0) {
                        VCALL(v33, 2)(v33);
                        v33 = NULL;
                    }
                }
            } else {
                v33 = NULL;
            }
            if ((uint8_t)v29 == 0) {
                sub_140a11da0(v17);
                sub_140b9c670(v17, ((struct s_1404f8150_0 *)(local_98)), ((struct class_1465b2740 *)(v33)), 0, 0);
            }
            if (v33 != NULL) {
                VCALL(v33, 2)(v33);
            }
        }
    }
    if (*(uint32_u *)local_e8 == 0) {
        return (void *)v30;
    }
    for (;;) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_e8)));
        if (*(uint32_u *)local_e8 == 0) {
            return (void *)v30;
        }
    }
}
