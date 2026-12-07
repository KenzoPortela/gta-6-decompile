#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404122f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145324230.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/scene/scene_14544a3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_1404122f0(struct s_1404122f0_0 *a1)
{
    void *v1, *v20, *v23, *v33, *v36, *v41, *v46;
    v256_t v2, v3;
    uint64_t v4, v10, v11, v18, v21, v22, v24, v26, v29, v39, v43, v45, v48, v50;
    uint32_t v5, v19, v38;
    struct s_1404122f0_33 *v6, *v7, *v16, *v31;
    uint8_t v8, v9;
    struct s_140740520_0 *v12;
    struct s_1404122f0_35 *v13;
    struct s_1404122f0_36 *v14;
    float v15, v37;
    uint16_t v17, v25, v27, v28, v30, v32, v35, v42, v47;
    struct s_1404122f0_38 *v34;
    struct s_1404122f0_40 *v40;
    struct s_1404122f0_37 *v44, *v49;
    uint64_t local_2280;
    uint64_t local_2278;
    uint64_t local_2270;
    uint64_t local_2268;
    uint8_t local_2260[16];
    uint8_t local_2248[272];
    uint8_t local_2138[208];
    uint8_t local_2068[8192];

    __chkstk();
    v1 = (void *)a1 + 1184;
    sub_145487a00(v1);
    a1->f0x4c0_64 = 0;
    sub_14544a3e0(v1);
    memcpy(local_2248, (void *)a1 + 1360, 144);
    v2 = *(v256_u *)((void *)a1 + 1232);
    *(v256_u *)&local_2248[176] = *(v256_u *)((void *)a1 + 1264);
    *(v256_u *)&local_2248[144] = v2;
    v3 = *(v256_u *)((void *)a1 + 1296);
    *(v256_u *)&local_2248[240] = *(v256_u *)((void *)a1 + 1328);
    *(v256_u *)&local_2248[208] = v3;
    v4 = *(uint64_u *)&g_14abbf348;
    v5 = a1->f0x8_32;
    if (v5 != 2) {
        v6 = (struct s_1404122f0_33 *)a1->f0x10_64;
        if (v6 != NULL) {
            if ((int32_t)v6->f0x0_32 >= 1) {
                if (v5 == 0) goto L_1404125b2;
                if (v5 != 1) goto L_1404123df;
                v6->f0x10_16 = 0;
                v6->f0x20_16 = 0;
                goto L_1404123df;
            }
        }
        if (v5 == 0) {
            v7 = (struct s_1404122f0_33 *)a1->f0x18_64;
            if (v7 != NULL && (int32_t)v7->f0x0_32 >= 1) goto L_1404125b2;
        }
        a1->f0x8_32 = 2;
    }
L_1404123df:
    v8 = a1->f0x493_8;
    v9 = a1->f0x48c_8;
    v10 = a1->f0x470_64;
    v11 = a1->f0x478_64;
    memcpy(local_2138, local_2248, 144);
    *(uint64_u *)&local_2138[144] = v10;
    *(uint64_u *)&local_2138[152] = 0;
    *(uint64_u *)&local_2138[160] = v11;
    *(uint8_t *)&local_2138[168] = v9;
    *(uint32_u *)&local_2138[172] = 0;
    *(uint8_t *)&local_2138[176] = 1;
    *(uint8_t *)&local_2138[177] = v8;
    *(ptr_u *)&local_2138[200] = local_2068;
    *(uint64_u *)&local_2138[192] = 1024;
    sub_1453b1680(local_2260, v4, local_2138);
    v12 = *(ptr_u *)&local_2260[8];
    v13 = (struct s_1404122f0_35 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2260 + 0x141a8), v12);
    if (v13 != NULL) {
        v14 = (struct s_1404122f0_36 *)sub_144febb80(a1);
        for (;;) {
            v15 = v14->f0x20_f32;
            v14->f0x24_f32 = v15;
            v14->f0x1c_16 = 0xffff;
            if (v15 == 3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b15;
            v16 = (struct s_1404122f0_33 *)a1->f0x10_64;
            v17 = v16->f0x10_16;
            if (v17 >= v16->f0x12_16) {
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v19 = (uint32_t)v17 - 1;
                    v20 = (void *)v16->f0x8_64;
                    v16->f0x10_16 = v19;
                    v16->f0x20_16 = *(uint16_u *)(v20 + ((uint64_t)(uint16_t)v19 << 3) + 4);
                    v18 = v19;
                }
            } else {
                v18 = v17;
            }
            v21 = v16->f0x20_16;
            v22 = v13->f0x10_32;
            v23 = (void *)v16->f0x8_64;
            v16->f0x10_16 = v18 + 1;
            *(uint64_u *)(v23 + ((uint64_t)(uint16_t)v18 << 3)) = (v21 << 32) | v22;
        continue_b15:
            sub_145324230(a1, local_2248, v13);
            v13 = (struct s_1404122f0_35 *)sub_140740520(v12);
            if (v13 == NULL) break;
        }
    }
    sub_140740bc0(local_2260);
    *(uint32_u *)&local_2138[196] = 0;
    v24 = *(uint64_u *)&local_2138[200];
    if ((uint64_t)local_2068 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    return a1->f0x4ba_16;
L_1404125b2:
    v25 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    if (v25 == 0) {
        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v27 = *(uint16_u *)v26;
        local_2268 = v26;
        *(uint16_u *)v26 = (uint32_t)v27 + 1;
        if (v27 == 0) {
            local_2278 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
        } else {
            local_2278 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_2268 = 0;
        local_2278 = 0;
    }
    v28 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v28 == 0) {
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v30 = *(uint16_u *)v29;
        local_2270 = v29;
        *(uint16_u *)v29 = (uint32_t)v30 + 1;
        if (v30 == 0) {
            local_2280 = (uint64_t)&g_14a95de00;
            sub_1400716e0(&g_14a95de00);
        } else {
            local_2280 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_2280 = 0;
        local_2270 = 0;
    }
    v31 = (struct s_1404122f0_33 *)a1->f0x18_64;
    if (v31 == NULL) {
        v31 = (struct s_1404122f0_33 *)a1->f0x10_64;
    }
    v32 = v31->f0x10_16;
    if (v32 != 0) {
        v33 = (void *)v31->f0x8_64;
        v34 = (struct s_1404122f0_38 *)sub_144febb80(a1);
        v35 = v32;
        v36 = v33;
        do {
            v37 = v34->f0x20_f32;
            v34->f0x24_f32 = v37;
            v34->f0x1c_16 = 0xffff;
            if (v37 == 3.4028235e38f) break;
            v38 = *(uint32_u *)v33;
            v39 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v38 << 4);
            if (*(uint16_u *)(v39 + 8) != (uint16_t)(v38 >> 16)) goto continue_b45;
            v40 = *(ptr_u *)v39;
            if (v40 == NULL) goto continue_b45;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)((void *)v40 + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b45;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v40->f0x156_8 & 0x1f)) & 1) {
                sub_145324230(a1, local_2248, v40);
                v35 = v31->f0x10_16;
                v36 = (void *)v31->f0x8_64;
            }
        continue_b45:
            v33 = v33 + 8;
        } while ((uint64_t)v33 != (uint64_t)v36 + ((uint64_t)v35 << 3));
    }
    if (v28 == 0) {
        v41 = (void *)local_2270;
        v42 = *(uint16_u *)v41;
        *(uint16_u *)v41 = v42 - 1;
        if (v42 == 1) {
            v43 = *(uint64_u *)(local_2280 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v44->f0x1440_8 = 1;
                v45 = sub_1400063f0();
                v44->f0x1438_64 = v45;
            } else {
                v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v45 != v43) {
                sub_1402c59f0(local_2280);
            }
        }
    }
    if (v25 != 0) {
        return a1->f0x4ba_16;
    }
    v46 = (void *)local_2268;
    v47 = *(uint16_u *)v46;
    *(uint16_u *)v46 = v47 - 1;
    if (v47 != 1) {
        return a1->f0x4ba_16;
    }
    v48 = *(uint64_u *)(local_2278 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v49 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v49->f0x1440_8 = 1;
        v50 = sub_1400063f0();
        v49->f0x1438_64 = v50;
    } else {
        v50 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v50 == v48) {
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(local_2278);
    return a1->f0x4ba_16;
}
