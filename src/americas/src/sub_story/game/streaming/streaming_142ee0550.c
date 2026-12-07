#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/scene/scene_141011b00.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0a60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142ee0550(struct s_142ee0550_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_142ee0550_33 *v1;
    struct s_142ee0550_34 *v2;
    uint64_t v3, v14, v16, v17, v18, v21, v23, v24, v26, v28, v29, v35, v36, v40, v42, v43, v44, v45,
        v47, v48, v49, v50, v52, v53, v55, v56, v57, v58, v60, v61, v62, v64;
    uint32_t v4, v8, v27, v37, v38;
    void *v5, *v15, *v19, *v20, *v31, *v54, *v59, *v63;
    struct s_142ee0550_35 *v6;
    struct s_142ec2460_0 *v7;
    struct s_1413b3f10_0 *v9;
    uint16_t v10, v12, v13, v25;
    struct s_142ee0550_37 *v11;
    struct s_142ee0550_38 *v22;
    uint8_t v30;
    struct s_141011b00_0 *v32;
    struct s_142ee0550_39 *v33;
    struct s_142ee0550_40 *v34;
    bool v39, v46;
    struct s_142ee0550_41 *v41;
    struct s_142ee0550_42 *v51;
    uint64_t local_2d8;
    uint8_t local_2d0;
    uint32_t local_2c8;
    uint16_t local_2ba;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint8_t local_291[57];
    uint64_t local_258;
    uint8_t local_250[15];
    uint8_t local_241[249];
    uint8_t local_148[15];
    uint8_t local_139[249];

    v1 = (struct s_142ee0550_33 *)a9;
    v2 = (struct s_142ee0550_34 *)a8;
    if (a1->f0x10_16 == 0) {
        v3 = v1->f0x20_64;
        if (v3 == 0) {
            v4 = *(uint32_u *)&g_14ab3cd80;
        } else {
            v5 = (void *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
            ((fn_t)v3)(v5, a3);
            v4 = *(uint32_u *)&g_14ab3cd80;
        }
    } else {
        v6 = (struct s_142ee0550_35 *)a10;
        v7 = (struct s_142ec2460_0 *)sub_1404dd470(*(uint32_u *)(a3 + 156));
        if (v7 != NULL) {
            v8 = a7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = (struct s_1413b3f10_0 *)sub_142ec2410(v7, v8, 0, 0);
            local_258 = (uint64_t)v9;
            if (v9 != NULL) {
                v10 = a1->f0x10_16;
                local_2a8 = (uint64_t)a2;
                v11 = (struct s_142ee0550_37 *)a5;
                *(ptr_u *)&local_291[49] = v7;
                if (v11->f0xa_16 >= v10) {
                    v12 = v10;
                } else {
                    v13 = v11->f0x8_16;
                    v14 = (uint32_t)v10 << 5;
                    local_2b0 = v11->f0x0_64;
                    local_2b8 = sub_144d9c140(8, v14);
                    if (v13 != 0) {
                        v15 = (void *)local_2b0;
                        v16 = (uint32_t)v13 << 5;
                        v17 = 0;
                        for (;;) {
                            v18 = local_2b8 + v17;
                            if (v18 != 0) {
                                v19 = v15 + v17;
                                *(uint64_u *)(v18 + 16) = *(uint64_u *)(v19 + 16);
                                v20 = (void *)local_2b8;
                                *(uint128_u *)v18 = *(uint128_u *)v19;
                                *(uint32_u *)(v20 + v17 + 24) = *(uint32_u *)(v19 + 24);
                            }
                            v17 = v17 + 32;
                            if (v16 == v17) break;
                        }
                    }
                    local_2ba = v10;
                    if (v13 != v10) {
                        v21 = (uint32_t)v13 << 5;
                        v22 = (struct s_142ee0550_38 *)(local_2b8 + v21);
                        v23 = v14 - v21;
                        do {
                            if (v22 != NULL) {
                                v22->f0x0_32 = 0;
                                v22->f0x4_16 = 0;
                                sub_1450e1440((void *)v22 + 8, 0);
                                v22->f0x18_32 = 0;
                            }
                            v22 = (void *)v22 + 32;
                            v23 = v23 - 32;
                        } while (v23 != 0);
                    }
                    v24 = local_2b0;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    v25 = local_2ba;
                    v26 = local_2b8;
                    v11->f0xa_16 = v25;
                    v11->f0x0_64 = v26;
                    v12 = v25;
                }
                v11->f0x8_16 = v12;
                v27 = a7;
                if (a1->f0x10_16 != 0) {
                    v28 = 0;
                    v29 = 0;
                    do {
                        v30 = a6;
                        v31 = (void *)(v11->f0x0_64 + v29);
                        *(uint16_u *)(v31 + 4) = v28;
                        v32 = *(ptr_u *)(a1->f0x8_64 + (v28 << 3));
                        local_2d0 = v30;
                        local_2c8 = v27;
                        local_2d8 = (uint64_t)v9;
                        sub_141011b00(v32, a3, a4, v31);
                        v28 = v28 + 1;
                        v29 = v29 + 32;
                    } while (v28 < a1->f0x10_16);
                }
                v33 = *(ptr_u *)&g_14abb6918;
                v34 = (struct s_142ee0550_40 *)a9;
                v35 = v33->f0x8_32;
                v36 = v34->f0x28_64;
                v37 = (uint32_t)((a3 - v33->f0x0_64) / v35) & 0x1ffff;
                v38 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                v39 = v36 == 0;
                if (!v39) {
                    ((fn_t)v36)((uint64_t)local_291 & 0xfffffffffffffff0, ((uint64_t)v34 + 15) & 0xfffffffffffffff0, v35);
                }
                v40 = v34->f0x20_64;
                v41 = (struct s_142ee0550_41 *)a10;
                *(uint64_u *)&local_291[17] = v40;
                *(uint64_u *)&local_291[25] = v36;
                v42 = v34->f0x30_64;
                v43 = (uint64_t)local_139 & 0xfffffffffffffff0;
                *(uint64_u *)&local_291[33] = v42;
                *(uint32_u *)&local_291[41] = v38;
                if (v43 != 0) {
                    if (!v39) {
                        ((fn_t)v36)(v43, (uint64_t)local_291 & 0xfffffffffffffff0);
                        v40 = *(uint64_u *)&local_291[17];
                        v42 = *(uint64_u *)&local_291[33];
                    }
                    *(uint64_u *)(v43 + 32) = v40;
                    *(uint64_u *)(v43 + 40) = v36;
                    *(uint64_u *)(v43 + 48) = v42;
                    *(uint32_u *)(v43 + 56) = *(uint32_u *)&local_291[41];
                }
                *(ptr_u *)&local_139[225] = (void *)sub_142ee0a60;
                *(ptr_u *)&local_139[233] = (void *)sub_1413b4190;
                *(ptr_u *)&local_139[241] = (void *)sub_1413b4170;
                sub_1413b3f10(v9, local_148, 0, 0);
                v44 = *(uint64_u *)&local_291[33];
                if (v44 != 0) {
                    ((fn_t)v44)((uint64_t)local_291 & 0xfffffffffffffff0);
                }
                v45 = v41->f0x28_64;
                v46 = v45 == 0;
                if (!v46) {
                    ((fn_t)v45)((uint64_t)local_291 & 0xfffffffffffffff0, ((uint64_t)v41 + 15) & 0xfffffffffffffff0);
                }
                v47 = v41->f0x20_64;
                v48 = (uint64_t)local_241 & 0xfffffffffffffff0;
                *(uint64_u *)&local_291[17] = v47;
                *(uint64_u *)&local_291[25] = v45;
                v49 = v41->f0x30_64;
                *(uint64_u *)&local_291[33] = v49;
                *(uint32_u *)&local_291[41] = v38;
                if (v48 != 0) {
                    if (!v46) {
                        ((fn_t)v45)(v48, (uint64_t)local_291 & 0xfffffffffffffff0);
                        v47 = *(uint64_u *)&local_291[17];
                        v49 = *(uint64_u *)&local_291[33];
                    }
                    *(uint64_u *)(v48 + 32) = v47;
                    *(uint64_u *)(v48 + 40) = v45;
                    *(uint64_u *)(v48 + 48) = v49;
                    *(uint32_u *)(v48 + 56) = *(uint32_u *)&local_291[41];
                }
                *(ptr_u *)&local_241[225] = (void *)sub_142ee0ad0;
                *(ptr_u *)&local_241[233] = (void *)sub_142ee0b40;
                *(ptr_u *)&local_241[241] = (void *)sub_142ee0b90;
                sub_1413b3f10(v9, local_250, 0, 0);
                v50 = *(uint64_u *)&local_291[33];
                if (v50 != 0) {
                    ((fn_t)v50)((uint64_t)local_291 & 0xfffffffffffffff0);
                }
                sub_140daaba0(*(uint64_u *)&local_291[49], &local_2a0, &local_258);
                v51 = (struct s_142ee0550_42 *)local_258;
                v2 = (struct s_142ee0550_34 *)a8;
                if (v51 == NULL || v51->f0xec_32 == 0) {
                    v52 = v41->f0x20_64;
                    a2 = (void *)local_2a8;
                    if (v52 == 0) {
                        v53 = (uint64_t)&g_14ab3cd80;
                        v4 = *(uint32_u *)v53;
                        goto L_b48;
                    }
                    v54 = (void *)(((uint64_t)v41 + 15) & 0xfffffffffffffff0);
                    v55 = (uint64_t)&g_14ab3cd80;
                    ((fn_t)v52)(v54, a3);
                } else {
                    v56 = sub_144fc2ca0(local_2a0);
                    a2 = (void *)local_2a8;
                    if ((uint8_t)v56 == 0) {
                        v57 = v2->f0x50_64;
                        if (v57 == 0) {
                            v58 = (uint64_t)&local_2a0;
                            v4 = *(uint32_u *)v58;
                            goto L_b48;
                        }
                        v59 = (void *)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
                        v60 = (uint64_t)&local_2a0;
                        v61 = (uint64_t)&local_2a0;
                        ((fn_t)v57)(v59, v60);
                        v4 = *(uint32_u *)v61;
                        goto L_b48;
                    }
                    v55 = (uint64_t)&local_2a0;
                }
                v4 = *(uint32_u *)v55;
                goto L_b48;
            }
        }
        v62 = v6->f0x20_64;
        if (v62 == 0) {
            v4 = *(uint32_u *)&g_14ab3cd80;
        } else {
            v63 = (void *)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
            ((fn_t)v62)(v63, a3);
            v4 = *(uint32_u *)&g_14ab3cd80;
        }
    }
L_b48:
    *(uint32_u *)a2 = v4;
    v64 = v2->f0x60_64;
    if (v64 != 0) {
        ((fn_t)v64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    return;
}
