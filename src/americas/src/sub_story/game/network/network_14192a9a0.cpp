#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14192a9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_14192a9a0(struct s_14192a9a0_0 *a1, uint32_t a2, struct s_14192a9a0_2 *a3)
{
    struct s_14192a9f0_2 *v1;

    v1 = (struct s_14192a9f0_2 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        return;
    }
    sub_14192a9f0(a1, a2, v1); return;
}

void sub_14192a9f0(struct s_14192a9f0_0 *a1, uint32_t a2, struct s_14192a9f0_2 *a3)
{
    struct s_14192a9f0_32 *v1;

    sub_140d83a90(a1);
    a1->f0x0_64 = a3->f0x8_64 & 0xfffffffffffffff0;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 0;
    sub_14192aa50(((struct s_14004e970_0 *)(((char *)((void *)a3)) + 0x67b0)), a2, a1);
    v1 = (struct s_14192a9f0_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x18_16 != 0) {
        a1->f0x14_32 = 1;
    }
    return;
}

void sub_14192aa50(struct s_14192aa60_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    sub_14192aa60(a1, a2, a3); return;
}

void sub_14192aa60(struct s_14192aa60_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v22, v26, v27;
    void *v2, *v7, *v10, *v24, *v25, *v29;
    uint128_t v4, v8;
    struct s_14192aa60_33 *v14;
    struct s_14192aa60_32 *v16;
    uint64_t v17, v18, v19, v20, v23, v28, v30, v31, v32, v34;
    bool v21;
    struct s_14062f3b0_0 *v33;
    struct s_14192aa60_34 *v35;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_50 = a2;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_14192aad9;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b7;
                    v14 = ((struct s_14192aa60_33 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 16));
                    goto L_b20;
                continue_14192aad9:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
            }
            ((struct class_1463cb4d0 *)((struct class_1463cb4d0 *)v25))->ctor(&local_50, a1);
            local_4c = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v26 = *(uint32_u *)&local_48[12];
            v27 = v26 & 0xf;
            v28 = v26 >> 4;
            if (*(uint8_t *)&local_48[16] == 0) {
                v29 = *(ptr_u *)local_48;
            } else {
                v29 = *(ptr_u *)local_48;
                v30 = (v27 << 4) + (v28 * 272 + (uint64_t)v29);
                *(uint32_u *)(v30 + 16) = a2;
                *(ptr_u *)(v30 + 24) = v25;
            }
            v31 = v27 << 4;
            v32 = v28 * 272 + (uint64_t)v29;
            v33 = (struct s_14062f3b0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v33 != NULL) {
                v34 = (uint64_t)local_50 | 0x500000000;
                if ((uint8_t)sub_14062f3b0(v33, v34) == 0) {
                    sub_1418877e0(v33, v34, ((struct s_1418877e0_2 *)(&g_147f0a420)));
                }
            }
            v14 = (struct s_14192aa60_33 *)(v31 + v32 + 16);
            goto L_b20;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
L_b20:
    v35 = (struct s_14192aa60_34 *)v14->f0x8_64;
    if (v35 != NULL) {
        if (a3 != NULL && v35->f0x1a_8 == 0) {
            sub_14004d070(((struct s_14004d070_0 *)(v35)), a3);
            sub_14004d030(a3, v35);
        }
    }
    return;
}

struct class_1463cb4d0 *class_1463cb4d0::ctor(void *a2, void *a3)
{
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor(a2, ((uint64_t)(a3)), 0);
    this->vt = ((struct class_1463cb4d0_vtbl *)((void *)&g_1463cb4d0));
    this->f0x20_64 = 8;
    return this;
}
