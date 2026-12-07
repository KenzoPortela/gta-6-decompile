#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e3dcf0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/network/network_141c19160.h"
#include "americas/src/sub_story/game/network/network_142097c50.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_143ebcf90.h"
#include "americas/src/sub_story/game/network/network_143ebd050.h"
#include "americas/src/sub_story/game/network/network_143ebd280.h"
#include "americas/src/sub_story/game/network/NotSignedInUser.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/network_145884790.h"
#include "americas/src/sub_story/game/network/network_14588d870.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_14597cdd0.h"
#include "americas/src/sub_story/game/network/network_1459a0e30.h"
#include "americas/src/sub_story/game/network/network_145c38400.h"
#include "americas/src/sub_story/game/network/network_145dc3e90.h"
#include "americas/src/sub_story/game/network/network_145eff710.h"

int32_t sub_141e3dcf0(struct s_141e3dcf0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v6, v7, v9, v11, v12, v13, v15, v16, v17, v18;
    uint32_t v2, v4, v5, v14;
    struct class_14655d770 *v8;
    v256_t v10;
    uint8_t local_568[64];
    uint64_t local_518;
    uint8_t local_510[16];
    uint8_t local_500[40];
    uint8_t local_4d8[40];

    v1 = a8;
    v2 = a5;
    local_518 = (uint64_t)a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
    v3 = sub_143ebcf90(a3, ((uint64_t)("Title")), 0, v2);
    if (a6 == -1) {
        v4 = (uint32_t)sub_1459a0e30(a1, v3);
        if (v4 != -1) {
            v5 = v4;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
            return v5;
        }
        if ((uint8_t)sub_145dc3e90(a1->f0x12b9_8) != 0) {
            v6 = sub_143ebd050(a1, a2, a3, v3, a4, v2, 2, a7, v1, 0);
            v5 = v6;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
            return v5;
        }
    }
    v7 = sub_141c19160((uint16_t)v2);
    if ((uint32_t)v7 > 3) {
        sub_1428d50a0(((struct s_1412aeda0_0 *)(local_500)), ((uint64_t)(sub_145955790)), a1);
        sub_145c38400(a3, v2);
        v8 = (struct class_14655d770 *)sub_145884790(840);
        if (v8 != NULL) {
            v9 = sub_145eff710(v2);
            v10 = *(v256_u *)local_500;
            *(uint64_u *)&local_4d8[32] = *(uint64_u *)&local_500[32];
            *(v256_u *)local_4d8 = v10;
            ((struct class_14655d770 *)(v8))->ctor(a2, v2, (uint16_t)v9, a4, ((uint64_t)(local_4d8)));
            v6 = sub_143ebd470(a1, 2, ((struct class_14655d540 *)(v8)), v3, v2, 0, a6, v1);
            v5 = v6;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
            return v5;
        }
        *(ptr_u *)&local_568[56] = a3;
        *(uint64_u *)&local_568[48] = v3;
        *(uint32_u *)&local_568[40] = 133;
        *(uint32_u *)&local_568[32] = 0x27351d75;
        v11 = (uint64_t)&g_146c69a28;
        v12 = 4;
        v13 = 2211;
    } else {
        sub_140091b50(local_510);
        if ((uint8_t)sub_142097c50((uint32_t)v7, local_510, ((void *)(__noarg)))   != 0) {
            memset(local_4d8, 0, 1174);
            sub_144dac8f0(local_4d8, &local_518, 1174);
            if ((v2 >> 23) & 1) {
                v14 = (uint32_t)strlen(local_4d8);
                if (v14 >= 5) {
                    v15 = (uint64_t)local_568 + (v14 - 5);
                    v16 = v15 + 144;
                    if ((uint32_t)_stricmp(((void *)(v16)), ((void *)(".json"))) == 0) {
                        *(uint8_t *)(v15 + 148) = 0;
                        *(uint32_u *)v16 = 0x6c6d782e;
                    }
                }
            }
            sub_143ebd280(local_500, ((struct s_140004550_1 *)(local_510)));
            v17 = sub_143ebd2a0(a1, (uint32_t)v7, a2, local_500, ((uint64_t)(local_4d8)), a4, v2 | 0x400000, a6, a8);
            v5 = v17;
            if ((uint32_t)v17 == -1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
                return v5;
            }
            v18 = ((uint64_t)(sub_14588d870(((void *)(a1->f0x1258_64)), a1->f0x1260_16, (uint32_t)v17)));
            if (v18 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
                return v5;
            }
            sub_145534890(((void *)(v18 + 52)), ((void *)("%s")), a3);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
            return v5;
        }
        *(uint32_u *)&local_568[48] = v7;
        *(uint32_u *)&local_568[40] = 2;
        *(uint32_u *)&local_568[32] = 0x5b7aeb49;
        v11 = (uint64_t)&g_146c69a28;
        v12 = 1;
        v13 = 2153;
    }
    sub_1402675a0(v11, v12, __noarg, v13, *(uint64_u *)&local_568[32], *(uint64_u *)&local_568[40]);
    v5 = 0xffffffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
    return v5;
}
