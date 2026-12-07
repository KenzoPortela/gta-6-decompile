#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ca40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cdf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"

void sub_14175ca40(struct s_14175ca40_0 *a1, struct s_14175ca40_1 *a2)
{
    struct s_14175ca40_35 *v1;
    uint64_t v2, v3, v7, v29;
    uint8_t v4, v23;
    bool v5, v6;
    uint32_t v8, v9, v10, v11, v15, v16, v17, v20, v24, v25, v26, v27, v28, v31;
    struct s_14175ca40_36 *v12, *v14;
    struct s_14175ca40_37 *v13;
    uint128_t v18;
    struct s_14175ca40_33 *v19;
    struct s_14175ca40_34 *v21, *v30;
    void *v22;
    uint64_t local_150;
    uint8_t local_148[258];

    if ((uint8_t)sub_140986130(a1, a2) != 0) {
        v1 = (struct s_14175ca40_35 *)sub_1450e1520(a2->f0x9c_32);
        if (v1 == NULL) {
            sub_14141c660(a1, 4); return;
        }
        v2 = v1->f0x88_64;
        v3 = v1->f0x90_64;
        v4 = *(uint8_t *)(a1->f0x18_64 + 44);
        v5 = v2 != v3;
        v6 = v2 == v3;
        v7 = sub_14175cdf0(a2, 0x9781adc1);
        v8 = a1->f0x110_32 & 0xfffffdff;
        v9 = ((uint32_t)(uint8_t)v7 << 9) | v8;
        a1->f0x110_32 = v9;
        if (v4 != (uint8_t)v5 || (uint8_t)v7 == (uint8_t)v6) {
            a1->f0x79_8 = v5;
            v10 = v8 | ((uint32_t)v5 << 9);
            a1->f0x110_32 = v10;
            v11 = v10;
        } else {
            v11 = v9;
        }
        if (!v5) {
            sub_14141c660(a1, 4); return;
        }
        a1->f0x110_32 = v11 | 0x880;
        v12 = (struct s_14175ca40_36 *)v1->f0x90_64;
        v13 = (struct s_14175ca40_37 *)a1->f0x0_64;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145315c50)(v12, __noarg)   == 0) {
            v14 = (struct s_14175ca40_36 *)v1->f0x88_64;
            if (v14 == NULL) {
                v15 = 4;
                v14 = (struct s_14175ca40_36 *)&g_14ab6c9c8;
                v16 = 0;
            } else {
                v15 = 4;
                v16 = v14->f0x30_32;
            }
        } else {
            v15 = 0;
            v14 = v12 != NULL ? v12 : (struct s_14175ca40_36 *)&g_14ab6c9c8;
            v16 = v1->f0x98_32;
        }
        v13->f0x6fc_32 = v15;
        *(uint128_u *)((void *)v13 + 1760) = *(uint128_u *)v14;
        v13->f0x6f0_64 = v14->f0x10_64;
        v13->f0x6f8_32 = v16;
        sub_14141c660(a1, 4); return;
    }
    v17 = a1->f0xfc_32;
    if (v17 == 0) {
        v18 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1402b5e20)(v17,   &v18);
    }
    if (f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > *(float_u *)(*(uint64_u *)&g_147647d90 + 52)) {
        sub_14166ac50(a1); return;
    }
    v19 = (struct s_14175ca40_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v19 == NULL) {
        return;
    }
    v20 = *(uint32_u *)&g_14abbef44;
    if (v20 >= a1->f0x100_32 + 1) {
        v21 = (struct s_14175ca40_34 *)a1->f0x18_64;
        if (v21 != NULL) {
            if (v21->f0x40_64 != 0) {
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, a2);
                local_150 = (uint64_t)a1;
                sub_141146fb0(local_148, &local_150);
                if ((uint8_t)sub_14519fae0(*(uint64_u *)(a1->f0x18_64 + 64), local_148) != 0) {
                    sub_14166ac50(a1);
                    return;
                }
            }
        }
    }
    v22 = (void *)v19 + 8144;
    if (v19->f0x2688_64 != 0) {
        if ((uint8_t)sub_145126e40(v22) != 0) {
            v23 = a1->f0x110_32;
            if ((v23 & 4) == 0) {
                if ((v23 & 8) != 0) {
                    if (v20 < a1->f0x104_32 + 10) {
                        return;
                    }
                }
                v24 = a1->f0x8_32;
                if (v24 != 0xd3146c26 && v24 != 0x4ad1dc4f && v24 != 0x32bbf212) {
                    sub_14166ac50(a1);
                    return;
                }
                if (v20 < a1->f0x104_32 + 10) {
                    return;
                }
                sub_14166ac50(a1);
                return;
            }
        }
    }
    if (v19->f0x62a0_8 != 0) {
        return;
    }
    v25 = a1->f0x108_32;
    if (v25 != 0) {
        v26 = v25;
    } else {
        v27 = *(uint32_u *)&g_14abbef44;
        a1->f0x108_32 = v27;
        v26 = v27;
    }
    v28 = a1->f0x20_32;
    if (v28 != 0) {
        v29 = v28;
    } else {
        v30 = (struct s_14175ca40_34 *)a1->f0x18_64;
        if (v30 == NULL) goto L_b27;
        v31 = v30->f0x1c_32;
        if (v31 == 0) goto L_b27;
        v29 = v31;
    }
    if ((uint8_t)sub_140066d60(v22, v29, 0, 0xffffffff) == 0) {
        sub_14166ac50(a1);
        return;
    }
L_b27:
    if ((a1->f0x110_8 & 2) != 0) {
        if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef44 >= (float)(int64_t)(uint64_t)v26 + 3.0f) {
            sub_14166ac50(a1);
        }
    }
    return;
}
