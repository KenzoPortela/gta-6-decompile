#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14540ea60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408c6dd0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

uint64_t sub_14540ea60(void *a1)
{
    uint64_t v1, v4, v5;
    int32_t v2;
    void *v3, *v7, *v8;
    struct s_14540ea60_32 *v6;
    uint8_t v9;

    v1 = strlen(a1);
    v2 = *(uint32_u *)&g_1471b6358;
    if (v2 < 2) {
        v3 = NULL;
    } else {
        v4 = *(uint64_u *)_strnicmp;
        v5 = v2;
        for (;;) {
            v6 = *(ptr_u *)(*(uint64_u *)&g_1471b6360 + (v5 << 3) - 8);
            if (v6->f0x0_8 != 45) goto continue_b5;
            v7 = (void *)sub_1408c6dd0(v6);
            if (v7 == NULL) goto continue_b5;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(a1, v7, v1)   != 0) goto continue_b5;
            v8 = v7 + v1;
            v9 = *(uint8_t *)v8;
            if (v9 == 0) {
                if (*(uint32_u *)&g_1471b6358 != (uint32_t)v5) {
                    v3 = *(ptr_u *)(*(uint64_u *)&g_1471b6360 + ((uint64_t)(uint32_t)v5 << 3));
                    if (*(uint8_t *)v3 != 45) break;
                }
                return (uint64_t)&g_14678d1bb;
            }
            if (v9 == 61) {
                v3 = v8 + 1;
                break;
            }
        continue_b5:
            if (v5 <= 2) {
                v3 = NULL;
                break;
            }
            v5 = v5 - 1;
        }
    }
    return (uint64_t)v3;
}
