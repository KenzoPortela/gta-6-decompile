#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141127a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8af0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_141127a90(struct s_141127a90_0 *a1, struct s_141127a90_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_141127a90_32 *v1, *v6;
    uint64_t v2, v5, v8, v9;
    uint32_t v3, v10;
    uint8_t v4;
    void *v7;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;

    local_60 = 0;
    v1 = (struct s_141127a90_32 *)a1->f0x28_64;
    v2 = sub_141126050(v1->f0x98_64, v1, a3, &local_60, a1);
    if (v2 == 0) {
        if ((*(uint8_t *)(a1->f0x28_64 + 136) & 2) != 0) {
            if (a4 == 2) {
                if ((uint8_t)sub_1445e8af0(a1) != 0) goto L_b10;
            }
            VCALL(a1, 23)(a1, local_58, a3);
            *(uint128_u *)a2 = *(uint128_t *)local_58;
            sub_145490090((void *)a2 + 16, &local_48);
            v3 = local_48;
            if ((v3 & 0x1e) >= 10) {
                if ((v3 >> 9) & 1) {
                    sub_141a1bbd0(&local_48);
                } else {
                    sub_145282af0(&local_48);
                }
            }
        }
    L_b10:
        if ((a2->f0x10_8 & 0x1f) == 0) {
            v4 = 0;
        } else {
            v5 = a2->f0x0_64;
            if (v5 > 1 || ((uint32_t)v5 & 1) == 0) {
                if (((uint8_t)v5 & 2) == 0) {
                    return;
                }
                v4 = (v5 & 0xfffffffffffffffd) != 0;
            } else {
                v4 = 0;
            }
        }
        if (a4 == 1 || v4 != 0) {
            return;
        }
        v6 = (struct s_141127a90_32 *)a1->f0x28_64;
        for (; v6 != NULL; v6 = v6->f0xa8_64) {
            v7 = (void *)sub_141127c60(sub_140d64af0(v6));
            if (v7 == a1) break;
            sub_141127a90(v7, a2, a3, a4);
            if ((a2->f0x10_8 & 0x1f) != 0) {
                v8 = a2->f0x0_64;
                if ((((v8 > 1) | (((uint8_t)v8 & 1) == 0)) & (v8 != 2)) != 0) break;
            }
        }
    } else {
        v9 = local_60;
        *(uint64_u *)local_58 = v2;
        *(uint64_u *)&local_58[8] = v9;
        sub_1405960e0(&local_48, a1);
        *(uint128_u *)a2 = *(uint128_t *)local_58;
        sub_145490090((void *)a2 + 16, &local_48);
        v10 = local_48;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(&local_48);
            } else {
                sub_145282af0(&local_48);
            }
        }
    }
    return;
}
