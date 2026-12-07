#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408cfa20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144feae70.h"

uint64_t sub_1408cfa20(struct s_1408cfa20_0 *a1)
{
    struct s_1408cfa20_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_1408cfa20_33 *v5;
    uint8_t local_14[6];
    uint8_t local_e[6];

    v1 = (struct s_1408cfa20_32 *)sub_144e3e310();
    v2 = v1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (v3 == 0) {
        *(uint16_u *)&local_14[4] = v1->f0x16_16;
        *(uint32_u *)local_14 = v1->f0x12_32;
        ((fn_t)v4)(v2, local_14, 1, 0);
    } else {
        *(uint16_u *)&local_14[4] = v1->f0x16_16;
        *(uint32_u *)local_14 = v1->f0x12_32;
        ((fn_t)v4)(v3, v2, local_14, 1, 0);
    }
    v5 = (struct s_1408cfa20_33 *)sub_140037930(0);
    v6 = v5->f0x8_64;
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    if (v7 == 0) {
        *(uint16_u *)&local_14[4] = v5->f0x16_16;
        *(uint32_u *)local_14 = v5->f0x12_32;
        ((fn_t)v8)(v6, local_14, 1, 0);
    } else {
        *(uint16_u *)&local_14[4] = v5->f0x16_16;
        *(uint32_u *)local_14 = v5->f0x12_32;
        ((fn_t)v8)(v7, v6, local_14, 1, 0);
    }
    v9 = sub_144feae70();
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    if (v10 == 0) {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v11)(v9, local_14, 1, 0);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v11)(v10, v9, local_14, 1, 0);
    }
    v12 = *(uint64_u *)&g_148d44b70;
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    if (v13 == 0) {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v14)(v12, local_14, 1, 0);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v14)(v13, v12, local_14, 1, 0);
    }
    v15 = *(uint64_u *)&g_148562638;
    v16 = a1->f0x0_64;
    v17 = a1->f0x8_64;
    if (v16 == 0) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v17)(v15, local_e, 1, 0);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v17)(v16, v15, local_14, 1, 0);
    }
    v18 = *(uint64_u *)&g_148562660;
    v19 = a1->f0x0_64;
    v20 = a1->f0x8_64;
    if (v19 == 0) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        v21 = ((fn_t)v20)(v18, local_e, 1, 0);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        v21 = ((fn_t)v20)(v19, v18, local_14, 1, 0);
    }
    return v21;
}
