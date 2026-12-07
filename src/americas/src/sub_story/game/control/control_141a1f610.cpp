#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/scene/scene_1430c6790.h"
#include "americas/src/sub_story/game/renderer/renderer_1430daa20.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0870.h"

void sub_141a1f610(struct s_141a1f610_0 *a1, struct s_141a1f610_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct class_14655f2f0 *v3;
    uint8_t local_40[17];

    sub_140817870(((struct s_140813400_34 *)(a1)));
    sub_140817870(((struct s_140813400_34 *)(((char *)((void *)a1)) + 56)));
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0xc8_32 = 8;
    sub_140817ef0(((struct s_1400df830_33 *)(((char *)((void *)a1)) + 136)));
    v1 = sub_1416da220(a2->f0x14_32);
    v2 = a2->f0x0_32;
    if (v2 == 0 || a2->f0x8_8 != 1) {
        if (a2->f0x4_32 != 0) {
            ((struct class_14671ca00 *)((struct class_14671ca00 *)local_40))->ctor();
            *(uint8_t *)&local_40[16] = a2->f0x8_8;
            *(uint64_u *)&local_40[8] = a2->f0x0_64;
            v3 = (struct class_14655f2f0 *)sub_143c40570(((struct s_1411ae720_33 *)(local_40)), __noarg, __noarg, __noarg);
            ((struct class_1461ba660 *)((struct class_1461ba660 *)&a1->f0x70_64))->vf9((uint32_t)v1);
            sub_1459e0880(((struct s_140817c70_0 *)(((char *)((void *)a1)) + 112)), v3);
        }
    } else {
        v4 = a2->f0x4_32;
        ((struct class_1461ba660 *)((struct class_1461ba660 *)&a1->f0x70_64))->vf9((uint32_t)v1);
        if (v4 != 0) {
            sub_1430c6790(((struct s_140817c70_0 *)(((char *)((void *)a1)) + 112)), v2, v4);
        } else {
            sub_141a1f700(((struct s_140817c70_0 *)(((char *)((void *)a1)) + 112)), v2);
        }
    }
    a1->f0x10_32 = 0x3dcccccd;
    a1->f0x0_64 = 0x3f800000;
    return;
}

void sub_141a1f700(struct s_141a1f700_0 *a1, uint32_t a2)
{
    struct s_14024c4a0_0 *v1;
    struct s_141a1f700_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v24, v25;
    void *v5, *v10, *v13, *v19;
    uint128_t v7, v11;
    bool v17;
    uint16_t v18;
    uint64_t v20, v21;
    struct s_141a1f700_34 *v22;
    struct s_141a1f700_33 *v23;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x28_64;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = a2 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) == a2) {
                            v4 = v15 | (v9 << 4);
                            goto break_b12;
                        }
                        v16 = (v14 - 1) & v14;
                        v14 = v16;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
    break_b12:
        v17 = v4 == -1;
        v1 = (struct s_14024c4a0_0 *)(v17 ? 0 : (v17 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v5) + 16) + 4);
    }
    v18 = a1->f0xa_16;
    v19 = (void *)a1->f0x0_64;
    if (v18 != 0) {
        v20 = (uint64_t)((uint32_t)v18 << 5) * 3;
        v21 = 0;
        do {
            v22 = ((struct s_141a1f700_34 *)(*(ptr_u *)(((char *)(v19)) + v21 + 88)));
            if (v22 == NULL) goto continue_b21;
            v23 = (struct s_141a1f700_33 *)v22->f0x18_64;
            v24 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v22, 0)(v22, 1);
            }
            if (v23 == NULL) goto continue_b21;
            v25 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v23, 0)(v23, 1);
            }
        continue_b21:
            v21 = v21 + 96;
        } while (v20 != v21);
    }
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (v1 != NULL) {
        sub_14024c4a0(v1, ((uint64_t)(sub_1430daa40)), ((uint64_t)(a1)), 0, 0, 0);
    }
    return;
}
