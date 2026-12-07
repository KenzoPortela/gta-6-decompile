#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442be300.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_1442be300(void *a1, uint32_t a2, struct s_1442be300_2 *a3, struct s_144e6e530_1 *a4, uint64_t a5)
{
    struct s_1442be300_35 *v1;
    uint32_t v2, v5, v7, v9, v13, v15, v22, v23;
    uint64_t v3, v4, v12, v16, v18, v25, v29;
    bool v6;
    struct s_1442be300_32 *v8;
    uint8_t v10;
    int32_t v11;
    void *v14, *v17, *v21, *v24;
    struct s_1442be300_33 *v19, *v20;
    struct s_1442be300_34 *v26;
    struct class_146600350 *v27, *v28;
    uint64_t local_48;

    v1 = (struct s_1442be300_35 *)a5;
    if (a2 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    local_48 = (uint64_t)a1;
    v3 = (uint64_t)a2 << 4;
    if (v1 != NULL) {
        v4 = v3 + (uint64_t)a3;
        do {
            v5 = v1->f0x8_32;
            v6 = v5 == 0;
            if (!v6) {
                v7 = a3->f0x0_32;
                v8 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)(v7 % v5) << 3));
                if (v8 != NULL) {
                    for (;;) {
                        if (v7 == v8->f0x0_32) goto continue_b28;
                        v8 = (struct s_1442be300_32 *)v8->f0x8_64;
                        if (v8 == NULL) {
                            if (v6) goto L_b9;
                            break;
                        }
                    }
                }
                v9 = v5;
                v10 = v1->f0x17_8 == 0;
                goto L_b13;
            }
        L_b9:
            v11 = (uint32_t)sub_1400f6200(10);
            v1->f0x8_32 = v11;
            v1->f0x0_64 = sub_144f97130(v11 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v11 << 3);
            if (v11 != 0) {
                v12 = 0;
                do {
                    *(uint64_u *)(v1->f0x0_64 + (v12 << 3)) = 0;
                    v12 = v12 + 1;
                } while ((uint32_t)v11 != v12);
            }
            v1->f0x17_8 = 1;
            v9 = v11;
            v10 = 0;
        L_b13:
            v13 = v1->f0x10_32 + 1;
            v1->f0x10_32 = v13;
            if (v13 != v9 || v10 != 0) {
                v14 = (void *)v1->f0x0_64;
            } else {
                v15 = (uint32_t)sub_1400f6200(v9);
                v16 = (uint64_t)v15 << 3;
                v14 = (void *)sub_144f97130((int32_t)v15 < 0 ? 0xffffffffffffffff : v16);
                memset(v14, 0, v16);
                v17 = (void *)v1->f0x0_64;
                if (v9 != 0) {
                    v18 = 0;
                    do {
                        v19 = *(ptr_u *)(v17 + (v18 << 3));
                        while (v19 != NULL) {
                            v20 = (struct s_1442be300_33 *)v19->f0x8_64;
                            v21 = v14 + ((uint64_t)(v19->f0x0_32 % v15) << 3);
                            v19->f0x8_64 = *(uint64_u *)v21;
                            *(ptr_u *)v21 = v19;
                            v19 = v20;
                        }
                        v18 = v18 + 1;
                    } while (v18 != v9);
                }
                v1->f0x8_32 = v15;
                if (v17 == NULL) {
                    v22 = v15;
                } else {
                    sub_144d9c130(v17);
                    v22 = v1->f0x8_32;
                }
                v1->f0x0_64 = (uint64_t)v14;
                v9 = v22;
            }
            v23 = a3->f0x0_32;
            v24 = v14 + ((uint64_t)(v23 % v9) << 3);
            v25 = *(uint64_u *)v24;
            v26 = (struct s_1442be300_34 *)sub_144f97130(16);
            if (v26 != NULL) {
                v26->f0x0_32 = v23;
                v26->f0x4_8 = 1;
                v26->f0x8_64 = v25;
            }
            *(ptr_u *)v24 = v26;
            v27 = (struct class_146600350 *)a3->f0x8_64;
            if (v27 == NULL) {
                v2 = a3->f0x0_32;
                *(uint32_u *)a1 = v2;
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(v27, a4) != 0), 1)) {
                v2 = a3->f0x0_32;
                *(uint32_u *)a1 = v2;
                return;
            }
        continue_b28:
            a3 = (void *)a3 + 16;
        } while ((uint64_t)a3 != v4);
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v28 = (struct class_146600350 *)a3->f0x8_64;
    if (v28 == NULL) {
        v2 = a3->f0x0_32;
        *(uint32_u *)a1 = v2;
        return;
    }
    v29 = v3 - 16;
    do {
        if ((uint8_t)sub_14519fae0(v28, a4) != 0) {
            v2 = a3->f0x0_32;
            *(uint32_u *)a1 = v2;
            return;
        }
        if (v29 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v28 = (struct class_146600350 *)a3->f0x18_64;
        a3 = (void *)a3 + 16;
        v29 = v29 - 16;
    } while (v28 != NULL);
    v2 = a3->f0x0_32;
    *(uint32_u *)a1 = v2;
    return;
}
