#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5930.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f3c620.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

uint64_t sub_140651480(struct class_1465a8b10 *a1, struct s_140651480_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v7, v12, v23, v26, v29, v31, v33, v35;
    bool v3, v8, v22, v32, v37, v41;
    uint64_t v5, v9, v10, v13, v14, v15, v18, v19, v20, v21, v24, v27, v30;
    void *v6, *v25;
    uint8_t v11;
    uint16_t v16;
    struct s_140651480_32 *v17;
    struct s_140651480_33 *v28;
    int64_t v34, v36, v38, v39, v40;
    uint8_t local_51;
    uint8_t local_50[16];

    if ((uint8_t)sub_145044930(a2->f0x30_8, a2->f0x9c_32) == 0) {
        *(uint32_u *)&local_50[12] = a3;
        local_51 = a4;
        v1 = a1->f0xf08_32;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&a1->f0xf08_32, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = a1->f0xe0_32;
                v5 = a1->f0xe4_32;
                for (;;) {
                    if ((uint32_t)v5 != v4) goto continue_1406515a2;
                    v6 = NULL;
                    sub_140323580((void *)a1 + 3848);
                    return (uint64_t)v6;
                continue_1406515a2:
                    v7 = atomic_cas32((uint64_t)&a1->f0xe4_32, (uint32_t)v5, (uint32_t)(v5 + 1));
                    v8 = (uint32_t)v5 == v7;
                    v9 = v8 ? v5 : (uint64_t)v7;
                    if ((uint32_t)v5 == v7) {
                        v10 = (uint64_t)a1 + ((uint64_t)(uint32_t)v9 << 2) + 232;
                        *(uint32_u *)v10 = 0x1ffff;
                        if ((uint32_t)v9 == v4) {
                            v6 = NULL;
                            sub_140323580((void *)a1 + 3848);
                            return (uint64_t)v6;
                        }
                        v11 = local_51;
                        v12 = *(uint32_u *)&local_50[12];
                        if (v11 <= 4 && ((uint32_t)21 >> ((uint32_t)v11 & 0x1f)) & 1) {
                            v13 = (uint32_t)(int16_t)v12;
                            v14 = a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v12 >> 16) * 72;
                            if (*(uint8_t *)(*(uint64_u *)(v14 + 16) + v13 * 336 + 328) == 0) {
                                v15 = *(uint64_u *)(v14 + 40) + (v13 << 1);
                                v16 = atomic_add16(v15, 1);
                            } else {
                                sub_1401a5930(a1, a2, v12);
                            }
                        }
                        v17 = *(ptr_u *)&g_14ab5cff8;
                        v18 = v17->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v18 == 0x1fffe) break;
                            v19 = (uint64_t)(uint32_t)v18 << 2;
                            v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                            v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                            v22 = v18 == v21;
                            if (v18 == v21) {
                                v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                                v24 = v17->f0x28_64 + v19;
                                *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                                v25 = (void *)v17->f0x0_64;
                                if (v25 == NULL) break;
                                v6 = v25 + v17->f0x8_32 * (uint32_t)v18;
                                if (v17->f0x18_64 != 0) {
                                    sub_14004c030(v17, v6);
                                }
                                sub_143f3c620(v6, a2, v12, local_51, a5);
                                v26 = a6;
                                if (v26 != 5) {
                                    v27 = (uint64_t)v6 + (v26 >> 3) + 10;
                                    *(uint8_t *)v27 = *(uint8_t *)v27 | (uint8_t)((uint32_t)1 << ((uint8_t)v26 & 7));
                                }
                                v28 = *(ptr_u *)&g_14ab5cff8;
                                v29 = (uint32_t)(((uint64_t)v6 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                                *(uint32_u *)v10 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                                sub_140323580((void *)a1 + 3848);
                                return (uint64_t)v6;
                            }
                            v18 = v22 ? v18 : v21;
                        }
                        __trap("bp");
                    }
                    v5 = v9;
                }
            } else {
                v30 = v1;
                v31 = atomic_cas32((uint64_t)&a1->f0xf08_32, v1, v1 + 256);
                v32 = v1 == v31;
                if (v1 != v31) {
                    v1 = v32 ? v30 : (uint64_t)v31;
                    continue;
                }
                v33 = ((uint32_t)a1->f0xf10_64 >> 7) & 0xffffff;
                if (v33 != 0) {
                    v34 = a1->f0xf10_64;
                    v35 = v33;
                    for (;;) {
                        if (v34 < 4294967296) {
                            pause();
                            v34 = a1->f0xf10_64;
                        } else {
                            v36 = atomic_cas64((uint64_t)&a1->f0xf10_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                            v37 = v34 == v36;
                            v38 = v37 ? v34 : v36;
                            if (v34 == v38) goto L_b19;
                            v34 = v38;
                        }
                        if (v35 == 1) break;
                        v35 = v35 - 1;
                    }
                }
                v39 = a1->f0xf10_64;
                do {
                    *(uint64_u *)local_50 = v39;
                    for (; v39 <= 4294967295; v39 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 3856, 1, local_50) != 0) goto L_b19;
                    }
                    v40 = atomic_cas64((uint64_t)&a1->f0xf10_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                    v41 = v39 == v40;
                    v39 = v41 ? v39 : v40;
                } while (*(uint64_u *)local_50 != (uint64_t)v39);
            L_b19:
                v1 = v30;
            }
        }
    }
    return 0;
}
