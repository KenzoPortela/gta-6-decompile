#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14208df20.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/system/system_1412d1fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

uint64_t sub_14208df20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v10;
    struct s_140aeb590_16 *v2;
    uint64_t v3;
    bool v4;
    uint32_t v5, v9, v11, v12, v14;
    struct s_14208df20_32 *v6;
    struct s_1451a42f0_0 *v7, *v8;
    struct s_14208df20_33 *v13;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = (void *)sub_1412d1fc0(*(uint64_u *)&g_149dc62b8, a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = VCALL(v1, 9)(v1, a3);
        v4 = a3 != 0;
        if (v4) {
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1, 0);
        } else {
            v5 = v3;
        }
        sub_144f61f00(&local_34);
        v6 = (struct s_14208df20_32 *)sub_144f61f30(local_34);
        v7 = (struct s_1451a42f0_0 *)v6->f0x268_64;
        if (v7 == NULL) {
            v8 = (struct s_1451a42f0_0 *)sub_141c03370(v6, 0xfb9ed3d410edb0d9, 1);
            v6->f0x268_64 = (uint64_t)v8;
            if (v8 != NULL) {
                v2 = (struct s_140aeb590_16 *)sub_140aeb590(0, (uint32_t)v3, v8);
            } else {
                v2 = NULL;
            }
        } else {
            v2 = (struct s_140aeb590_16 *)sub_140aeb590(0, (uint32_t)v3, v7);
        }
        if (v5 == 0) {
            return (uint64_t)v2;
        }
        if (!v4) {
            v9 = 0;
            for (;;) {
                v10 = (void *)VCALL(v1, 14)(v1, v9);
                if (v10 != NULL) {
                    VCALL(v10, 2)(v10, local_38);
                    sub_140e5eee0(v2, local_38);
                }
                v11 = v9 + 1;
                if (v5 == v11) {
                    return (uint64_t)v2;
                }
                v9 = v11;
            }
        }
        v12 = 0;
        do {
            v13 = (struct s_14208df20_33 *)VCALL(v1, 14)(v1, v12);
            if (v13 != NULL && *(uint32_u *)(v13->f0x8_64 + 56) == a3) {
                VCALL(v13, 2)(v13, local_38);
                sub_140e5eee0(v2, local_38);
            }
            v14 = v12 + 1;
            v12 = v14;
        } while (v5 != v12);
    }
    return (uint64_t)v2;
}
