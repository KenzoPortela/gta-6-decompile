#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b83c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1490.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"

int8_t sub_1415b83c0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v13, v15, v16, v17, v22, v23, v25, v26;
    int32_t v3;
    uint8_t v4;
    uint64_t v7, v8, v10, v11, v12, v20, v21;
    void *v9, *v14, *v19, *v28;
    struct s_140ec1490_0 *v18, *v24, *v27;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_149e42b18;
    local_5c = a1;
    if (v1 == 0) {
        return v1 != 0;
    }
    *(uint32_u *)&g_149e42b18 = v1 - 1;
    v2 = *(uint32_u *)&g_149e42b14;
    v3 = v2 == 127 ? 0 : v2 + 1;
    *(uint32_u *)&g_149e42b14 = v3;
    v4 = *(uint8_t *)(g_149e42a90 + v3);
    v5 = *(uint32_u *)&g_149e42b20;
    *(uint32_u *)&g_149e42b20 = v5 + 1;
    *(uint8_t *)(g_149e42b24 + v5) = v4;
    sub_1412bf900(local_58, &local_5c);
    v6 = *(uint32_u *)&local_58[12];
    v7 = v6 & 0xf;
    v8 = v6 >> 4;
    if (*(uint8_t *)&local_58[16] != 0) {
        v9 = *(ptr_u *)local_58;
        v10 = v8 * 336 + (uint64_t)v9 + v7 * 20;
        *(uint32_u *)(v10 + 16) = a1;
        *(uint64_u *)(v10 + 20) = 8;
        v11 = 0;
        v12 = v7 * 5;
    } else {
        v9 = *(ptr_u *)local_58;
        v11 = *(uint32_u *)(v9 + v8 * 336 + v7 * 20 + 24);
        v12 = v7 * 5;
    }
    v13 = v11 + 1;
    v14 = v9 + v8 * 336 + v7 * 20;
    *(uint32_u *)(v14 + 24) = v13;
    *(uint8_t *)(v14 + (uint32_t)v11 + 28) = v4;
    *(ptr_u *)(g_149e42688 + ((uint64_t)v4 << 3)) = a2;
    v15 = *(uint32_u *)&g_149e4318c;
    *(uint32_u *)&g_149e4318c = v15 + 1;
    *(ptr_u *)(g_149e43190 + ((uint64_t)v15 << 3)) = a2;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, v14, v13, v12)   == 0x88cb5c82) {
        v16 = *(uint32_u *)&g_149e43124;
        if (v16 == *(uint32_u *)&g_149e43120) {
            v17 = v16;
            v18 = (struct s_140ec1490_0 *)&g_149e43120;
            v19 = (void *)&g_149e43124;
            v20 = 3784;
            ((void (*)(FD_ANYARGS))sub_140ec1490)(v18, (v17 > 1 ? v17 >> 1 : 1) + v17, __noarg);
            v21 = *(uint32_u *)v19;
        } else {
            v20 = 3784;
            v21 = v16;
            v19 = (void *)&g_149e43124;
        }
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   == 0xf1a6e840) {
        v22 = *(uint32_u *)&g_149e43104;
        if (v22 != *(uint32_u *)&g_149e43100) {
            v20 = 3752;
            v21 = v22;
            v19 = (void *)&g_149e43104;
        } else {
            v23 = v22;
            v24 = (struct s_140ec1490_0 *)&g_149e43100;
            v19 = (void *)&g_149e43104;
            v20 = 3752;
            ((void (*)(FD_ANYARGS))sub_140ec1490)(v24, (v23 > 1 ? v23 >> 1 : 1) + v23, __noarg);
            v21 = *(uint32_u *)v19;
        }
    } else {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   != 0x22e19116) {
            return v1 != 0;
        }
        v25 = *(uint32_u *)&g_149e43114;
        if (v25 != *(uint32_u *)&g_149e43110) {
            v20 = 3768;
            v21 = v25;
            v19 = (void *)&g_149e43114;
        } else {
            v26 = v25;
            v27 = (struct s_140ec1490_0 *)&g_149e43110;
            v19 = (void *)&g_149e43114;
            v20 = 3768;
            ((void (*)(FD_ANYARGS))sub_140ec1490)(v27, (v26 > 1 ? v26 >> 1 : 1) + v26, __noarg);
            v21 = *(uint32_u *)v19;
        }
    }
    v28 = *(ptr_u *)(g_149e42260 + v20);
    *(uint32_u *)v19 = v21 + 1;
    *(uint8_t *)(v28 + (uint32_t)v21) = v4;
    return v1 != 0;
}
