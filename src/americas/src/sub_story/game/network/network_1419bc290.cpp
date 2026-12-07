#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bc290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147a70.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_14139e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_1419bc810.h"
#include "americas/src/sub_story/game/peds/peds_141a79ab0.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/peds/peds_141a79e30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/peds/peds_145a735b0.h"

void sub_1419bc290(struct s_1419bc290_0 *a1, struct s_1419bc290_1 *a2, uint32_t a3)
{
    uint32_t v1, v12, v14, v19, v20, v26, v28, v34, v41, v44, v45;
    void *v2, *v3, *v6, *v21, *v22, *v23, *v37, *v38, *v47, *v48, *v50;
    uint64_t v4, v5, v30, v31, v32, v35, v40, v46;
    struct class_1466ca950 *v7;
    struct class_14665f830 *v8;
    struct class_146216120 *v9;
    struct s_1419bc290_39 *v10;
    uint128_t v11;
    struct s_141147a70_0 *v13;
    struct s_1419bc290_32 *v15;
    struct s_1419bc290_33 *v16, *v17;
    struct s_1419bc290_38 *v18;
    uint16_t v24, v25, v27, v42, v43;
    struct s_1419bc290_34 *v29;
    bool v33;
    uint8_t v36;
    struct s_1419bc290_35 *v39;
    struct s_1419bc290_37 *v49;
    uint8_t local_a8[60];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a3) {
        if (v4 == 4) {
            return;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    }
    v5 = v1 - 1;
    v6 = ((char *)(v2)) + (v5 << 2);
    if (v6 != v3) {
        *(uint32_u *)v3 = *(uint32_u *)v6;
        v5 = a1->f0x6c_32 - 1;
    }
    a1->f0x6c_32 = v5;
    if (a1->f0x60_32 == 1) {
        sub_1419bc7d0(a2->f0x9c_32, ((uint64_t)(v6)));
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0 && a1->f0x93_8 == 1) {
        v7 = (struct class_1466ca950 *)sub_14130ca10();
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_58);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), local_58);
        ((struct class_1466ca950 *)(v7))->ctor(((struct s_14048a690_39 *)(local_a8)));
        sub_141a79ab0(v7, 3, 26);
        v8 = (struct class_14665f830 *)sub_14130ca10();
        if (v8 == NULL) {
            v9 = (struct class_146216120 *)sub_140871a00();
            if (v9 == NULL) goto L_b9;
        } else {
            ((struct class_14665f830 *)(v8))->ctor_3(v7);
            v9 = (struct class_146216120 *)sub_140871a00();
            if (v9 == NULL) {
                sub_14139e5a0(v8);
                v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                sub_1455060a0(v10, v8);
                if (v10->f0x18_64 == 0) goto L_b9;
                sub_140189080(v10, v8);
                goto L_b9;
            }
        }
        sub_145541130();
        v11 = *(uint128_u *)&g_14ab767a0;
        *(ptr_u *)local_a8 = local_a8;
        *(uint32_u *)&local_a8[8] = 0;
        *(uint32_u *)&local_a8[24] = 0;
        *(uint8_t *)&local_a8[28] = 0;
        *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
        *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_a8[32] = v11;
        *(uint32_u *)&local_a8[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
        ((struct class_146216120 *)(v9))->ctor(3, ((struct s_1400016d0_33 *)(v8)), 0, 405, ((uint64_t)(local_a8)), 0, 0, 0);
        sub_140871790(a2->f0x9c_32, v9);
    }
