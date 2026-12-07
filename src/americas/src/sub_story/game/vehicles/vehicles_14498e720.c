#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14498e720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f83460.h"
#include "americas/src/sub_story/game/stats/stats_14205e950.h"
#include "americas/src/sub_story/game/audio/audio_14205f6d0.h"
#include "americas/src/sub_story/game/network/network_14205fc20.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14498e720(void *a1)
{
    struct s_14498e720_32 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    v2 = (void *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return v2;
    }
    return sub_14498e760(v2 + 1232, v1);
}

uint64_t sub_14498e760(struct s_14498e760_0 *a1, struct s_14498e760_1 *a2)
{
    uint32_t v1, v12, v15, v16, v17, v19, v24, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43, v45;
    uint64_t v2, v9, v11, v22, v37, v42;
    void *v3, *v8, *v44;
    struct s_14498e760_33 *v4;
    bool v5;
    struct s_14498e760_34 *v6;
    uint8_t v7, v18, v23, v46;
    struct s_14498e760_35 *v10;
    struct s_14498e760_36 *v13;
    int32_t v14;
    struct s_141a41f10_0 *v20;
    struct s_14498e760_40 *v21;
    struct s_14498e760_37 *v25;
    struct s_14498e760_41 *v26;
    struct s_14498e760_42 *v27;
    struct s_141466e70_1 *v28;
    struct s_14498e760_44 *v29;
    struct s_14498e760_45 *v30;
    struct s_14498e760_46 *v31;
    uint8_t local_98;
    uint8_t local_85;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    v2 = sub_1451cada0(v1);
    v3 = (void *)sub_1450e1520(v1);
    v4 = (struct s_14498e760_33 *)sub_144e58940(v1);
    if (v4 == NULL || v4->f0x30_8 != 2) {
        v4 = NULL;
    }
    if (a1->f0x74_32 == 2) {
        if ((uint8_t)sub_145269790(v1) == 0) {
            if ((uint8_t)sub_1401eaa10(v1) == 0) goto L_b7;
        }
        sub_14187e560(v1);
    }
L_b7:
    v5 = v3 == NULL;
    if (!v5) {
        v6 = (struct s_14498e760_34 *)sub_144dd7540(a2->f0x9c_32);
        if (v6 == NULL || (v6->f0x14_8 & 8) == 0) {
            if (v4 == NULL) {
                v7 = 0;
                goto L_b23;
            }
            v8 = (void *)sub_144eb3780(v4->f0x9c_32);
            if (v8 != NULL) {
                v9 = sub_1450e1d70(v8, a2);
                if (a1->f0x74_32 == 1) {
                    if ((uint8_t)sub_14205fc20(a2, v4, (uint32_t)v9) != 0) {
                        if ((uint8_t)sub_1409713a0(v4, (uint32_t)v9) == 0) {
                            if (sub_140fe0260(v4->f0x9c_32, a2) == 0) goto L_b18;
                        }
                        v10 = (struct s_14498e760_35 *)sub_14166aa10(a2);
                        if (v10 != NULL) {
                            if ((int32_t)v10->f0x14c0_32 < 0) {
                                if ((a1->f0x74_32 & 0xfffffffe) != 2) {
                                    sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952), v3);
                                }
                                *(uint64_u *)local_78 = 0x300000002;
                                *(uint8_t *)&local_78[12] = 0;
                                *(uint32_u *)&local_78[8] = 0;
                                *(uint16_u *)&local_78[13] = 257;
                                *(uint32_u *)&local_78[15] = 0;
                                *(uint16_u *)&local_78[19] = 0;
                                *(uint128_u *)&local_78[24] = 0;
                                *(uint64_u *)&local_78[40] = 0;
                                v11 = sub_141463af0(v3 + 16, 1, local_78);
                                return v11;
                            }
                        }
                    }
                }
            }
        L_b18:
            v7 = 0;
            goto L_b20;
        }
    }
    v7 = v3 != NULL;
    if (v4 != NULL) {
    L_b20:
        v12 = a1->f0x80_32;
        if ((v12 >> 24) & 1) {
            a1->f0x80_32 = v12 & 0xfeffffff;
            *(ptr_u *)local_78 = &local_48;
            local_48 = (uint64_t)v4;
            *(ptr_u *)&local_78[8] = (void *)sub_143851ea0;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_78);
        }
    }
