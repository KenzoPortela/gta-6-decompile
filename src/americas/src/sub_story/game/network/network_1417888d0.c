#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417888d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1402f0620.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

void sub_1417888d0(struct s_1417888d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x3a4_32 != 0), 0)) {
        sub_141788930(a1, (void *)a1 + 224, (void *)a1 + 928, 1);
    }
    if (__builtin_expect(!!(a1->f0x3b4_32 != 0), 0)) {
        sub_141788930(a1, (void *)a1 + 240, (void *)a1 + 944, 0); return;
    }
    return;
}

void sub_141788930(struct s_141788930_0 *a1, struct s_141788930_1 *a2, struct s_141788930_2 *a3, uint8_t a4)
{
    uint32_t v1, v4, v7, v12, v14, v15, v18, v23, v26, v27, v29, v32, v34, v35, v37;
    uint32_t v2, v13;
    int64_t v3, v16, v36;
    void *v5, *v6, *v9, *v11, *v19, *v22, *v25, *v38, *v40, *v41, *v42, *v43;
    uint64_t v8, v10, v17, v20, v24, v28, v31, v39;
    struct s_141788930_32 *v21;
    struct s_1452db2e0_0 *v30;
    struct s_141788930_0 *v33, *v44;
    uint8_t local_75;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[44];

    v1 = a3->f0x4_32;
    local_75 = a4;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    *(ptr_u *)&local_6c[20] = a3;
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        if ((uint8_t)sub_144842330(local_75, a2->f0x0_32, a2->f0x4_32) == 0) {
            return;
        }
        v5 = (void *)a3->f0x8_64;
        *(uint64_u *)&local_6c[4] = v3 * 3;
        v6 = v5 + v3 * 24 + 16;
        *(ptr_u *)&local_6c[12] = v6;
        if ((uint8_t)sub_144e7ac10(v6) == 0) goto continue_b32;
        sub_144f16940(*(uint64_u *)&local_6c[12], local_6c);
        v7 = *(uint32_u *)local_6c;
        if (__builtin_expect(!!((~v7 & 0xfffffff) == 0), 0)) {
            local_70 = 0x3fffff;
            v8 = 0x3fffff;
        } else {
            sub_1453c6320(&local_70, v7);
            v8 = local_70;
        }
        v9 = v5 + (*(uint64_u *)&local_6c[4] << 3);
        v10 = *(uint64_u *)sub_14003b530(&g_14abcc4b8, v8);
        *(uint64_u *)&local_6c[36] = v10;
        if (v10 != 0) {
            v11 = v9 + 4;
            v12 = *(uint32_u *)v11;
            v13 = v12 - 1;
            if (v13 < 0) {
                local_74 = v4;
                v14 = v12;
            } else {
                v15 = a2->f0x4_32;
                if ((uint8_t)sub_144842330(local_75, a2->f0x0_32, v15) == 0) goto continue_b32;
                local_74 = v4;
                v16 = (uint32_t)v13;
                v17 = v15;
                v18 = v12;
                for (;;) {
                    v19 = v9 + 8;
                    v20 = v16 << 3;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1, *(uint64_u *)(*(uint64_u *)v19 + v20), v17)   != 0) {
                        v21 = *(ptr_u *)(*(uint64_u *)v19 + v20);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1, *(uint64_u *)&local_6c[36], *(uint64_u *)&local_6c[12], v21, v21->f0x18_64 != 0)   != 0) {
                            v22 = *(ptr_u *)v19;
                            v23 = a2->f0x4_32;
                            if (v23 != a2->f0x0_32) {
                                v24 = v23;
                                v25 = (void *)a2->f0x8_64;
                            } else {
                                *(ptr_u *)&local_6c[28] = v22;
                                v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                                v25 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                                v27 = a2->f0x4_32;
                                if (v27 != 0) {
                                    memcpy(v25, a2->f0x8_64, (uint64_t)v27 << 3);
                                }
                                v28 = a2->f0x8_64;
                                if (v28 != 0) {
                                    sub_144d9c130(v28);
                                }
                                a2->f0x8_64 = (uint64_t)v25;
                                a2->f0x0_32 = v26;
                                v24 = a2->f0x4_32;
                                v22 = *(ptr_u *)&local_6c[28];
                            }
                            a2->f0x4_32 = v24 + 1;
                            *(uint64_u *)(v25 + ((uint64_t)(uint32_t)v24 << 3)) = *(uint64_u *)(v22 + v20);
                            v29 = a1->f0x104_32;
                            if (v29 != 0) {
                                v30 = (struct s_1452db2e0_0 *)a1->f0x108_64;
                                v31 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 5);
                                do {
                                    sub_1452db2e0(v30, 0);
                                    v30 = (void *)v30 + 40;
                                    v31 = v31 - 40;
                                } while (v31 != 0);
                            }
                        }
                    }
                    v32 = *(uint32_u *)v11;
                    if (v32 != v18) {
                        v33 = *(ptr_u *)v19;
                        *(uint64_u *)((void *)v33 + v20) = *(uint64_u *)((void *)v33 + ((uint64_t)(v32 - 1) << 3));
                        v18 = *(uint32_u *)v11;
                    }
                    v34 = v18 - 1;
                    *(uint32_u *)v11 = v34;
                    if (v16 < 1) {
                        v14 = v34;
                        break;
                    }
                    v35 = a2->f0x4_32;
                    v36 = v16 - 1;
                    if ((uint8_t)sub_144842330(local_75, a2->f0x0_32, v35) == 0) {
                        v14 = v34;
                        break;
                    }
                    v17 = v35;
                    v18 = v16;
                    v16 = v36;
                }
            }
            a3 = *(ptr_u *)&local_6c[20];
            if (v14 != 0) goto continue_b32;
            v4 = local_74;
        }
        sub_1402f0620(v9);
        v37 = a3->f0x4_32;
        v38 = (void *)a3->f0x8_64;
        v39 = v37 - 1;
        if (__builtin_expect(!!(v37 != v4), 0)) {
            v40 = v38 + v39 * 24;
            v41 = v38 + (*(uint64_u *)&local_6c[4] << 3);
            sub_140af4480(v41, v40);
            sub_144fefc00(v41 + 16, v40 + 16);
            v39 = a3->f0x4_32 - 1;
            v38 = (void *)a3->f0x8_64;
        }
        a3->f0x4_32 = v39;
        v42 = v38 + v39 * 24;
        sub_144fefc30(v42 + 16);
        *(uint32_u *)(v42 + 4) = 0;
        v43 = v42 + 8;
        v44 = *(ptr_u *)v43;
        if (__builtin_expect(!!(v44 != NULL), 0)) {
            sub_144d9c130(v44);
        }
        *(uint32_u *)v42 = 0;
        *(uint64_u *)v43 = 0;
    continue_b32:
        if (v3 > 0) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
