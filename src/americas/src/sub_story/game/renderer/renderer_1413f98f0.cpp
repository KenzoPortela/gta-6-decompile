#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd10d0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ab80.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_14575abb0.h"

void class_1463445a0::vf168(struct s_1413f98f0_1 *a2)
{
    void *v1, *v4, *v16, *v19, *v25, *v27;
    struct s_1413f98f0_32 *v2;
    uint32_t v3, v5, v8, v9, v12, v13, v17, v18, v20, v23, v24, v26, v28, v31, v32;
    uint64_t v6, v7, v21, v22, v29, v30;
    struct s_1413f98f0_36 *v10;
    struct s_1413f98f0_37 *v11;
    uint8_t v14;
    struct s_1413f98f0_35 *v15;
    struct s_1413f98f0_34 *v33;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (void *)a2->f0x20_64;
    v2 = (struct s_1413f98f0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + 4) == 9), 0)) {
        v3 = *(uint32_u *)&g_149fefaf8;
        local_54 = 0xd809f78b;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_149fefb00;
            v5 = v3 - 1;
            v6 = v5 & 0xd809f78b;
            for (;;) {
                v7 = v6 << 3;
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                if (v8 == 0xd809f78b) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                    v9 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                    if ((int32_t)v9 < 0) break;
                    if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v9 >> 5) << 2) + 24) >> (v9 & 0x1f)) & 1)) break;
                    v10 = (struct s_1413f98f0_36 *)sub_144d9f7c0(v2->f0x9c_32);
                    if (v10 != NULL) {
                        v11 = (struct s_1413f98f0_37 *)v10->f0x1e68_64;
                        if (v11 != NULL) {
                            v11->f0x10_8 = 1;
                        }
                    }
                    this->f0x39c_32 = *(uint32_u *)&g_14abbef40;
                    break;
                }
                if (v8 == 0) break;
                v6 = (uint32_t)((v7 + 8) >> 3) & v5;
            }
        }
    }
    v12 = *(uint32_u *)(a2->f0x10_64 + 4);
    if (*(uint32_u *)(a2->f0x20_64 + 4) == 8) {
        if (v12 != 8) {
            sub_1413f9cd0(this);
        }
    } else if (v12 == 8) {
        sub_1413f9c50(this);
    }
    v13 = v2->f0x9c_32;
    v14 = *(uint8_t *)&g_149e42252;
    if ((uint8_t)sub_144da28f0(v13) != 0) {
        v15 = (struct s_1413f98f0_35 *)sub_144da6540(v13);
        if (v15 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14575ab80(v15->f0x1e4_32) == 0), 1)) {
                if (v14 == 0) goto L_b11;
                if (*(uint32_u *)(a2->f0x10_64 + 4) != 4) goto L_b11;
            }
            if (a2->f0x0_32 == 1) {
                v16 = (void *)a2->f0x20_64;
                if (*(uint32_u *)(((char *)(v16)) + 4) == 9) {
                    v17 = *(uint32_u *)(a2->f0x10_64 + 4);
                    if (v17 != 1) {
                        if (v14 == 0) goto L_b11;
                        if (v17 != 8 && v17 != 4) goto L_b11;
                    }
                    v18 = *(uint32_u *)&g_149fefaf8;
                    local_54 = 0x5c66421b;
                    if (v18 != 0) {
                        v19 = *(ptr_u *)&g_149fefb00;
                        v20 = v18 - 1;
                        v21 = v20 & 0x5c66421b;
                        for (;;) {
                            v22 = v21 << 3;
                            v23 = *(uint32_u *)(((char *)(v19)) + v22);
                            if (v23 == 0) break;
                            if (v23 != 0x5c66421b) goto continue_1413f9aad;
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                            v24 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                            if ((int32_t)v24 < 0 || !((*(uint32_u *)(((char *)(v16)) + ((uint64_t)(v24 >> 5) << 2) + 24) >> (v24 & 0x1f)) & 1)) break;
                            sub_14575abb0(v2, ((char *)((void *)v15)) + 160, v14);
                            goto L_b11;
                        continue_1413f9aad:
                            v21 = (uint32_t)((v22 + 8) >> 3) & v20;
                        }
                    }
                    if (*(uint8_t *)&g_149e42252 == 1) {
                        v25 = (void *)a2->f0x20_64;
                        v26 = *(uint32_u *)&g_149fefaf8;
                        local_54 = 0xd809f78b;
                        if (v26 != 0) {
                            v27 = *(ptr_u *)&g_149fefb00;
                            v28 = v26 - 1;
                            v29 = v28 & 0xd809f78b;
                            for (;;) {
                                v30 = v29 << 3;
                                v31 = *(uint32_u *)(((char *)(v27)) + v30);
                                if (__builtin_expect(!!(v31 == 0xd809f78b), 1)) {
                                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                                    v32 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                                    if ((int32_t)v32 < 0 || !((*(uint32_u *)(((char *)(v25)) + ((uint64_t)(v32 >> 5) << 2) + 24) >> (v32 & 0x1f)) & 1)) break;
                                    sub_14575abb0(v2, ((char *)((void *)v15)) + 160, v14);
                                    break;
                                }
                                if (v31 == 0) break;
                                v29 = (uint32_t)((v30 + 8) >> 3) & v28;
                            }
                        }
                    }
                }
            }
        }
    }
