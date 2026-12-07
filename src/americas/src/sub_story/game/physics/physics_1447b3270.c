#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b3270.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1447b3270(struct s_1447b3270_0 *a1, struct s_1447b3270_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v6, v8, v10, v12, v19, v23, v25, v26, v27;
    uint64_t v2, v3, v5, v20, v28, v29, v30, v31, v34, v35, v36;
    bool v7, v9, v14, v18, v37;
    int64_t v11, v13, v15, v16, v17;
    void *v21, *v24, *v32, *v33;
    struct s_1447b3270_32 *v22;
    uint8_t local_78[8];
    uint8_t local_70[32];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_142ba2480(local_70, (void *)a1 + 192);
    v1 = a1->f0x9c_32;
    sub_142363360(*(uint64_u *)local_70);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)local_78 - v3;
    }
    *(uint32_u *)&local_70[4] = 0;
    *(uint64_u *)&local_70[8] = v2;
    *(uint32_u *)local_70 = v1;
    sub_1447b2b90(a1, local_70, 1);
    *(uint8_t *)&local_50[15] = a3;
    if (a3 != 0) {
        if ((uint8_t)sub_144f16960((void *)a1 + 192) == 0) {
            v4 = a1->f0xc0_32;
            for (;;) {
                v5 = v4;
                if ((v4 & 0x1ff0000) == 0) {
                    v6 = atomic_cas32((uint64_t)&a1->f0xc0_32, v4, v4 + 1);
                    v7 = v4 == v6;
                    if (v4 == v6) break;
                    v4 = v7 ? v5 : (uint64_t)v6;
                } else {
                    v8 = atomic_cas32((uint64_t)&a1->f0xc0_32, v4, v4 + 256);
                    v9 = v4 == v8;
                    if (v4 != v8) {
                        v4 = v9 ? v5 : (uint64_t)v8;
                        continue;
                    }
                    v10 = ((uint32_t)a1->f0xc8_64 >> 7) & 0xffffff;
                    if (v10 != 0) {
                        v11 = a1->f0xc8_64;
                        v12 = v10;
                        for (;;) {
                            if (v11 < 4294967296) {
                                pause();
                                v11 = a1->f0xc8_64;
                            } else {
                                v13 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                                v14 = v11 == v13;
                                v15 = v14 ? v11 : v13;
                                if (v11 == v15) goto L_b22;
                                v11 = v15;
                            }
                            if (v12 == 1) break;
                            v12 = v12 - 1;
                        }
                    }
                    v16 = a1->f0xc8_64;
                    do {
                        *(uint64_u *)local_50 = v16;
                        for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)a1 + 200, 1, local_50) != 0) goto L_b22;
                        }
                        v17 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v18 = v16 == v17;
                        v16 = v18 ? v16 : v17;
                    } while (*(uint64_u *)local_50 != (uint64_t)v16);
                L_b22:
                    v4 = v5;
                }
            }
            sub_144f16a90((void *)a1 + 192);
        }
        sub_144f16a00((void *)a1 + 192);
    }
    v19 = *(uint32_u *)&local_70[4];
    *(ptr_u *)&local_70[24] = (void *)a1 + 192;
    if (v19 == 0) {
        v20 = v19;
    } else {
        v21 = *(ptr_u *)&local_70[8];
        *(ptr_u *)&local_70[16] = v21 + ((uint64_t)v19 << 3);
        do {
            v22 = *(ptr_u *)v21;
            v23 = v22->f0x8_32;
            v24 = (void *)v22->f0x10_64;
            v25 = v23 << 4;
            if (v25 == 0) {
                v26 = 0;
            } else {
                v26 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 1296 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            v28 = (uint64_t)(v23 & 0xfffffff) * 1296;
            v20 = (uint64_t)(v26 >> 4) * 1296;
            v29 = v20 + (v26 & 0xf) * 80;
            if (v29 == v28) goto continue_b46;
            v30 = v28 + 16;
            v31 = v29 + 16;
            do {
                v32 = v24 + v31;
                v33 = v32 + 16;
                v34 = a2->f0x0_64;
                v35 = a2->f0x8_64;
                v36 = *(uint32_u *)v32;
                if (v34 == 0) {
                    v20 = ((fn_t)v35)(v36, v33);
                } else {
                    v20 = ((fn_t)v35)(v34, v36, v33);
                }
                if ((uint8_t)v20 != 0) break;
                if (v26 == v25) {
                    v20 = v25;
                    goto continue_b45;
                }
                v20 = v26 + 1;
                for (;;) {
                    v37 = (uint32_t)v20 == v25;
                    if ((uint32_t)v20 >= v25) {
                        if (v37) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)((uint32_t)v20 >> 4) * 1296 + ((uint32_t)v20 & 0xf)))) goto continue_b45;
                    v20 = (uint32_t)v20 + 1;
                }
                v20 = v25;
            continue_b45:
                v31 = (uint64_t)((uint32_t)v20 >> 4) * 1296 + ((uint32_t)v20 & 0xf) * 80 + 16;
                v26 = v20;
            } while (v31 != v30);
        continue_b46:
            v21 = v21 + 8;
        } while ((uint64_t)v21 != *(uint64_u *)&local_70[16]);
    }
    if (*(uint8_t *)&local_50[15] != 0) {
        v20 = sub_142363360(*(uint64_u *)&local_70[24]);
    }
    return v20;
}