L_b9:
    v12 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed28b0(v12) != 0) {
        v13 = (struct s_141147a70_0 *)sub_144e371c0(v12);
        if (v13 == NULL) {
            v14 = v12;
        } else {
            sub_141147a70(v13, a1->f0x60_32 == 0);
            v14 = a2->f0x9c_32;
        }
    } else {
        v14 = v12;
    }
    v15 = (struct s_1419bc290_32 *)sub_144fab120(v14);
    if (v15 != NULL) {
        v16 = (struct s_1419bc290_33 *)a1->f0x20_64;
        if (v15->f0x148_64 != (uint64_t)v16) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v17 = (struct s_1419bc290_33 *)v15->f0x148_64;
            if (v17 != NULL) {
                v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                v19 = v15->f0x140_16;
                v20 = v18->f0x8_32;
                v21 = (void *)v18->f0x28_64;
                v22 = (void *)v18->f0x0_64;
                v23 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v21)) + (v19 >> 3)) >> (v19 & 7)) & 1 ? v20 * v19 + (uint64_t)v22 : 0);
                v24 = *(uint16_u *)(((char *)(v23)) + 8);
                if (v24 == 0xffff) {
                    v25 = *(uint16_u *)(((char *)(v23)) + 10);
                    v17->f0x8_16 = v25;
                    v26 = v25;
                } else {
                    v27 = *(uint16_u *)(((char *)(v23)) + 10);
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v21)) + ((uint32_t)v24 >> 3)) >> ((uint32_t)v24 & 7)) & 1 ? (uint64_t)v22 + v20 * v24 : 0) + 10) = v27;
                    v26 = v27;
                }
                if ((uint16_t)v26 != 0xffff) {
                    v28 = (uint16_t)v26;
                    *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v21)) + (v28 >> 3)) >> (v26 & 7)) & 1 ? v28 * v18->f0x8_32 + v18->f0x0_64 : 0) + 8) = v24;
                }
                sub_145515410(v18, v23);
                if (v18->f0x18_64 != 0) {
                    sub_140189080(v18, v23);
                }
            }
            v15->f0x148_64 = (uint64_t)v16;
            if (v16 != NULL) {
                v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                v30 = v29->f0x20_64;
                for (;;) {
                    if ((uint32_t)v30 == -2) break;
                    v31 = *(uint32_u *)(v29->f0x0_64 + v29->f0x8_32 * (uint32_t)v30) | (v30 & 0xffffffff00000000);
                    v32 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v31);
                    v33 = v30 == v32;
                    if (v30 == v32) {
                        v34 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                        v35 = v29->f0x28_64 + ((uint32_t)v30 >> 3);
                        v36 = atomic_or8(v35, (uint8_t)((uint32_t)1 << ((uint8_t)v30 & 7)));
                        v37 = (void *)v29->f0x0_64;
                        if (v37 == NULL) break;
                        v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                        if (v29->f0x18_64 != 0) {
                            ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v29, v38, 1);
                        }
                        sub_1450cb0c0(((struct s_140123730_33 *)(v38)), ((char *)((void *)v15)) + 328, v16->f0x8_16);
                        v39 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                        v40 = v39->f0x0_64;
                        v41 = v39->f0x8_32;
                        v42 = ((uint64_t)v38 - v40) / v41;
                        v43 = v16->f0x8_16;
                        if (v43 != 0xffff) {
                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v39->f0x28_64 + ((uint32_t)v43 >> 3)) >> ((uint32_t)v43 & 7)) & 1 ? v40 + v41 * v43 : 0) + 8) = v42;
                        }
                        v16->f0x8_16 = v42;
                        v15->f0x140_16 = v42;
                        goto L_b23;
                    }
                    v30 = v33 ? v30 : v32;
                }
                __trap("bp");
            }
        L_b23:
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        if (a1->f0x40_32 >= 2 && a1->f0x60_32 == 1) {
            if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v15))))) + 60) == 1 && a1->f0x95_8 == 0) {
                sub_1419bc810(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                a1->f0xbc_8 = 1;
            }
        }
    }
    v44 = a1->f0x44_32;
    if (v44 == a1->f0x40_32) {
        v45 = v44 >> 1;
        ((void (*)(FD_ANYARGS))sub_145a735b0)(((char *)((void *)a1)) + 64, (v44 > 1 ? v45 : 1) + v44, (uint8_t)v45);
        v46 = a1->f0x44_32;
    } else {
        v46 = v44;
    }
    v47 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v46 + 1;
    if (v47 != NULL) {
        v48 = ((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 3);
        *(ptr_u *)v48 = a2;
        sub_1450caf90(a2, v48);
    }
    v49 = (struct s_1419bc290_37 *)a1->f0x98_64;
    if (v49 != NULL) {
        v50 = (void *)v49->f0x60_64;
        VCALL(v50, 11)(v50, v49, a2, 0xffffffff, 0);
    }
    return;
}

void sub_1419bc7d0(uint32_t a1, uint64_t a2)
{
    struct s_1415bd7a0_0 *v1;
    uint8_t local_10[16];

    v1 = (struct s_1415bd7a0_0 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        *(uint64_u *)&local_10[8] = 2;
        *(uint64_u *)local_10 = 0x3f000000bf800000;
        sub_1415bd7a0(v1, (a2 & 0xffffffffffffff00) | 1, ((uint64_t)(local_10)));
    }
    return;
}