L_b11:
    v33 = (struct s_1413f98f0_34 *)sub_1451cada0(v2->f0x9c_32);
    if (v33 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v14 != 0), 1)) {
        v33->f0x15d8_8 = 1;
    } else if (*(uint32_u *)(a2->f0x10_64 + 4) != 9) {
        sub_1413f9c30(((struct s_140b1cbb0_0 *)(v33->f0x15b0_64))); return;
    }
    return;
}

void sub_1413f9c30(struct s_14575ab90_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_14575ab90(a1, 1.0f); return;
    }
    return;
}

void sub_1413f9c50(struct class_1463445a0 *a1)
{
    struct s_1413f9c50_32 *v1;
    uint32_t v2, v4;
    struct s_1413f9c50_33 *v3;
    void *v5;
    uint64_t v6;
    struct s_140264ac0_0 *v7;
    uint8_t local_19;

    v1 = (struct s_1413f9c50_32 *)a1->f0x10_64;
    a1->f0x375_8 = 1;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1413f9c50_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (void *)v3->f0x1e68_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            *(uint8_t *)(((char *)(v5)) + 28) = 0;
            *(uint8_t *)(((char *)(v5)) + 20) = 0;
            v4 = v1->f0x9c_32;
        }
    }
    v6 = sub_144e6ea40(v4);
    if (v6 != 0) {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
        local_19 = 0;
        sub_140264ac0(v7, 0x4fa9de84, &local_19, 1);
        a1->f0x3d8_8 = 0;
    }
    return;
}

void sub_1413f9cd0(struct class_1463445a0 *a1)
{
    uint32_t v1, v9, v14;
    struct s_1413f9cd0_32 *v2;
    struct s_1413f9cd0_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v13, v15;
    bool v8;
    void *v11, *v12;
    struct s_140264ac0_0 *v16;
    uint8_t local_19;

    v1 = a1->f0x1e0_32;
    v2 = (struct s_1413f9cd0_32 *)a1->f0x10_64;
    if ((v1 >> 22) & 1) {
        a1->f0x1e0_32 = v1 & 0xffbfffff;
    }
    if (sub_144edcc30(v2, 0) == 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146344b20 *)((struct class_146344b20 *)v12))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            if (__builtin_expect(!!((uint8_t)sub_1449923b0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
                v13 = ((uint64_t)(sub_144e371c0(v2->f0x9c_32)));
                if (v13 != 0 && (*(uint8_t *)(v13 + 99) & 2) == 0) {
                    *(uint8_t *)(v13 + 98) = 1;
                }
            }
            v14 = v2->f0x9c_32;
            if ((uint8_t)sub_145440dc0(v14) != 0) {
                return;
            }
            v15 = sub_144e6ea40(v14);
            if (v15 == 0) {
                return;
            }
            v16 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v15)));
            local_19 = 1;
            sub_140264ac0(v16, 0x4fa9de84, &local_19, 0x8000);
            a1->f0x3d8_8 = 1;
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
