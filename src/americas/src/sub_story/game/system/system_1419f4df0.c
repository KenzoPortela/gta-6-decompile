#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d65750.h"
#include "americas/src/sub_story/game/stats/stats_141d79740.h"
#include "americas/src/sub_story/game/system/system_141f76810.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/system/system_145868800.h"
#include "americas/src/sub_story/game/system/system_1458aacb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b056a0.h"
#include "americas/src/sub_story/game/system/system_145c4ceb0.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

void sub_1419f4df0(void *a1)
{
    uint64_t v1, v6, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v41, v43;
    void *v2;
    uint32_t v3, v4, v5;
    struct s_141d65750_1 *v8;
    struct s_141d65750_0 *v9;
    struct s_141d65750_1 *v11;
    struct s_141d65750_0 *v12;
    struct s_141d65750_1 *v14;
    struct s_141d65750_0 *v15;
    struct s_141d65750_1 *v17;
    struct s_141d65750_0 *v18;
    struct s_141d65750_1 *v20;
    struct s_141d65750_0 *v21;
    struct s_141d65750_1 *v23;
    struct s_141d65750_0 *v24;
    struct s_141d65750_1 *v26;
    struct s_141d65750_0 *v27;
    struct s_141d65750_1 *v29;
    struct s_141d65750_0 *v30;
    struct s_141d65750_1 *v32;
    struct s_141d65750_0 *v33;
    struct s_141d65750_1 *v35;
    struct s_141d65750_0 *v36;
    struct s_141d65750_1 *v38;
    struct s_141d65750_0 *v39;
    struct s_1419f4df0_34 *v40;
    uint16_t v42, v44;
    uint8_t v45;
    uint128_t local_78;
    uint8_t local_58[32];

    memcpy(&g_14a9437b8, a1, 488);
    sub_141d79740(local_58, &g_1461e0390);
    *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = 0;
    v1 = 0;
    v2 = (void *)&g_1475a4870;
    do {
        *(uint8_t *)local_58 = v1;
        *(uint64_u *)v2 = sub_145232960(local_58, 1);
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v1 != 256);
    *(uint32_u *)&g_1475a4828 = 0x20000ff;
    sub_145b056a0(*(uint64_u *)&g_14a943978, *(uint64_u *)&g_14a943980, *(uint64_u *)&g_14a943988);
    sub_145868810();
    sub_14554d7d0();
    if (*(uint32_u *)(g_1475ddc08 + ((uint64_t)*(uint8_t *)&g_1475ddbf0 << 2)) == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)&g_14a943928;
    sub_14554d7d0();
    if (v3 >= *(uint32_u *)(g_1475ddc08 + ((uint64_t)*(uint8_t *)&g_1475ddbf0 << 2))) {
        *(uint32_u *)&g_14a943928 = 0;
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&g_14a943928;
    }
    v5 = *(uint32_u *)&g_14a94392c;
    sub_14554d7d0();
    v6 = *(uint8_t *)&g_1475ddbf0;
    if (*(uint32_u *)(g_1475ddc08 + (v6 << 2)) <= v4) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(g_1475ddbe8 + (v6 << 3) + ((uint64_t)v4 << 3) + 16);
    }
    if (v5 >= *(uint32_u *)((v7 == 0 ? v7 : v7 + 8) + 332)) {
        *(uint32_u *)&g_14a94392c = 0;
    }
    sub_1458aad70(&g_14a9439c8, *(uint32_u *)&g_14a9438f8);
    *(uint32_u *)&g_14a9439a0 = 0xffffffff;
    *(uint8_t *)&g_14a943a03 = 0;
    sub_141f76810((uint16_t)*(uint32_u *)&g_14a943938);
    sub_1424781d0();
    if ((uint8_t)sub_142478440() == 0) {
        __trap("bp");
    }
    sub_145eb2480();
    v8 = *(ptr_u *)&g_147bc6588;
    v9 = *(ptr_u *)&g_147bc6590;
    *(uint8_t *)&g_14a943959 = 1;
    local_78 = 0;
    v10 = sub_141d65750(v9, v8, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v11 = *(ptr_u *)&g_147bc67a0;
    v12 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d59c0 = v10;
    local_78 = 0;
    v13 = sub_141d65750(v12, v11, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v14 = *(ptr_u *)&g_1475d59d0;
    v15 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d59c8 = v13;
    local_78 = 0;
    v16 = sub_141d65750(v15, v14, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v17 = *(ptr_u *)&g_1475d59e0;
    v18 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d59d8 = v16;
    local_78 = 0;
    v19 = sub_141d65750(v18, v17, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v20 = *(ptr_u *)&g_1475d59f0;
    v21 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d59e8 = v19;
    local_78 = 0;
    v22 = sub_141d65750(v21, v20, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v23 = *(ptr_u *)&g_1475d5a00;
    v24 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d59f8 = v22;
    local_78 = 0;
    v25 = sub_141d65750(v24, v23, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v26 = *(ptr_u *)&g_1475d5a10;
    v27 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d5a08 = v25;
    local_78 = 0;
    v28 = sub_141d65750(v27, v26, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v29 = *(ptr_u *)&g_1475d5a20;
    v30 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d5a18 = v28;
    local_78 = 0;
    v31 = sub_141d65750(v30, v29, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v32 = *(ptr_u *)&g_1475d5a30;
    v33 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d5a28 = v31;
    local_78 = 0;
    v34 = sub_141d65750(v33, v32, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v35 = *(ptr_u *)&g_1475d5a40;
    v36 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d5a38 = v34;
    local_78 = 0;
    v37 = sub_141d65750(v36, v35, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    v38 = *(ptr_u *)&g_1475d5a50;
    v39 = *(ptr_u *)&g_147bc6590;
    *(uint64_u *)&g_1475d5a48 = v37;
    local_78 = 0;
    *(uint64_u *)&g_1475d5a58 = sub_141d65750(v39, v38, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    sub_141818dc0();
    v40 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v40->f0x12338_64 = 0;
    *(uint128_u *)((void *)v40 + 0x12340) = v_shuffle64x2((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)&g_14a9438cc) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), 0x3f80000000000000, 0, 2);
    v40->f0x12350_64 = 0;
    sub_142479690();
    v41 = *(uint64_u *)&g_149c3e060;
    if (v41 != 0) {
        if ((uint8_t)sub_145c4ceb0(v41) == 0) {
            __trap("bp");
        }
    }
    sub_14140f340(local_58);
    v42 = *(uint16_u *)&g_147bc65a2;
    v43 = *(uint64_u *)&g_1475d59c0;
    v44 = *(uint16_u *)&g_149dd6f40;
    *(uint8_t *)&local_58[20] = *(uint8_t *)&g_1485f9bf0;
    *(uint64_u *)local_58 = v43;
    *(uint16_u *)&local_58[16] = v42;
    v45 = *(uint8_t *)&g_14a9438dc;
    *(uint16_u *)&local_58[18] = v44;
    *(uint8_t *)&local_58[23] = v45;
    *(uint64_u *)&local_58[24] = 0;
    ((void * (*)(FD_ANYARGS))sub_140b5a5d0)(local_58, 1, (uint8_t)v44);
    *(uint8_t *)&local_58[23] = 29;
    *(uint64_u *)&local_58[24] = 0;
    sub_140b5a5d0(local_58, 1);
    *(uint8_t *)&local_58[23] = 26;
    *(uint64_u *)&local_58[24] = 0;
    sub_140b5a5d0(local_58, 1);
    *(uint8_t *)&local_58[23] = *(uint8_t *)&g_14a9438dc;
    *(uint32_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[27] = 0;
    *(uint8_t *)&local_58[31] = 20;
    sub_140b5a5d0(local_58, 1);
    *(uint8_t *)&local_58[23] = 29;
    *(uint32_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[27] = 0;
    *(uint8_t *)&local_58[31] = 20;
    sub_140b5a5d0(local_58, 1);
    *(uint8_t *)&local_58[23] = 26;
    *(uint32_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[27] = 0;
    *(uint8_t *)&local_58[31] = 20;
    sub_140b5a5d0(local_58, 1);
    return;
}
