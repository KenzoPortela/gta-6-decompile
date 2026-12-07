#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9fcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/system/system_141e95c70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_143b9fcc0(void)
{
    uint64_t v1, v2;
    struct s_1452dfd90_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;

    v1 = 8;
    do {
        v2 = v1 + (uint64_t)g_14929a210;
        if (*(uint64_u *)v2 == 0) goto continue_b4;
        sub_140004b40(&g_14abbf350);
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1452dfd90(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b4:
        v1 = v1 + 24;
    } while (v1 != 392);
    v4 = *(ptr_u *)&g_14929a380;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &g_14929a380);
    }
    *(uint64_u *)&g_14929a380 = 0;
    v5 = *(ptr_u *)&g_14929a368;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &g_14929a368);
    }
    *(uint64_u *)&g_14929a368 = 0;
    v6 = *(ptr_u *)&g_14929a350;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &g_14929a350);
    }
    *(uint64_u *)&g_14929a350 = 0;
    v7 = *(ptr_u *)&g_14929a338;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &g_14929a338);
    }
    *(uint64_u *)&g_14929a338 = 0;
    v8 = *(ptr_u *)&g_14929a320;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &g_14929a320);
    }
    *(uint64_u *)&g_14929a320 = 0;
    v9 = *(ptr_u *)&g_14929a308;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &g_14929a308);
    }
    *(uint64_u *)&g_14929a308 = 0;
    v10 = *(ptr_u *)&g_14929a2f0;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &g_14929a2f0);
    }
    *(uint64_u *)&g_14929a2f0 = 0;
    v11 = *(ptr_u *)&g_14929a2d8;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &g_14929a2d8);
    }
    *(uint64_u *)&g_14929a2d8 = 0;
    v12 = *(ptr_u *)&g_14929a2c0;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &g_14929a2c0);
    }
    *(uint64_u *)&g_14929a2c0 = 0;
    v13 = *(ptr_u *)&g_14929a2a8;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &g_14929a2a8);
    }
    *(uint64_u *)&g_14929a2a8 = 0;
    v14 = *(ptr_u *)&g_14929a290;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &g_14929a290);
    }
    *(uint64_u *)&g_14929a290 = 0;
    v15 = *(ptr_u *)&g_14929a278;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &g_14929a278);
    }
    *(uint64_u *)&g_14929a278 = 0;
    v16 = *(ptr_u *)&g_14929a260;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, &g_14929a260);
    }
    *(uint64_u *)&g_14929a260 = 0;
    v17 = *(ptr_u *)&g_14929a248;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &g_14929a248);
    }
    *(uint64_u *)&g_14929a248 = 0;
    v18 = *(ptr_u *)&g_14929a230;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, &g_14929a230);
    }
    *(uint64_u *)&g_14929a230 = 0;
    v19 = *(ptr_u *)&g_14929a218;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &g_14929a218);
    }
    *(uint64_u *)&g_14929a218 = 0;
    return;
}
