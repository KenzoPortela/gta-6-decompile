#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d42ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140233830.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143283a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void class_1463def08::sub_145d42ad0(struct s_140cc38a0_0 *a2)
{
    uint32_t v1, v2;
    bool v3;
    uint64_t v4, v6, v32, v33, v41, v42;
    int32_t v5;
    struct class_1461e0498 *v7, *v8;
    struct class_1461e0498 *v9, *v10;
    struct class_1461e0498 *v11, *v12, *v13;
    uint8_t v14, v18, v19;
    struct class_1461e0498 *v15, *v16, *v17;
    uint16_t v20, v21, v36;
    struct class_1461e0498 *v22, *v23;
    struct class_1461e0498 *v24, *v25;
    struct class_1461e0498 *v26, *v27;
    struct class_1461e0498 *v28, *v29;
    struct class_1461e0498 *v30, *v31;
    struct class_1461e0498 *v34, *v35;
    struct class_1461e0498 *v37, *v38;
    struct class_1461e0498 *v39, *v40;
    struct class_1461e0498 *v43, *v44;
    struct class_1461e0498 *v45, *v46;
    struct s_1415e6800_0 *v47;
    struct s_1415e6800_0 *v48;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_a8[37];
    uint64_t local_80;
    uint64_t local_70;
    uint8_t local_66[14];

    v1 = (int32_t)sub_1407b4dc0(((struct class_14655b9b0 *)(a2))) >> 1;
    v2 = (int32_t)sub_1407b4d80(((struct class_14655b9b0 *)(a2))) >> 1;
    v3 = a2->f0x138_32 != 0;
    this->f0xd_8 = v3;
    this->f0xc_8 = a2->f0x140_8;
    if (v3) {
        v4 = sub_1407b4dc0(((struct class_14655b9b0 *)(a2)));
        v5 = (uint32_t)sub_1407b4d80(((struct class_14655b9b0 *)(a2)));
        v6 = (uint32_t)v4;
    } else {
        v5 = v2;
        v6 = v1;
    }
    local_bc = v6;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 57, v6, (uint16_t)v5, 1, 0, 255, 1, 1);
    *(uint128_t *)local_a8 = 0;
    v7 = (struct class_1461e0498 *)this->f0x248_64;
    local_b8 = 0;
    v8 = (struct class_1461e0498 *)sub_141647940(0, &local_b8, v7, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(local_a8)), 0, 136, 0);
    if (v8 != NULL) {
        this->f0x258_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v8)), ((struct s_1406eb740_2 *)(this->f0x258_64)))));
    }
    this->f0x248_64 = (uint64_t)v8;
    if (this->f0xd_8 == 1) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(&local_b8)), 62, (uint16_t)local_bc, (uint16_t)v5, 1, 0, 255, 1, 1);
        *(uint128_t *)local_a8 = 0;
        v9 = (struct class_1461e0498 *)this->f0x2c8_64;
        local_80 = 0;
        v10 = (struct class_1461e0498 *)sub_141647940(0, &local_80, v9, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v10 != NULL) {
            this->f0x2b8_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v10)), ((struct s_1406eb740_2 *)(this->f0x2b8_64)))));
        }
        this->f0x2c8_64 = (uint64_t)v10;
    }
    *(uint128_t *)local_a8 = 0;
    v11 = (struct class_1461e0498 *)this->f0x250_64;
    local_b8 = 0;
    v12 = (struct class_1461e0498 *)sub_141647940(0, &local_b8, v11, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(local_a8)), 0, 136, 0);
    if (v12 == NULL) {
        v13 = v12;
    } else {
        v13 = (struct class_1461e0498 *)sub_1416471a0(((struct s_14047c8a0_0 *)(v12)), ((struct s_1406eb740_2 *)(this->f0x260_64)));
        this->f0x260_64 = (uint64_t)v13;
    }
    this->f0x250_64 = (uint64_t)v12;
    v14 = this->f0xd_8;
    if (v14 == 1) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(&local_b8)), 62, (uint16_t)local_bc, (uint16_t)v5, 1, 0, 255, 1, 1);
        *(uint128_t *)local_a8 = 0;
        v15 = (struct class_1461e0498 *)this->f0x2d0_64;
        local_80 = 0;
        v16 = (struct class_1461e0498 *)sub_141647940(0, &local_80, v15, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v16 == NULL) {
            v17 = v16;
        } else {
            v17 = (struct class_1461e0498 *)sub_1416471a0(((struct s_14047c8a0_0 *)(v16)), ((struct s_1406eb740_2 *)(this->f0x2c0_64)));
            this->f0x2c0_64 = (uint64_t)v17;
        }
        this->f0x2d0_64 = (uint64_t)v16;
        v18 = this->f0xd_8;
    } else {
        v18 = v14;
    }
    if ((v18 & 1) != 0) {
        v19 = this->f0x20_8 & 0x1f;
        v20 = ashr32(local_bc, v19);
        v21 = ashr32((uint32_t)v5, v19);
        sub_14501f4a0(((struct s_1403441f0_0 *)(&local_b8)), 49, v20, v21, 1, 0, 255, 1, 1);
        sub_14501f4a0(((struct s_1403441f0_0 *)(&local_80)), 62, v20, v21, 1, 0, 255, 1, 1);
        *(uint128_t *)local_a8 = 0;
        v22 = (struct class_1461e0498 *)this->f0x2b0_64;
        local_70 = 0;
        v23 = (struct class_1461e0498 *)sub_141647940(0x470046, &local_70, v22, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v23 != NULL) {
            this->f0x2a8_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v23)), ((struct s_1406eb740_2 *)(this->f0x2a8_64)))));
        }
        this->f0x2b0_64 = (uint64_t)v23;
        *(uint128_t *)local_a8 = 0;
        v24 = (struct class_1461e0498 *)this->f0x268_64;
        local_70 = 0;
        v25 = (struct class_1461e0498 *)sub_141647940(0, &local_70, v24, ((struct s_140164db0_1 *)(&local_80)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v25 != NULL) {
            this->f0x270_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v25)), ((struct s_1406eb740_2 *)(this->f0x270_64)))));
        }
        this->f0x268_64 = (uint64_t)v25;
        *(uint128_t *)local_a8 = 0;
        v26 = (struct class_1461e0498 *)this->f0x278_64;
        local_70 = 0;
        v27 = (struct class_1461e0498 *)sub_141647940(0x470046, &local_70, v26, ((struct s_140164db0_1 *)(&local_80)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v27 != NULL) {
            this->f0x280_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v27)), ((struct s_1406eb740_2 *)(this->f0x280_64)))));
        }
        this->f0x278_64 = (uint64_t)v27;
        *(uint128_t *)local_a8 = 0;
        v28 = (struct class_1461e0498 *)this->f0x288_64;
        local_70 = 0;
        v29 = (struct class_1461e0498 *)sub_141647940(0x470046, &local_70, v28, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v29 != NULL) {
            this->f0x290_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v29)), ((struct s_1406eb740_2 *)(this->f0x290_64)))));
        }
        this->f0x288_64 = (uint64_t)v29;
        *(uint128_t *)local_a8 = 0;
        v30 = (struct class_1461e0498 *)this->f0x298_64;
        local_70 = 0;
        v31 = (struct class_1461e0498 *)sub_141647940(0x470046, &local_70, v30, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v31 != NULL) {
            this->f0x2a0_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v31)), ((struct s_1406eb740_2 *)(this->f0x2a0_64)))));
        }
        this->f0x298_64 = (uint64_t)v31;
    }
    v32 = sub_1407b4d80(((struct class_14655b9b0 *)(a2)));
    v33 = sub_1407b4dc0(((struct class_14655b9b0 *)(a2)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_b8)), 41, (uint16_t)v33, (uint16_t)v32, 1, 0, 255, 1, 1);
    *(uint128_t *)local_a8 = 0;
    v34 = (struct class_1461e0498 *)this->f0x2d8_64;
    local_80 = 0;
    v35 = (struct class_1461e0498 *)sub_141647940(0x470046, &local_80, v34, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_a8)), 0, 136, 0);
    if (v35 != NULL) {
        this->f0x2e0_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v35)), ((struct s_1406eb740_2 *)(this->f0x2e0_64)))));
    }
    v36 = local_bc;
    this->f0x2d8_64 = (uint64_t)v35;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_b8)), 54, v36, (uint16_t)v5, 1, 0, 255, 1, 1);
    *(uint128_t *)local_a8 = 0;
    v37 = (struct class_1461e0498 *)this->f0x2e8_64;
    local_80 = 0;
    v38 = (struct class_1461e0498 *)sub_141647940(0, &local_80, v37, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_a8)), 0, 136, 0);
    if (v38 != NULL) {
        this->f0x2f0_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v38)), ((struct s_1406eb740_2 *)(this->f0x2f0_64)))));
    }
    this->f0x2e8_64 = (uint64_t)v38;
    *(ptr_u *)local_a8 = ((char *)((void *)this)) + 96;
    *(uint64_u *)&local_a8[8] = 240;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[29] = 0;
    sub_140b69420(((struct class_1461e0350 *)(((char *)((void *)this)) + 880)), 15, 16, 1, ((uint64_t)(local_a8)), 260, 0);
    if (this->f0xc_8 == 1) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 54, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
        *(uint128_t *)local_a8 = 0;
        v39 = (struct class_1461e0498 *)this->f0x340_64;
        local_b8 = 0;
        v40 = (struct class_1461e0498 *)sub_141647940(0, &local_b8, v39, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v40 != NULL) {
            this->f0x348_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v40)), ((struct s_1406eb740_2 *)(this->f0x348_64)))));
        }
        this->f0x340_64 = (uint64_t)v40;
        v41 = sub_1407b4d80(((struct class_14655b9b0 *)(a2)));
        v42 = sub_1407b4dc0(((struct class_14655b9b0 *)(a2)));
        sub_14501f4a0(((struct s_1403441f0_0 *)(&local_b8)), 61, (uint16_t)v42, (uint16_t)v41, 1, 0, 255, 1, 1);
        *(uint128_t *)local_a8 = 0;
        v43 = (struct class_1461e0498 *)this->f0x350_64;
        local_80 = 0;
        v44 = (struct class_1461e0498 *)sub_141647940(0, &local_80, v43, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v44 != NULL) {
            this->f0x360_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v44)), ((struct s_1406eb740_2 *)(this->f0x360_64)))));
        }
        this->f0x350_64 = (uint64_t)v44;
        *(uint128_t *)local_a8 = 0;
        v45 = (struct class_1461e0498 *)this->f0x358_64;
        local_80 = 0;
        v46 = (struct class_1461e0498 *)sub_141647940(0, &local_80, v45, ((struct s_140164db0_1 *)(&local_b8)), ((uint64_t)(local_a8)), 0, 136, 0);
        if (v46 != NULL) {
            this->f0x368_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v46)), ((struct s_1406eb740_2 *)(this->f0x368_64)))));
        }
        this->f0x358_64 = (uint64_t)v46;
        v47 = (struct s_1415e6800_0 *)sub_144f97130(64);
        sub_14002fc20(v47);
        this->f0x2f8_64 = (uint64_t)v47;
        sub_141d20d40(v47, 0, 4480, 92, 0, 0);
        v48 = (struct s_1415e6800_0 *)sub_144f97130(64);
        sub_14002fc20(v48);
        this->f0x300_64 = (uint64_t)v48;
        sub_140233830(v48, 0, 8960, 6);
    }
    this->f0x18_32 = 0x23a429;
    this->f0x8_32 = 2;
    this->f0x1c_8 = 0;
    if (this->f0xd_8 == 1) {
        this->f0x8_32 = 6;
        this->sub_143283b50();
        this->f0x18_32 = 0xd20d79;
    }
    return;
}
