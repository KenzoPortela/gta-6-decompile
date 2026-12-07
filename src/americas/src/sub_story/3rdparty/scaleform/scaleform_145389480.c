#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1406fe490.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

int32_t sub_145389480(struct s_141ab0690_0 *a1, struct s_145389510_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    if ((uint8_t)sub_145389510((void *)a1 + 8, a2, local_28) != 0) {
        v1 = *(uint32_u *)&local_28[12];
        v2 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)local_28 + (uint64_t)(v1 & 0xf) * 24;
        if ((*(uint32_u *)(v2 + 20) | *(uint32_u *)(v2 + 16)) != 0 && *(uint64_u *)(v2 + 32) != 0) {
            v3 = sub_1406fe490(a1, local_28, a3, a4, a5);
            return v3;
        }
    }
    return 0;
}

uint64_t sub_145389510(struct s_145389510_0 *a1, struct s_145389510_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24;
    void *v2, *v15, *v18;
    struct s_145389510_32 *v4;
    uint64_t v8, v9, v10, v26;
    uint128_t v12, v16;
    struct s_145389510_33 *v25;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;

    v1 = a1->f0x10_32;
    local_80 = a3;
    local_78 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = v1 << 4;
        v4 = (struct s_145389510_32 *)local_80;
        v5 = v3;
    } else {
        v6 = a2->f0x4_32;
        v7 = a2->f0x8_32;
        local_6c = a2->f0x0_32;
        v8 = sub_144dd1900(&local_6c, 4, 0);
        local_6c = v6;
        v9 = sub_144dd1900(&local_6c, 4, (uint32_t)v8);
        local_6c = v7;
        v10 = sub_144dd1900(&local_6c, 4, (uint32_t)v9);
        v2 = (void *)a1->f0x18_64;
        v11 = v1 - 1;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = (uint32_t)v10 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = v2 + (uint64_t)v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if ((uint8_t)sub_145037e50(v18 + (uint64_t)v20 * 24, a2) == 0) goto continue_14538969a;
                    v21 = v20 | (v14 << 4);
                    if (v21 == -1) {
                        v3 = v1 << 4;
                        v4 = (struct s_145389510_32 *)local_80;
                        v5 = v3;
                        goto L_b10;
                    }
                    v22 = v1 << 4;
                    if (v21 == v22) {
                        v3 = v21;
                        v5 = v21;
                    } else {
                        v5 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
                                v3 = v22;
                                break;
                            }
                            v23 = v5 + 1;
                            if (v22 == v23) {
                                v3 = v22;
                                v5 = v22;
                                break;
                            }
                            v5 = v23;
                        }
                    }
                    v4 = (struct s_145389510_32 *)local_80;
                    goto L_b10;
                continue_14538969a:
                    v24 = (v19 - 1) & v19;
                    v19 = v24;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
        v3 = v1 << 4;
        v4 = (struct s_145389510_32 *)local_80;
        v5 = v3;
    }
L_b10:
    v25 = (struct s_145389510_33 *)local_78;
    v4->f0x0_64 = (uint64_t)v2;
    v4->f0x8_32 = v3;
    v4->f0xc_32 = v5;
    v26 = (uint64_t)(v25->f0x10_32 & 0xfffffff) * 400 + v25->f0x18_64;
    return (v26 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v5 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v5 & 0xf) * 24 != v26);
}
