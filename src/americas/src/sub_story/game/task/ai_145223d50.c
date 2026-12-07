#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145223d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/task/ai_145223f50.h"

uint64_t sub_145223d50(void *a1, void *a2, void *a3)
{
    struct s_145223d50_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v4;
    struct s_145223d50_33 *v12;
    uint64_t local_38;

    v1 = *(ptr_u *)a3;
    v2 = v1->f0x8_8;
    v3 = sub_145223f50(v2);
    if (v3 != 0) {
        return v3;
    }
    if (v2 != 5) {
        if (v2 > 82) {
            if (v2 != 83) {
                v4 = (uint64_t)v2 - 99;
                if (v4 <= 5) {
                    switch ((uint64_t)v4) {
                    case 0:
                        return ((uint32_t)v1->f0xa_16 + 7) >> 3;
                    case 1:
                        return (((uint32_t)v1->f0xa_16 + 15) >> 3) & 0xfffffffe;
                    case 2:
                        return (((uint32_t)v1->f0xa_16 + 31) >> 3) & 0xfffffffc;
                    case 3: case 4:
                        return 0;
                    case 5:
                        return (((uint32_t)v1->f0xa_16 + 63) >> 3) & 0xfffffff8;
                    default:
                        __unreachable();
                    }
                }
                if (v2 != 84) {
                    return 0;
                }
                sub_144da26b0(*(uint64_u *)(*(uint64_u *)a2 + 16), &local_38, v1->f0xa_16);
                v5 = sub_145223d50(a1, a2, &local_38);
                v6 = sub_140294a30(a1, a2, &local_38);
                v7 = v6 > 4 ? v6 : 4;
                v8 = v7 + *(uint32_u *)(*(uint64_u *)a3 + 12) * v5 + 7;
            } else {
                sub_144da26b0(*(uint64_u *)(*(uint64_u *)a2 + 16), &local_38, v1->f0xa_16);
                v9 = sub_145223d50(a1, a2, &local_38);
                v10 = sub_140294a30(a1, a2, &local_38);
                v7 = v10 > 4 ? v10 : 4;
                v8 = v7 + *(uint32_u *)(*(uint64_u *)a3 + 12) * v9 + 3;
            }
            v3 = -v7 & v8;
        } else if (v2 != 64) {
            if (v2 != 69) {
                if (v2 != 80) {
                    v3 = 0;
                } else {
                    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a2 + 16), &local_38, v1->f0xa_16);
                    v11 = sub_145223d50(a1, a2, &local_38);
                    v3 = *(uint32_u *)(*(uint64_u *)a3 + 12) * v11;
                }
            } else {
                v3 = (uint64_t)v1->f0xc_32 << 1;
            }
        } else {
            v3 = v1->f0xc_32;
        }
    } else {
        sub_144e95640(*(uint64_u *)a1, &local_38, v1->f0xc_32);
        v12 = (struct s_145223d50_33 *)local_38;
        if ((void *)v12 == &g_1499a6b88) {
            v3 = 0;
        } else {
            v3 = v12->f0x18_32;
        }
    }
    return v3;
}
