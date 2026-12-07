#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405398d0.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299030.h"
#include "americas/src/sub_story/game/frontend/frontend_1402990a0.h"
#include "americas/src/sub_story/game/network/network_1406aeb00.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465f1cc0::vf10()
{
    struct s_1405398d0_32 *v1;
    struct s_142212730_0 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7, v8;
    void *v5, *v9;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[72];

    *(ptr_u *)&local_88[8] = local_78;
    local_98 = 0;
    *(uint64_u *)local_88 = 1;
    v1 = (struct s_1405398d0_32 *)sub_140299030(&g_149ab3020, this->f0x2c_32);
    if (v1 != NULL) {
        sub_1402990a0(v1->f0x24_32, ((struct s_1406aef40_0 *)(v1->f0x28_64)), ((struct s_1422112a0_0 *)(local_88)));
        v2 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_88[8]));
        v3 = *(uint32_u *)&local_88[4];
        if (v3 == 0) goto L_b2;
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        do {
            if ((uint8_t)sub_1406aec10(v2) != 0) {
                sub_142212730(v2, &local_a0);
                v5 = (void *)local_a0;
                VCALL(v5, 10)(v5, &local_98);
                VCALL(v5, 2)(v5);
            }
            v2 = ((struct s_1406aef40_0 *)(((char *)((void *)v2)) + 72));
            v4 = v4 - 72;
        } while (v4 != 0);
    }
    v6 = *(uint32_u *)&local_88[4];
    v2 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_88[8]));
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 6);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)((void *)v2)) + v8 + 32);
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
            }
            v8 = v8 + 72;
        } while (v7 != v8);
        v2 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_88[8]));
    }
L_b2:
    *(uint32_u *)&local_88[4] = 0;
    if ((void *)local_78 != v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}