L_b23:
    v13 = (struct s_14498e760_36 *)sub_144dd7540(a2->f0x9c_32);
    v14 = v13->f0x10_32;
    if (v14 <= -1) {
        v13->f0x10_32 = (uint32_t)v14 & 0x7fffffff;
        if ((v13->f0x28_64 | v13->f0x18_64) != 0) {
            ((fn_t)v13->f0x30_64)((void *)v13 + 24, 31);
        }
    }
    v15 = v13->f0x14_32;
    if (((uint8_t)v15 & 1) == 0) {
        v16 = v15;
    } else {
        v17 = v15 & 0xfffffffe;
        v13->f0x14_32 = v17;
        if ((v13->f0x28_64 | v13->f0x18_64) == 0) {
            v16 = v17;
        } else {
            ((fn_t)v13->f0x30_64)((void *)v13 + 24, 32);
            v16 = v13->f0x14_32;
        }
    }
    if ((v16 >> 10) & 1) {
        v13->f0x14_32 = v16 & 0xfffffbff;
        if ((v13->f0x28_64 | v13->f0x18_64) != 0) {
            ((fn_t)v13->f0x30_64)((void *)v13 + 24, 42);
        }
    }
    if ((uint8_t)sub_14205f6d0(a2) == 0) {
        v18 = 1;
        if ((uint8_t)sub_14205e950(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
            if (v2 == 0) goto L_b50;
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) goto L_b50;
            v19 = v13->f0x10_32;
            local_84 = v19;
            local_85 = !((v19 >> 28) & 1);
            v20 = (struct s_141a41f10_0 *)(v2 + 5136);
            v21 = (struct s_14498e760_40 *)sub_140fba6c0(v20, 0);
            v22 = v21->f0x0_64;
            local_80 = (uint64_t)v21;
            v23 = (v21->f0x8_64 != 0) & (v22 != 0) & local_85;
            if ((uint8_t)sub_141137350(v13->f0x8_64) != 0) {
                if ((~v23 & !((local_84 >> 21) & 1)) == 0) goto L_b48;
                goto L_b50;
            }
            if ((local_84 >> 21) & 1) {
                if (v23 == 0) goto L_b50;
                v24 = v13->f0x10_32;
                if ((v24 >> 28) & 1) goto L_b50;
                v13->f0x10_32 = v24 | 0x10000000;
                if ((v13->f0x28_64 | v13->f0x18_64) == 0) goto L_b50;
                ((fn_t)v13->f0x30_64)((void *)v13 + 24, 28);
                goto L_b50;
            }
            if (a1->f0x74_32 != 1) goto L_b50;
            if ((v13->f0x13_8 & 0x10) == 0 && (int8_t)v13->f0x14_8 > -1) goto L_b50;
            v25 = (struct s_14498e760_37 *)local_80;
            if (v25->f0x0_64 == 0 || v25->f0x8_64 == 0) goto L_b50;
            v26 = (struct s_14498e760_41 *)sub_140c59a30(a2->f0x9c_32, v25);
            if (v26 == NULL) goto L_b50;
            v27 = (struct s_14498e760_42 *)v26->f0x78_64;
            if (v27 == NULL) goto L_b50;
            v28 = (struct s_141466e70_1 *)v27->f0x28_64;
            if (v28 == NULL) goto L_b50;
            if ((uint8_t)sub_141097480(v28, a2) != 0) goto L_b50;
            *(uint32_u *)local_78 = 0;
            *(uint128_u *)&local_78[5] = 0;
            *(uint8_t *)&local_78[21] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_78[24] = 1;
            *(uint8_t *)&local_78[4] = 0;
            *(uint8_t *)&local_78[12] = 1;
            v29 = (struct s_14498e760_44 *)sub_141323920(a2, local_78);
            if (v29 == NULL) goto L_b50;
            v30 = (struct s_14498e760_45 *)v29->f0x78_64;
            if (v30 == NULL) goto L_b50;
            v31 = (struct s_14498e760_46 *)v30->f0x28_64;
            if (v31 == NULL || (*(uint8_t *)(v31->f0x10_64 + 840) & 0x10) == 0) goto L_b50;
            local_98 = 0;
            sub_141a41f10(v20, (void *)v29 + 32, 0, 1);
            goto L_b50;
        }
        v32 = v13->f0x10_32;
        if (!((v32 >> 28) & 1)) goto L_b45;
        v33 = v32;
    } else {
        v34 = v13->f0x10_32;
        v35 = v13->f0x14_32;
        v36 = v34 & 0x10000000;
        if (v36 != 0) {
            if ((v35 >> 14) & 1) {
                v33 = v34;
                goto L_b43;
            }
            v37 = 0x4000;
        } else {
            v38 = v35 & 0x80;
            if ((uint8_t)((v35 >> 14) & 1) == (uint8_t)(v38 >> 7)) goto L_b45;
            v37 = v38 << 7;
        }
        v13->f0x14_32 = (v35 & 0xffffbfff) | (uint32_t)v37;
        if ((v13->f0x28_64 | v13->f0x18_64) == 0) {
            v39 = v36;
            v33 = v34;
        } else {
            ((fn_t)v13->f0x30_64)((void *)v13 + 24, 46, v37);
            v40 = v13->f0x10_32;
            v39 = v40 & 0x10000000;
            v33 = v40;
        }
        if (v39 == 0) goto L_b45;
    }
L_b43:
    v13->f0x10_32 = v33 & 0xefffffff;
    if ((v13->f0x28_64 | v13->f0x18_64) != 0) {
        ((fn_t)v13->f0x30_64)((void *)v13 + 24, 28);
    }
L_b45:
    if (v2 == 0 || (v13->f0x13_8 & 0x10) != 0) {
        v18 = 0;
        goto L_b50;
    }
    v20 = (struct s_141a41f10_0 *)(v2 + 5136);
    v18 = 0;
L_b48:
    sub_141f83460(v20, 0);
L_b50:
    v41 = a1->f0x74_32;
    if ((v7 | ((v41 == 2) | v5)) != 0) {
        v42 = v41;
    } else {
        v43 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v43) != 0) {
            v44 = (void *)sub_14050d320(a2->f0x20_64, v43, 0, 1, 0);
            if (v44 != NULL) {
                if ((uint8_t)sub_1450e1330(v44, 4) != 0) {
                    v45 = v13->f0x14_32;
                    if ((int8_t)v45 >= 0) {
                        v13->f0x14_32 = v45 | 0x80;
                        if ((v13->f0x28_64 | v13->f0x18_64) != 0) {
                            ((fn_t)v13->f0x30_64)((void *)v13 + 24, 39);
                        }
                    }
                }
            }
        }
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952), v3);
        v42 = a1->f0x74_32;
    }
    v46 = (uint32_t)v42 == 1;
    if ((v18 & ((a1->f0x78_32 != 1) & v46)) != 1) {
        return (v42 & 0xffffffffffffff00) | v46;
    }
    sub_1407f31c0(local_78);
    *(uint64_u *)&local_78[4] = 0x200000003;
    v11 = sub_1416a3280(v13, local_78);
    return v11;
}
