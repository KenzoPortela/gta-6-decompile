#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6c980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/camera/camera_14078c050.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145524fd0.h"
#include "americas/src/sub_story/game/scene/scene_14576ea50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddc70.h"
#include "americas/src/sub_story/game/audio/audio_145820570.h"
#include "americas/src/sub_story/game/peds/peds_145ccbad0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc210.h"

void sub_141d6c980(void)
{
    struct s_141d6c980_32 *v1;
    uint32_t v2, v4, v8, v9, v11, v16, v17, v19, v26, v29, v31, v36, v38, v45, v48, v51, v53, v58, v60,
        v67;
    uint64_t v3, v7, v10, v13, v18, v21, v34, v39, v41, v47, v56, v61, v63, v69;
    struct s_141d6c980_33 *v5;
    void *v6, *v12, *v20, *v27, *v28, *v37, *v40, *v44, *v46, *v49, *v50, *v59, *v62, *v66, *v68;
    struct s_141d6c980_34 *v14, *v15;
    struct s_141d6c980_35 *v22, *v23;
    uint16_t v24;
    struct s_141d6c980_36 *v25;
    struct s_141d6c980_37 *v30;
    bool v32, v54;
    int32_t v33, v55;
    uint8_t v35, v57;
    struct s_141d6c980_38 *v42, *v43;
    struct s_141d6c980_39 *v52;
    struct s_141d6c980_40 *v64, *v65;
    uint64_t local_2f0;
    uint8_t local_2e8[8];
    uint8_t local_2e0[24];
    uint8_t local_2c8[32];
    uint8_t local_2a8[96];
    uint8_t local_248[64];
    uint8_t local_200[42];
    uint8_t local_1c8[127];
    uint8_t local_148;

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_248, 0, 0);
    *(uint64_u *)&local_248[29] = 0;
    *(uint64_u *)&local_248[24] = 0;
    *(uint32_u *)&local_248[37] = 1;
    *(uint8_t *)&local_248[41] = 1;
    *(uint64_u *)&local_248[44] = 0;
    *(uint64_u *)&local_248[56] = 0;
    *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[16] = 0xffffffff000001d3;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 467) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_248);
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_145ccbad0(local_2c8);
    sub_145ccc210(local_2e0);
    *(ptr_u *)local_1c8 = local_2c8;
    *(uint64_u *)&local_1c8[8] = 0;
    *(uint32_u *)&local_1c8[120] = 0;
    *(uint32_u *)&local_1c8[123] = 0;
    local_148 = 0;
    sub_140643cd0();
    sub_14128bb70(&local_148, 256, v5, "zmt");
    sub_141621ae0(local_2e0, local_2e8, &local_148, local_1c8);
    sub_1457ddc70(local_2c8);
    sub_14576ea50(local_2a8);
    sub_1427cc940(&local_2a8[88]);
    sub_145524fd0(local_200);
    v8 = *(uint32_u *)&g_14a9e7ba0;
    v9 = *(uint32_u *)&g_14a9e7ba8;
    if (((v9 != 0) & (v8 != 0)) == 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)&g_14a9e7b98;
            v13 = v10 << 3;
            v14 = *(ptr_u *)(v12 + v13);
            if (v14 == NULL) goto continue_b12;
            do {
                v15 = (struct s_141d6c980_34 *)v14->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                v11 = v11 - 1;
                v14 = v15;
            } while (v14 != NULL);
            v12 = *(ptr_u *)&g_14a9e7b98;
        continue_b12:
            *(uint64_u *)(v12 + v13) = 0;
            v10 = v10 + 1;
        } while (v10 < v8 && v11 != 0);
    }
    *(uint32_u *)&g_14a9e7ba8 = 0;
    v16 = *(uint32_u *)&g_14a9e7bb8;
    v17 = *(uint32_u *)&g_14a9e7bc0;
    if (((v17 != 0) & (v16 != 0)) == 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = *(ptr_u *)&g_14a9e7bb0;
            v21 = v18 << 3;
            v22 = *(ptr_u *)(v20 + v21);
            if (v22 == NULL) goto continue_b19;
            do {
                v23 = (struct s_141d6c980_35 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v19 = v19 - 1;
                v22 = v23;
            } while (v22 != NULL);
            v20 = *(ptr_u *)&g_14a9e7bb0;
        continue_b19:
            *(uint64_u *)(v20 + v21) = 0;
            v18 = v18 + 1;
        } while (v18 < v16 && v19 != 0);
    }
    v24 = *(uint16_u *)&local_200[40];
    *(uint32_u *)&g_14a9e7bc0 = 0;
    if (v24 == 0) {
        sub_145820570(local_2c8);
        return;
    }
    v25 = *(ptr_u *)&local_200[32];
    local_2f0 = (uint64_t)v25 + (uint64_t)v24 * 40;
    do {
        v26 = v25->f0xc_32;
        if (v26 != 0) {
            v27 = (void *)v25->f0x10_64;
            v28 = v27 + ((uint64_t)v26 << 2);
            v29 = *(uint32_u *)&g_14a9e7ba0;
            v30 = (struct s_141d6c980_37 *)(uint64_t)v26;
            do {
                v31 = *(uint32_u *)v27;
                v32 = v29 == 0;
                if (!v32) {
                    v30 = *(ptr_u *)(*(uint64_u *)&g_14a9e7b98 + ((uint64_t)(v31 % v29) << 3));
                    for (; v30 != NULL; v30 = v30->f0x8_64) {
                        if (v31 == v30->f0x0_32) goto continue_b50;
                    }
                }
                if (v32) {
                    v33 = (uint32_t)sub_1400f6200(10);
                    *(uint32_u *)&g_14a9e7ba0 = v33;
                    *(uint64_u *)&g_14a9e7b98 = sub_144f97130(v33 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v33 << 3);
                    if (v33 != 0) {
                        v34 = 0;
                        do {
                            *(uint64_u *)(*(uint64_u *)&g_14a9e7b98 + (v34 << 3)) = 0;
                            v34 = v34 + 1;
                        } while ((uint32_t)v33 != v34);
                    }
                    *(uint8_t *)&g_14a9e7baf = 1;
                    v29 = v33;
                    v35 = 0;
                } else {
                    v35 = *(uint8_t *)&g_14a9e7baf == 0;
                }
                v36 = *(uint32_u *)&g_14a9e7ba8 + 1;
                *(uint32_u *)&g_14a9e7ba8 = v36;
                if (v36 != v29 || v35 != 0) {
                    v37 = *(ptr_u *)&g_14a9e7b98;
                } else {
                    v38 = (uint32_t)sub_1400f6200(v29);
                    v39 = (uint64_t)v38 << 3;
                    v37 = (void *)sub_144f97130((int32_t)v38 < 0 ? 0xffffffffffffffff : v39);
                    memset(v37, 0, v39);
                    v40 = *(ptr_u *)&g_14a9e7b98;
                    if (v29 != 0) {
                        v41 = 0;
                        do {
                            v42 = *(ptr_u *)(v40 + (v41 << 3));
                            while (v42 != NULL) {
                                v43 = (struct s_141d6c980_38 *)v42->f0x8_64;
                                v44 = v37 + ((uint64_t)(v42->f0x0_32 % v38) << 3);
                                v42->f0x8_64 = *(uint64_u *)v44;
                                *(ptr_u *)v44 = v42;
                                v42 = v43;
                            }
                            v41 = v41 + 1;
                        } while (v41 != v29);
                    }
                    *(uint32_u *)&g_14a9e7ba0 = v38;
                    if (v40 == NULL) {
                        v45 = v38;
                    } else {
                        sub_144d9c130(v40);
                        v45 = *(uint32_u *)&g_14a9e7ba0;
                    }
                    *(ptr_u *)&g_14a9e7b98 = v37;
                    v29 = v45;
                }
                v46 = v37 + ((uint64_t)(v31 % v29) << 3);
                v47 = *(uint64_u *)v46;
                v30 = (struct s_141d6c980_37 *)sub_144f97130(16);
                if (v30 != NULL) {
                    v30->f0x0_32 = v31;
                    v30->f0x4_8 = v25->f0x0_8;
                    v30->f0x8_64 = v47;
                }
                *(ptr_u *)v46 = v30;
            continue_b50:
                v27 = v27 + 4;
            } while (v27 != v28);
        }
        v48 = v25->f0x1c_32;
        if (v48 == 0) goto continue_b79;
        v49 = (void *)v25->f0x20_64;
        v50 = v49 + ((uint64_t)v48 << 2);
        v51 = *(uint32_u *)&g_14a9e7bb8;
        v52 = (struct s_141d6c980_39 *)(uint64_t)v48;
        do {
            v53 = *(uint32_u *)v49;
            v54 = v51 == 0;
            if (!v54) {
                v52 = *(ptr_u *)(*(uint64_u *)&g_14a9e7bb0 + ((uint64_t)(v53 % v51) << 3));
                for (; v52 != NULL; v52 = v52->f0x8_64) {
                    if (v53 == v52->f0x0_32) goto continue_b78;
                }
            }
            if (v54) {
                v55 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14a9e7bb8 = v55;
                *(uint64_u *)&g_14a9e7bb0 = sub_144f97130(v55 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v55 << 3);
                if (v55 != 0) {
                    v56 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14a9e7bb0 + (v56 << 3)) = 0;
                        v56 = v56 + 1;
                    } while ((uint32_t)v55 != v56);
                }
                *(uint8_t *)&g_14a9e7bc7 = 1;
                v51 = v55;
                v57 = 0;
            } else {
                v57 = *(uint8_t *)&g_14a9e7bc7 == 0;
            }
            v58 = *(uint32_u *)&g_14a9e7bc0 + 1;
            *(uint32_u *)&g_14a9e7bc0 = v58;
            if (v58 != v51 || v57 != 0) {
                v59 = *(ptr_u *)&g_14a9e7bb0;
            } else {
                v60 = (uint32_t)sub_1400f6200(v51);
                v61 = (uint64_t)v60 << 3;
                v59 = (void *)sub_144f97130((int32_t)v60 < 0 ? 0xffffffffffffffff : v61);
                memset(v59, 0, v61);
                v62 = *(ptr_u *)&g_14a9e7bb0;
                if (v51 != 0) {
                    v63 = 0;
                    do {
                        v64 = *(ptr_u *)(v62 + (v63 << 3));
                        while (v64 != NULL) {
                            v65 = (struct s_141d6c980_40 *)v64->f0x8_64;
                            v66 = v59 + ((uint64_t)(v64->f0x0_32 % v60) << 3);
                            v64->f0x8_64 = *(uint64_u *)v66;
                            *(ptr_u *)v66 = v64;
                            v64 = v65;
                        }
                        v63 = v63 + 1;
                    } while (v63 != v51);
                }
                *(uint32_u *)&g_14a9e7bb8 = v60;
                if (v62 == NULL) {
                    v67 = v60;
                } else {
                    sub_144d9c130(v62);
                    v67 = *(uint32_u *)&g_14a9e7bb8;
                }
                *(ptr_u *)&g_14a9e7bb0 = v59;
                v51 = v67;
            }
            v68 = v59 + ((uint64_t)(v53 % v51) << 3);
            v69 = *(uint64_u *)v68;
            v52 = (struct s_141d6c980_39 *)sub_144f97130(16);
            if (v52 != NULL) {
                v52->f0x0_32 = v53;
                v52->f0x4_8 = v25->f0x0_8;
                v52->f0x8_64 = v69;
            }
            *(ptr_u *)v68 = v52;
        continue_b78:
            v49 = v49 + 4;
        } while (v49 != v50);
    continue_b79:
        v25 = (void *)v25 + 40;
    } while ((uint64_t)v25 != local_2f0);
    sub_145820570(local_2c8);
    return;
}
