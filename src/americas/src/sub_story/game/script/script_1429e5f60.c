#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e5f60.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"
#include "americas/src/sub_story/game/scene/scene_141da8660.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1429e5f60(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)&g_147bc4f0c;
    *(uint32_u *)&g_147bc4f08 = a1;
    *(uint8_t *)&g_147bc4f10 = a2;
    *(uint8_t *)&g_147bc4f12 = a3;
    v2 = v1 + 1;
    *(uint8_t *)&g_147bc4f0c = v2 > 1 ? (uint32_t)v2 : 1;
    return;
}

void sub_1429e5f90(void)
{
    *(uint32_u *)&g_147bc4f08 = 0;
    return;
}

int8_t sub_1429e5fa0(void *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)sub_1415a98f0(*(uint32_u *)&g_147bc4f08);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a1;
        v2 = VCALL(v1, 22)(v1, &local_18);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1429e5ff0(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != 8) {
        return;
    }
    sub_1429e5f90();
    v1 = *(uint64_u *)&g_147bc4f20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_147bc4f40;
    *(uint64_u *)&g_147bc4f20 = 0;
    *(uint8_t *)&g_147bc4f18 = 1;
    *(uint16_u *)&g_147bc4f28 = 0;
    *(uint16_u *)&g_147bc4f30 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147bc4f40 = 0;
    *(uint8_t *)&g_147bc4f38 = 1;
    *(uint16_u *)&g_147bc4f48 = 0;
    *(uint16_u *)&g_147bc4f50 = 0;
    return;
}

void sub_1429e6070(void)
{
    uint64_t v1, v2, v3, v10, v11, v12;
    void *v4, *v6, *v7, *v9, *v13;
    uint32_t v5;
    uint64_t v8;

    if (*(uint16_u *)&g_147bc4f48 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 * 12;
        if (sub_1429e6150(*(uint32_u *)(*(uint64_u *)&g_147bc4f40 + v3 + 4)) == 0) {
            if (*(uint8_t *)&g_147bc4f38 != 1) {
                v4 = *(ptr_u *)&g_147bc4f40;
                v5 = *(uint32_u *)&g_147bc4f48 - 1;
                *(uint16_u *)&g_147bc4f48 = v5;
                v6 = v4 + (uint64_t)(uint16_t)v5 * 12;
                v7 = v4 + v3;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v6 + 8);
                *(uint64_u *)v7 = *(uint64_u *)v6;
                v8 = v5;
            } else {
                v8 = (uint64_t)*(uint16_u *)&g_147bc4f48 - 1;
                if ((int64_t)v1 < v8) {
                    v9 = *(ptr_u *)&g_147bc4f40;
                    v10 = (uint32_t)v8;
                    v11 = (v10 << 2) + (v10 << 3);
                    v12 = v2;
                    do {
                        v13 = v9 + v12;
                        *(uint32_u *)(v13 + 8) = *(uint32_u *)(v13 + 20);
                        *(uint64_u *)v13 = *(uint64_u *)(v13 + 12);
                        v12 = v12 + 12;
                    } while (v11 != v12);
                }
                *(uint16_u *)&g_147bc4f48 = v8;
            }
        } else {
            v8 = *(uint16_u *)&g_147bc4f48;
        }
        v1 = v1 + 1;
        v2 = v2 + 12;
    } while (v1 < (uint16_t)v8);
    return;
}

void *sub_1429e6150(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9cec50b6)   != 0) {
            return v1;
        }
    }
    return NULL;
}

int8_t sub_1429e6190(uint32_t a1, uint8_t a2, uint8_t a3)
{
    sub_1429e5f60(a1, a2, a3);
    return *(uint8_t *)&g_147bc4f0c;
}

void sub_1429e61b0(uint8_t a1)
{
    if (*(uint8_t *)&g_147bc4f0c == a1) {
        sub_1429e5f90(); return;
    }
    return;
}
