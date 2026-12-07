#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141e95660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/audio/audio_141169360.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/game/audio/audio_1411dc040.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_143be5b50.h"
#include "americas/src/sub_story/game/peds/peds_143be6680.h"
#include "americas/src/sub_story/game/task/ai_143be66b0.h"
#include "americas/src/sub_story/game/peds/peds_143be9070.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"
#include "americas/src/sub_story/game/peds/peds_145da9df0.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"
#include "americas/src/sub_story/game/peds/peds_145efad60.h"

void sub_141e95660(struct s_141e95660_0 *a1)
{
    uint32_t v1, v3, v4, v12, v13, v34, v37, v39, v40, v42, v43, v44;
    struct s_141e95660_33 *v2;
    void *v5, *v7, *v8, *v10, *v11, *v14;
    uint64_t v6, v17, v22, v24, v25, v27;
    struct s_141e95660_34 *v9;
    struct s_141e95660_36 *v15;
    struct s_141e95660_37 *v16;
    struct s_141e95660_38 *v18;
    uint128_t v19, v28, v29, v30, v31, v32, v33;
    struct class_146659830 *v20;
    struct class_146714550 *v21;
    struct s_141e95660_40 *v23;
    int32_t v26;
    uint8_t v35, v36, v38, v41;
    struct s_141e95660_41 *v45;
    uint8_t local_a8[60];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_145efad60(a1, 12);
    v1 = a1->f0x1a4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_141e95660_34 *)sub_1450da490(*(uint32_u *)v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_145de48d0(v9->f0x8_64) != 0) {
            return;
        }
    }
    v10 = ((char *)(v5)) + v6;
    v11 = ((char *)(v10)) + 156;
    v12 = *(uint32_u *)v11;
    if ((*(uint8_t *)(sub_144e59150(v12) + 16) & 2) != 0) {
        v13 = v12;
    } else {
        if ((uint8_t)sub_144e52850(v12) == 0) {
            v13 = v12;
        } else {
            v14 = (void *)sub_144e3bfa0(v7);
            v15 = (struct s_141e95660_36 *)sub_144e8f430(v14, *(uint32_u *)&g_14aae383c);
            if (v15 != NULL) {
                VCALL(&v15->f0x8_64, 5)(((char *)((void *)v15)) + 8);
            }
            v16 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v7)) + 32)));
            if (v16 != NULL) {
                v17 = v16->f0x60_64;
            } else {
                v17 = 0;
            }
            sub_142638ed0(((struct s_1400016d0_33 *)(v10)), ((struct class_1462e6510 *)(v7)), v17);
            v13 = *(uint32_u *)v11;
        }
        v18 = (struct s_141e95660_38 *)sub_144fa1860(v13);
        if (v18 != NULL) {
            v18->f0xe44_8 = v18->f0xe44_8 & 0xfe;
            sub_141154fd0(((struct s_14012ffe0_33 *)(v18)));
            v13 = *(uint32_u *)v11;
        }
        if ((uint8_t)sub_144e23920(v13) != 0) {
            if (sub_144dd7510(v13) == 0) {
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v19 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_a8[32] = v19;
                *(ptr_u *)local_a8 = local_a8;
                *(uint32_u *)&local_a8[8] = 19;
                *(uint32_u *)&local_a8[24] = 0;
                *(uint8_t *)&local_a8[28] = 0;
                *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
                *(uint32_u *)&local_a8[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
                if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v10)), ((struct s_1403315c0_1 *)(local_a8))) != 0) {
                    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v11) != 0) {
                        v20 = (struct class_146659830 *)sub_144631af0(1000, 0);
                        v21 = (struct class_146714550 *)sub_140871a00();
                        if (v21 != NULL) {
                            ((struct class_146209880 *)((struct class_146209880 *)v21))->ctor();
                            v21->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                            v21->f0x10_32 = 344;
                            v21->f0xa0_16 = 0;
                            v21->f0xa8_64 = (uint64_t)v20;
                            v22 = *(uint32_u *)v11;
                        } else {
                            v22 = *(uint32_u *)v11;
                            v21 = NULL;
                        }
                        sub_140871790(v22, v21);
                    }
                    v23 = (struct s_141e95660_40 *)sub_144e63d10(*(uint32_u *)v11);
                    if (v23 != NULL) {
                        v24 = *(uint64_u *)&g_146df5b88;
                        v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                        v26 = (uint32_t)v25 & 0x7fff;
                        v27 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                        *(uint64_u *)&g_146df5b88 = v27;
                        v28 = insert128(__clobbered_xmm3, as_u32(f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v27 & 0x7fff), -0.25f)), 0, 32);
                        v29 = v_shuffle32x4(v_shuffle32x4(v28, insert128(__clobbered_xmm3, as_u32(f32_fma(1.5259255e-5f, (float)v26, -0.25f)), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = rsqrtps(v32);
                        local_48 = v_fmul32x4(v_shuffle32x4(v29, v28, 0, 1, 2, 4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
                        ((uint64_t (*)(FD_ANYARGS))sub_1459dbb80)(v23->f0x8_64, &local_48, (uint32_t)v26);
                    }
                }
            }
        }
    }
    if ((~*(uint32_u *)(((char *)(v10)) + 164) & 0x7ffe) != 0) {
        v34 = *(uint32_u *)(((char *)(v10)) + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v34, v34 >> 16) != 0) {
            sub_143be5b50(a1, 5);
        }
    }
    if ((uint8_t)sub_1411693a0(*(uint32_u *)v8, 10) != 0) {
        sub_143be5b50(a1, 11);
    }
    v35 = a1->f0x58_8 & 0x10;
    v36 = 1;
    *(uint8_t *)local_a8 = v35 == 0;
    if (v35 == 0) {
        v37 = a1->f0x10_32;
        if (((uint8_t)v37 & 1) == 0) {
            v38 = v37;
        } else {
            if ((uint8_t)sub_145da9df0(a1, ((struct s_1400016d0_33 *)(v10))) != 0) {
                *(uint8_t *)local_a8 = 0;
                goto L_b41;
            }
            v38 = a1->f0x10_32;
        }
        if ((v38 & 2) != 0) {
            v36 = (uint8_t)sub_143be9070(a1, ((struct s_140001440_32 *)(v10)), local_a8);
        } else {
            v36 = 0;
        }
    }
