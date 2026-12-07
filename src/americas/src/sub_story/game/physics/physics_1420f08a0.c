#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f08a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140340b60.h"
#include "americas/src/sub_story/game/vfx/vfx_140411ce0.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1420f08a0(struct s_1420f08a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1420f08a0_33 *v1;
    struct s_1420f08a0_34 *v2;
    struct s_14005b720_0 *v3;
    uint16_t v4, v17, v20, v22, v29, v32;
    uint64_t v5, v11, v15, v19, v30, v33, v35;
    uint32_t v6, v7, v8, v9, v10, v18, v21, v24, v28, v31, v34, v36;
    struct s_1420f08a0_36 *v12;
    uint8_t v13, v25;
    v256_t v14;
    struct s_1420f08a0_37 *v16, *v26;
    void *v23;
    struct s_1420f08a0_38 *v27;
    uint16_t local_214a;
    uint64_t local_2148;
    uint64_t local_2140;
    uint64_t local_2138;
    uint8_t local_2130[17];
    uint8_t local_2118[208];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = (struct s_1420f08a0_33 *)a1->f0x48_64;
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = (struct s_14005b720_0 *)a1->f0x88_64;
    v4 = v1->f0x14_32;
    v5 = sub_1451f7160(a1);
    v6 = atomic_add32((uint64_t)a3, 1);
    if (v6 >= v4) {
        return;
    }
    local_2138 = v5;
    v7 = v6;
    v8 = a2;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(v1->f0x18_64 + ((uint64_t)(v7 & 0xffff) << 2));
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((v10 & 0xffff) << 4);
        if (*(uint16_u *)(v11 + 8) == (uint16_t)(v10 >> 16)) {
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                v13 = v12->f0x156_8;
                local_2148 = (uint64_t)v2;
                if (v13 != 1) {
                    v2 = (struct s_1420f08a0_34 *)local_2148;
                    v8 = v8;
                } else {
                    v14 = *(v256_u *)((void *)v12 + 144);
                    v15 = local_2148;
                    local_214a = v12->f0x10_16;
                    v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)&local_2118[128] = 6;
                    *(v256_u *)local_2118 = v14;
                    *(uint64_u *)&local_2118[144] = 0xffffffffffffffff;
                    *(uint64_u *)&local_2118[152] = 0;
                    *(uint64_u *)&local_2118[160] = 0xffffffffffffffff;
                    *(uint64_u *)local_2130 = v15;
                    *(uint16_u *)&local_2118[176] = 1;
                    *(ptr_u *)&local_2118[200] = local_2048;
                    *(uint64_u *)&local_2118[192] = 1024;
                    *(uint8_t *)&local_2118[168] = 14;
                    *(uint32_u *)&local_2118[172] = v8;
                    *(ptr_u *)&local_2130[8] = local_2118;
                    v17 = v16->f0x13a0_16;
                    v18 = (uint32_t)v17 + 1;
                    v16->f0x13a0_16 = v18;
                    if (v17 != 0) {
                    } else {
                        sub_1400716e0(&g_14aad4568);
                    }
                    if (v16->f0x12e8_16 == 0) {
                        v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        local_2140 = v19;
                        v20 = *(uint16_u *)v19;
                        if (v20 != 0) {
                            v21 = v20;
                            v22 = 1;
                        } else {
                            sub_1400716e0(&g_14a95deb8);
                            v21 = *(uint16_u *)local_2140;
                            v22 = (uint32_t)v16->f0x12e8_16 + 1;
                        }
                        v23 = (void *)local_2140;
                        v24 = v21 + 2;
                        v16->f0x12e8_16 = v22;
                        *(uint16_u *)v23 = v24;
                        v25 = 1;
                    } else {
                        v25 = 0;
                    }
                    v8 = v8;
                    v26 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    *(uint8_t *)&local_2130[16] = v25;
                    if ((v26->f0x13a4_16 | v26->f0x13a2_16) != 0) {
                        sub_1444412e0(*(uint64_u *)(local_2148 + 0x141a8));
                    }
                    v2 = (struct s_1420f08a0_34 *)local_2148;
                    v27 = (struct s_1420f08a0_38 *)sub_1453b1570(v2->f0x141a8_64, local_2118);
                    if (v27 != NULL) {
                        if (local_2138 == 0) {
                            do {
                                if (v27->f0x156_8 == 1) {
                                    v28 = v27->f0x10_32;
                                    v29 = *(uint16_u *)(v1->f0x8_64 + ((uint64_t)(uint16_t)v28 << 1));
                                    if (v29 >= (uint16_t)v1->f0x14_32 || *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v29 << 2)) != v28 || local_214a >= (uint16_t)v28) goto continue_b31;
                                    v30 = v28;
                                } else {
                                    v30 = v27->f0x10_16;
                                }
                                v9 = v9 + (uint8_t)sub_14005b720(v3, a1->f0xc0f8_64, local_214a, v30);
                            continue_b31:
                                v27 = (struct s_1420f08a0_38 *)sub_140740520(local_2118);
                            } while (v27 != NULL);
                        } else {
                            do {
                                if (v27->f0x156_8 == 1) {
                                    v31 = v27->f0x10_32;
                                    v32 = *(uint16_u *)(v1->f0x8_64 + ((uint64_t)(uint16_t)v31 << 1));
                                    if (v32 >= (uint16_t)v1->f0x14_32 || *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v32 << 2)) != v31 || local_214a >= (uint16_t)v31) goto continue_b17;
                                    v33 = v31;
                                } else {
                                    v33 = v27->f0x10_16;
                                }
                                if ((uint8_t)sub_14005b720(v3, a1->f0xc0f8_64, local_214a, v33) == 0) goto continue_b17;
                                v34 = v9 + 1;
                                if (v34 > 4) {
                                    sub_1450f6b70(local_2138);
                                    v9 = 0;
                                } else {
                                    v9 = v34;
                                }
                            continue_b17:
                                v27 = (struct s_1420f08a0_38 *)sub_140740520(local_2118);
                            } while (v27 != NULL);
                        }
                    }
                    sub_140740bc0(local_2130);
                    *(uint32_u *)&local_2118[196] = 0;
                    v35 = *(uint64_u *)&local_2118[200];
                    if ((uint64_t)local_2048 != v35 && v35 != 0) {
                        sub_144d9c130(v35);
                    }
                }
            }
        }
        v36 = atomic_add32((uint64_t)a3, 1);
        if (v36 >= v4) break;
        v7 = v36;
    }
    return;
}
