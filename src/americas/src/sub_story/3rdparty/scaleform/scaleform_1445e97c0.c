#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e97c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/text/text_140d07300.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_1445e97c0(void *a1, struct s_1453f0c50_0 *a2, struct s_1445e97c0_2 *a3, struct s_140596110_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1445e97c0_32 *v1;
    struct s_1445e97c0_33 *v2;
    uint64_t v3, v11;
    struct s_1445e97c0_34 *v4;
    struct s_1445e97c0_35 *v5, *v9;
    uint32_t v6, v13, v16, v17;
    struct s_1445e97c0_36 *v7;
    void *v8, *v10;
    struct s_1445e97c0_37 *v12;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v15;
    uint8_t local_79[9];
    uint8_t local_70[40];
    uint64_t local_48;

    v1 = (struct s_1445e97c0_32 *)a5;
    if (a3 == NULL) {
        a3 = (struct s_1445e97c0_2 *)sub_1453f0c50(a2, v1->f0x0_32, v1->f0x10_64);
    }
    v2 = (struct s_1445e97c0_33 *)a3->f0xa8_64;
    if (v2 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v3 = a6;
    local_48 = 0;
    v4 = (struct s_1445e97c0_34 *)sub_141126050(a2, v2, v3, &local_48, 0);
    if (v4 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    v5 = (struct s_1445e97c0_35 *)v2->f0xb0_64;
    if (v5 != NULL) {
        v6 = a7;
    } else {
        v7 = (struct s_1445e97c0_36 *)v2->f0x98_64;
        *(ptr_u *)&local_79[1] = v4;
        v8 = (void *)v7->f0x48_64;
        v9 = (struct s_1445e97c0_35 *)VCALL(v8, 10)(v8, 32, 0);
        if (v9 != NULL) {
            sub_140bd6df0(v9, v2);
        }
        v5 = (struct s_1445e97c0_35 *)v2->f0xb0_64;
        if (v5 == v9) {
            v4 = *(ptr_u *)&local_79[1];
        } else {
            v4 = *(ptr_u *)&local_79[1];
            if (v5 != NULL) {
                if (v2->f0xb8_8 == 1) {
                    v2->f0xb8_8 = 0;
                    *(ptr_u *)&local_70[32] = a4;
                    v10 = (void *)v5->f0x8_64;
                    v11 = v5->f0x10_64;
                    if (v11 != 0) {
                        v12 = v10 + (v11 << 5) - 32;
                        do {
                            v13 = v12->f0x0_32;
                            if ((v13 & 0x1e) <= 9) goto continue_b13;
                            if ((v13 >> 9) & 1) {
                                sub_141a1bbd0(v12);
                            } else {
                                sub_145282af0(v12);
                            }
                        continue_b13:
                            v12 = (void *)v12 - 32;
                            v11 = v11 - 1;
                        } while (v11 != 0);
                        v10 = (void *)v5->f0x8_64;
                    }
                    v14 = *(ptr_u *)&g_14abcc310;
                    v14->vt->vf12__purecall(v14, v10);
                    v15 = *(ptr_u *)&g_14abcc310;
                    v15->vt->vf12__purecall(v15, v5);
                    v4 = *(ptr_u *)&local_79[1];
                    v1 = (struct s_1445e97c0_32 *)a5;
                    a4 = *(ptr_u *)&local_70[32];
                }
            }
            v2->f0xb0_64 = (uint64_t)v9;
            v5 = v9;
        }
        v6 = a7;
        v2->f0xb8_8 = v9 != NULL;
    }
    sub_140596330(v4->f0x0_32, v4->f0x4_32, local_79, a2, local_70, v1, v5, v6);
    if (*(uint8_t *)local_79 == 1) {
        sub_140596110(a4, local_70);
        v16 = *(uint32_u *)local_70;
        *(uint8_t *)a1 = 1;
        if ((v16 & 0x1e) < 10) {
            return;
        }
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(local_70);
            return;
        }
        sub_145282af0(local_70);
        return;
    }
    v17 = *(uint32_u *)local_70;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(local_70);
        } else {
            sub_145282af0(local_70);
        }
    }
    *(uint8_t *)a1 = 0;
    return;
}
