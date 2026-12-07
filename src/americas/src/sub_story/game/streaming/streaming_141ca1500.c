#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1500.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402f0620.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794240.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141ca1500(struct s_141ca1500_0 *a1)
{
    uint32_t v1, v2, v4, v8, v17, v23, v25, v27;
    bool v3, v24, v29, v33;
    int32_t v5;
    uint64_t v6, v10, v15, v16, v19, v21, v22;
    int64_t v7, v26, v28, v30, v31, v32;
    void *v9, *v11, *v12, *v13, *v14, *v18, *v20;
    uint64_t local_40;

    v1 = a1->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3b4_32;
            if (v4 != 0) {
                v5 = v4 - 1;
                if (v5 >= 0) {
                    v6 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                    v7 = (uint64_t)(uint32_t)v5 + 1;
                    for (;;) {
                        sub_1402f0620(a1->f0x3b8_64 + v6);
                        v8 = a1->f0x3b4_32;
                        v9 = (void *)a1->f0x3b8_64;
                        v10 = v8 - 1;
                        if ((uint32_t)v7 != v8) {
                            v11 = v9 + v6;
                            v12 = v9 + v10 * 24;
                            sub_140af4480(v11, v12);
                            sub_144fefc00(v11 + 16, v12 + 16);
                            v10 = a1->f0x3b4_32 - 1;
                            v9 = (void *)a1->f0x3b8_64;
                        }
                        a1->f0x3b4_32 = v10;
                        v13 = v9 + v10 * 24;
                        sub_144fefc30(v13 + 16);
                        *(uint32_u *)(v13 + 4) = 0;
                        v14 = v13 + 8;
                        v15 = *(uint64_u *)v14;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        *(uint32_u *)v13 = 0;
                        *(uint64_u *)v14 = 0;
                        if (v7 > 1) {
                            v6 = v6 - 24;
                            v7 = v7 - 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            VCALL(a1, 10)(a1);
            sub_144841f60(a1);
            sub_140c7bd70((void *)a1 + 192);
            v16 = a1->f0xc8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0xc8_64 = 0;
            a1->f0xc0_32 = 0;
            sub_144fefc30((void *)a1 + 176);
            a1->f0xf4_32 = 0;
            v17 = a1->f0x3b4_32;
            if (v17 != 0) {
                v18 = (void *)(a1->f0x3b8_64 + 16);
                v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
                do {
                    sub_144fefc30(v18);
                    *(uint32_u *)(v18 - 12) = 0;
                    v20 = v18 - 8;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    *(uint32_u *)(v18 - 16) = 0;
                    *(uint64_u *)v20 = 0;
                    v18 = v18 + 24;
                    v19 = v19 - 24;
                } while (v19 != 0);
            }
            a1->f0x3b4_32 = 0;
            sub_140794240(a1);
            sub_140465670((void *)a1 + 960); return;
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)&a1->f0x3c0_32, v1, v1 + 0x10000);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x3d0_64 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = a1->f0x3d0_64;
            v27 = v25;
            for (;;) {
                if (v26 < 4294967296) {
                    pause();
                    v26 = a1->f0x3d0_64;
                } else {
                    v28 = atomic_cas64((uint64_t)&a1->f0x3d0_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b17;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = a1->f0x3d0_64;
        do {
            local_40 = v31;
            for (; v31 <= 4294967295; v31 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 976, 1, &local_40) != 0) goto L_b17;
            }
            v32 = atomic_cas64((uint64_t)&a1->f0x3d0_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_40 != (uint64_t)v31);
    L_b17:
        v1 = v22;
    }
}
