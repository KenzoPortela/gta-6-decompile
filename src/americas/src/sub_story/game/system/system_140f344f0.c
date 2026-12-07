#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f344f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/streaming/streaming_14550ab60.h"

void *sub_140f344f0(struct s_140f34550_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v4;
    void *v3, *v5;

    if ((uint8_t)sub_140f34550(a1) != 0) {
        if (a2 != 0) {
            v1 = *(uint8_t *)&g_147453550;
            v2 = v1;
            if (v1 != 0) {
                v3 = (void *)&g_147453551;
                do {
                    if (v2 < 32 || v2 == 44) {
                        *(uint8_t *)(v3 - 1) = 32;
                    }
                    v4 = *(uint8_t *)v3;
                    v2 = v4;
                    v3 = v3 + 1;
                } while (v2 != 0);
            }
        }
        v5 = (void *)&g_14745354f;
        for (;;) {
            v5 = v5 + 1;
            if (*(uint8_t *)v5 != 32) {
                return v5;
            }
        }
    }
    return NULL;
}

int8_t sub_140f34550(struct s_140f34550_0 *a1)
{
    uint64_t v1, v3;
    bool v2;
    void *v4, *v5, *v6;
    uint8_t v7;

    v1 = sub_14550ab60(&g_147453550, 1023, a1);
    v2 = (uint32_t)v1 == 0;
    if (v2) {
        v3 = sub_1406af070(a1->f0x18_64, a1->f0x20_32);
        if ((int32_t)v3 >= (int32_t)((uint64_t (*)(FD_ANYARGS))sub_140048a50)(a1->f0x0_64, a1->f0x8_64)) {
            return 0;
        }
        v4 = NULL;
    } else if (v2 | ((v1 >> 31) & 1)) {
        v4 = NULL;
    } else {
        v4 = (void *)(uint64_t)(uint32_t)v1;
        v5 = (void *)&g_147453550;
        v6 = v4;
        do {
            v7 = *(uint8_t *)v5;
            if (v7 == 10) {
                *(uint8_t *)v5 = 0;
                return 1;
            }
            if (v7 == 13) {
                *(uint8_t *)v5 = 0;
            } else if (v7 == 0) {
                return 1;
            }
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v6 != NULL);
    }
    v5 = (void *)&g_147453550 + (uint64_t)v4;
    *(uint8_t *)v5 = 0;
    return 1;
}