L_b41:
    v39 = v36;
    v40 = v36 != 0 ? v39 : (((uint8_t)a1->f0x10_32 & 8) == 0 ? v39 : 1);
    if ((uint8_t)v40 != 0) {
        v41 = v40;
    } else if ((uint8_t)sub_141169360(a1) == 0) {
        v41 = v40;
    } else {
        v42 = *(uint32_u *)v11;
        local_58 = *(uint128_t *)(((char *)(v10)) + 112);
        v41 = (uint8_t)sub_1411dc040(a1, &local_58, v42) == 0 ? v40 : 1;
    }
    if ((a1->f0x59_8 & 0x20) != 0) {
        if (v41 == 0) {
            local_68 = *(uint128_t *)(((char *)(v7)) + 112);
            v41 = (uint8_t)sub_143be9280(a1, &local_68, ((struct s_1400016d0_33 *)(v10))) != 0 ? (uint32_t)v41 : 1;
        }
        sub_143be6680(a1, 13, 0);
    }
    if (v41 != 0) {
        v43 = a1->f0x58_32;
        if (((uint8_t)v43 & 0x40) == 0) {
            if (*(uint8_t *)local_a8 != 1) {
                v44 = v43;
            } else {
                sub_143be69e0(a1, ((struct s_1400016d0_33 *)(v10)), 0);
                v44 = a1->f0x58_32;
            }
            sub_143be8e90(a1, (uint8_t)((v44 & 0x10) >> 4), 0);
        }
    }
    sub_145efad60(a1, 4);
    v45 = (struct s_141e95660_41 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(*(uint32_u *)v8, 4);
    if (v45 != NULL) {
        VCALL(v45, 59)(v45, 0, 0, 0);
        sub_1415a7a10(v45->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
    }
    return;
}
