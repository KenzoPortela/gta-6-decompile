#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f2660.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1404df920.h"
#include "americas/src/sub_story/game/frontend/frontend_140789ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ae40.h"
#include "americas/src/sub_story/game/frontend/frontend_14078af50.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b790.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/audio/audio_14156e440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440f2660(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_1421b9400_0 *v8;
    struct s_1421b9400_0 *v9;
    struct s_1421b9400_0 *v10;
    struct s_1421b9400_0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;

    if (*(uint8_t *)&g_1499aaa08 != 1) {
        return;
    }
    if (*(uint8_t *)&g_1499aac34 == 1) {
        v1 = *(ptr_u *)&g_1499aa8d8;
        if (v1 != NULL) {
            sub_1421b9400(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
            *(uint64_u *)&g_1499aa8d8 = 0;
        }
        *(uint8_t *)&g_1499aac34 = 0;
    }
    if (*(uint8_t *)&g_1499aac38 == 1) {
        v2 = *(ptr_u *)&g_1499aa8e0;
        if (v2 != NULL) {
            sub_1421b9400(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
            *(uint64_u *)&g_1499aa8e0 = 0;
        }
        *(uint8_t *)&g_1499aac38 = 0;
    }
    if (*(uint8_t *)&g_1499aac3c == 1) {
        v3 = *(ptr_u *)&g_1499aa908;
        if (v3 != NULL) {
            sub_1421b9400(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
            *(uint64_u *)&g_1499aa908 = 0;
        }
        *(uint8_t *)&g_1499aac3c = 0;
    }
    if (*(uint8_t *)&g_1499aac40 == 1) {
        v4 = *(ptr_u *)&g_1499aaa10;
        if (v4 != NULL) {
            sub_1421b9400(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
            *(uint64_u *)&g_1499aaa10 = 0;
        }
        *(uint8_t *)&g_1499aac40 = 0;
    }
    if (*(uint8_t *)&g_1499aac44 == 1) {
        v5 = *(ptr_u *)&g_1499aaa68;
        if (v5 != NULL) {
            sub_1421b9400(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
            *(uint64_u *)&g_1499aaa68 = 0;
        }
        *(uint8_t *)&g_1499aac44 = 0;
    }
    if (*(uint8_t *)&g_1499aac48 == 1) {
        v6 = *(ptr_u *)&g_1499aac50;
        if (v6 != NULL) {
            sub_1421b9400(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
            *(uint64_u *)&g_1499aac50 = 0;
        }
        *(uint8_t *)&g_1499aac48 = 0;
    }
    if (*(uint8_t *)&g_1499aac58 == 1) {
        v7 = *(ptr_u *)&g_1499aac60;
        if (v7 != NULL) {
            sub_1421b9400(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
            *(uint64_u *)&g_1499aac60 = 0;
        }
        *(uint8_t *)&g_1499aac58 = 0;
    }
    if (*(uint8_t *)&g_1499aac68 == 1) {
        v8 = *(ptr_u *)&g_1499aab98;
        if (v8 != NULL) {
            sub_1421b9400(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
            *(uint64_u *)&g_1499aab98 = 0;
        }
        *(uint8_t *)&g_1499aac68 = 0;
    }
    if (*(uint8_t *)&g_1499aac6c == 1) {
        v9 = *(ptr_u *)&g_1499aaba8;
        if (v9 != NULL) {
            sub_1421b9400(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
            *(uint64_u *)&g_1499aaba8 = 0;
        }
        *(uint8_t *)&g_1499aac6c = 0;
    }
    if (*(uint8_t *)&g_1499aac70 == 1) {
        v10 = *(ptr_u *)&g_1499aaa18;
        if (v10 != NULL) {
            sub_1421b9400(v10);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
            *(uint64_u *)&g_1499aaa18 = 0;
        }
        *(uint8_t *)&g_1499aac70 = 0;
    }
    if (*(uint8_t *)&g_1499aac74 == 1) {
        v11 = *(ptr_u *)&g_1499aaa28;
        if (v11 != NULL) {
            sub_1421b9400(v11);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
            *(uint64_u *)&g_1499aaa28 = 0;
        }
        *(uint8_t *)&g_1499aac74 = 0;
    }
    if (*(uint8_t *)&g_1499aac78 == 1) {
        v12 = *(ptr_u *)&g_1499aaa40;
        if (v12 != NULL) {
            sub_1421b9400(v12);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
            *(uint64_u *)&g_1499aaa40 = 0;
        }
        *(uint8_t *)&g_1499aac78 = 0;
    }
    if (*(uint8_t *)&g_1499aac7c == 1) {
        v13 = *(ptr_u *)&g_1499aac80;
        if (v13 != NULL) {
            sub_1421b9400(v13);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
            *(uint64_u *)&g_1499aac80 = 0;
        }
        *(uint8_t *)&g_1499aac7c = 0;
    }
    if (*(uint8_t *)&g_1499aac88 == 1) {
        v14 = *(ptr_u *)&g_1499aaa70;
        if (v14 != NULL) {
            sub_1421b9400(v14);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
            *(uint64_u *)&g_1499aaa70 = 0;
        }
        *(uint8_t *)&g_1499aac88 = 0;
    }
    if (*(uint8_t *)&g_1499aac8c == 1) {
        v15 = *(ptr_u *)&g_1499aaa78;
        if (v15 != NULL) {
            sub_1421b9400(v15);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
            *(uint64_u *)&g_1499aaa78 = 0;
        }
        *(uint8_t *)&g_1499aac8c = 0;
    }
    if (*(uint8_t *)&g_1499aac90 == 1) {
        v16 = *(ptr_u *)&g_1499aaaa8;
        if (v16 != NULL) {
            sub_1421b9400(v16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
            *(uint64_u *)&g_1499aaaa8 = 0;
        }
        *(uint8_t *)&g_1499aac90 = 0;
    }
    *(uint8_t *)&g_1499aaa08 = 0;
    return;
}
