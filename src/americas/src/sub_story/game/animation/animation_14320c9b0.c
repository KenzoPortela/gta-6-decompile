#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14320c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d0fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_1412fa230.h"
#include "americas/src/sub_story/game/network/network_1416e49e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d860.h"
#include "americas/src/sub_story/game/stats/stats_141d77f30.h"
#include "americas/src/sub_story/game/peds/peds_142004280.h"
#include "americas/src/sub_story/game/peds/peds_1431c9590.h"
#include "americas/src/sub_story/game/peds/peds_1431cc510.h"
#include "americas/src/sub_story/game/peds/peds_1431ccac0.h"
#include "americas/src/sub_story/game/peds/peds_1431cd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1431cda50.h"
#include "americas/src/sub_story/game/camera/camera_14320d010.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/peds/peds_144e70f70.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_145156720.h"
#include "americas/src/sub_story/game/peds/peds_145156730.h"
#include "americas/src/sub_story/game/peds/peds_145156df0.h"
#include "americas/src/sub_story/game/camera/camera_145158140.h"
#include "americas/src/sub_story/game/audio/audio_1452654f0.h"

void sub_14320c9b0(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v10, v11, v16, v21, v28, v30, v33, v34, v36, v37, v45, v47;
    struct s_14320c9b0_32 *v2, *v8;
    void *v3, *v7, *v12, *v19, *v20, *v26, *v27, *v29, *v50;
    uint128_t v4, v48;
    uint8_t v5, v6;
    int32_t v9, v17, v22, v25, v35;
    uint32_t v13, v15, v23, v24, v32, v38, v39, v40, v41, v42, v43, v44, v49, v51;
    struct s_14320c9b0_33 *v14;
    v256_t v18, v46;
    struct s_14320c9b0_34 *v31;
    uint8_t local_c9;
    uint8_t local_c8[96];
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 < 0) {
        *(uint128_t *)a1 = 0;
    } else {
        sub_144ee7210();
        v2 = (struct s_14320c9b0_32 *)sub_144ee7160((uint16_t)v1);
        *(uint128_t *)((void *)v2 + 32) = *(uint128_t *)a3;
        v2->f0x660_32 = 0;
        v2->f0xf64_32 = *(uint32_u *)&g_14abbef40;
        if (v2->f0x10c_32 == 0) {
            v2->f0xf68_32 = 0;
            v3 = (void *)v2 + 64;
            *(uint128_t *)v3 = 0;
            v4 = *(uint128_t *)v3;
        } else {
            v5 = v2->f0xf6f_8;
            v6 = v5;
            v7 = (void *)v2 + 288;
            if ((uint8_t)sub_145156720(v5, 8) != 0) {
                sub_145156df0(v2, v7, 0, 0, 0, 0);
                v6 = v2->f0xf6f_8;
            }
            if ((uint8_t)sub_145156720(v6, 16) == 0) {
                v8 = v2;
            } else {
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                v9 = v2->f0xc10_32;
                if (v9 < 1) {
                    v8 = v2;
                } else {
                    *(ptr_u *)&local_c8[56] = a4;
                    *(ptr_u *)&local_c8[64] = a1;
                    *(ptr_u *)&local_c8[48] = v2;
                    v10 = ((int64_t)v9 << 4) + ((int64_t)v9 << 5);
                    v11 = 0;
                    do {
                        v12 = (void *)v2 + v11;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v12 + 2740)) == 0) goto continue_b21;
                        v13 = *(uint32_u *)(v12 + 2704);
                        if ((int32_t)sub_140e6dd70(v13) < 0) goto continue_b21;
                        v14 = (struct s_14320c9b0_33 *)sub_140e6dd30((uint16_t)v13);
                        if (v14->f0x70_8 != 1 || v14->f0x48_16 == 0) goto continue_b21;
                        v15 = v2->f0x10c_32;
                        if (v15 == 3) {
                            v16 = sub_1431d0330(v2, v14, local_c8);
                        } else if (v15 == 2) {
                            v16 = sub_1431cf220(v2, v14, local_c8);
                        } else {
                            if (v15 != 1) goto continue_b21;
                            v16 = sub_1431cecd0(v2, v14, local_c8);
                        }
                        if ((uint32_t)v16 == 0) goto continue_b21;
                        *(uint32_u *)&local_c8[8] = 0;
                        *(uint32_u *)&local_c8[24] = 0;
                        *(uint32_u *)&local_c8[28] = v13;
                        *(uint8_t *)&local_c8[36] = v14->f0x71_8 | 0x20;
                        *(uint32_u *)&local_c8[32] = 0x3f800000;
                        if ((uint8_t)sub_145158140(v7, local_c8) == 0) goto continue_b21;
                        v17 = v2->f0x660_32;
                        if (v17 != 28) {
                            v2->f0x660_32 = v17 + 1;
                            v18 = *(v256_u *)local_c8;
                            v19 = v7 + (int64_t)v17 * 48;
                            *(v256_u *)(v19 + 16) = *(v256_u *)&local_c8[16];
                            *(v256_u *)v19 = v18;
                        }
                    continue_b21:
                        v11 = v11 + 48;
                    } while (v10 != v11);
                    v6 = v2->f0xf6f_8;
                    v8 = *(ptr_u *)&local_c8[48];
                    a4 = *(ptr_u *)&local_c8[56];
                    a1 = *(ptr_u *)&local_c8[64];
                }
            }
            v20 = (void *)v8 + 32;
            v21 = sub_145156720(v6, 4);
            v22 = v2->f0x660_32;
            if ((uint8_t)v21 == 0) {
                v23 = v22;
            } else {
                v24 = v22 + 8;
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                v25 = v2->f0xa80_32;
                *(uint32_u *)&local_c8[76] = v24 < 28 ? v24 : 28;
                local_c9 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452654f0)(v2->f0xf58_32, 4);
                if (v25 < 1) {
                    v23 = v22;
                } else {
                    *(ptr_u *)&local_c8[80] = v20;
                    *(ptr_u *)&local_c8[56] = a4;
                    *(ptr_u *)&local_c8[64] = a1;
                    v26 = (void *)v8 + 1920;
                    *(uint64_u *)&local_c8[88] = (uint32_t)v22;
                    *(ptr_u *)&local_c8[48] = v8;
                    v27 = v7 + (int64_t)v22 * 48;
                    v28 = 0;
                    do {
                        v29 = v26 + v28 * 48;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v29 + 36)) == 0) goto continue_b64;
                        v30 = sub_144ee71a0((uint16_t)*(uint32_u *)v29);
                        if ((int32_t)v30 < 0) goto continue_b64;
                        v31 = (struct s_14320c9b0_34 *)sub_144ee7160((uint16_t)v30);
                        if (v31->f0x114_32 == 4) goto continue_b64;
                        v32 = v2->f0x10c_32;
                        if (v32 == 3) {
                            if (local_c9 != 0) {
                                v33 = sub_1431c9590(v2->f0xf58_32);
                                v34 = sub_140e6ddb0((uint32_t)v33);
                                v35 = v31->f0xc10_32;
                                if (v35 != 0) {
                                    v36 = ((int64_t)v35 << 4) + ((int64_t)v35 << 5);
                                    v37 = 0;
                                    do {
                                        if ((uint32_t)v34 != *(uint32_u *)((void *)v31 + v37 + 2704)) goto continue_14320cd9a;
                                        v38 = v31->f0x10c_32;
                                        if (v38 != 3) {
                                            v39 = v38;
                                            goto L_b46;
                                        }
                                        if ((int32_t)sub_140e6dd70((uint32_t)v33) < 0) goto continue_b64;
                                        sub_1431cda50(v2, v31, sub_140e6dd30((uint16_t)v33), local_c8);
                                        goto L_14320ce38;
                                    continue_14320cd9a:
                                        v37 = v37 + 48;
                                    } while (v36 != v37);
                                }
                            }
                            v40 = v31->f0x10c_32;
                            if (v40 == 3) {
                                sub_141d77f30(v2, v31, local_c8);
                                goto L_14320ce38;
                            }
                            v39 = v40;
                        L_b46:
                            if (v39 == 2) {
                                sub_141c2d860(v2, v31, local_c8);
                            } else {
                                if (v39 != 1) goto continue_b64;
                                sub_1412fa230(v2, v31, local_c8);
                            }
                        } else if (v32 == 2) {
                            v41 = v31->f0x10c_32;
                            if (v41 == 3) {
                                sub_1431cd1f0(v2, v31, local_c8);
                            } else if (v41 == 2) {
                                sub_1431ccac0(v2, v31, local_c8);
                            } else {
                                if (v41 != 1) goto continue_b64;
                                sub_1431cc510(v2, v31, local_c8);
                            }
                        } else {
                            if (v32 != 1) goto continue_b64;
                            v42 = v31->f0x10c_32;
                            if (v42 == 3) {
                                sub_142004280(v2, v31, local_c8);
                            } else if (v42 == 2) {
                                sub_1416e49e0(v2, v31, local_c8);
                            } else {
                                if (v42 != 1) goto continue_b64;
                                sub_1403d0fe0(v2, v31, local_c8);
                            }
                        }
                    L_14320ce38:
                        *(uint8_t *)&local_c8[36] = 0;
                        v43 = v31->f0x108_32;
                        if (((uint8_t)sub_144e70f40(v43) & 0x10) == 0) {
                            if (((uint8_t)sub_144e70f70(v43) & 4) == 0 || (v2->f0xf70_8 & 8) != 0) {
                                *(uint8_t *)&local_c8[36] = 1;
                            }
                        }
                        *(uint32_u *)&local_c8[8] = 0;
                        *(uint32_u *)&local_c8[24] = 0;
                        *(uint32_u *)&local_c8[28] = v43;
                        if ((uint8_t)sub_145158140(v7, local_c8) == 0) goto continue_b64;
                        v44 = v2->f0x660_32;
                        if (v44 >= *(uint32_u *)&local_c8[76]) {
                            qsort(v27, (int64_t)(int32_t)(v44 - *(uint32_u *)&local_c8[88]), 48, sub_14320d010);
                            v45 = (uint64_t)(v2->f0x660_32 - 1) * 48;
                            if (!(*(float_u *)(v7 + v45 + 12) > *(float_u *)&local_c8[12])) goto continue_b64;
                        } else {
                            v2->f0x660_32 = v44 + 1;
                            v45 = (uint64_t)v44 * 48;
                        }
                        v46 = *(v256_u *)local_c8;
                        v47 = v45 + (uint64_t)v7;
                        *(v256_u *)(v47 + 16) = *(v256_u *)&local_c8[16];
                        *(v256_u *)v47 = v46;
                    continue_b64:
                        v28 = v28 + 1;
                    } while (v28 != (uint64_t)v25);
                    v8 = *(ptr_u *)&local_c8[48];
                    v20 = *(ptr_u *)&local_c8[80];
                    v23 = v2->f0x660_32;
                    a4 = *(ptr_u *)&local_c8[56];
                    a1 = *(ptr_u *)&local_c8[64];
                }
            }
            v48 = v2->f0x80_32;
            v49 = v2->f0x110_32;
            v50 = (void *)v8 + 64;
            local_58 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            local_68 = *(uint128_t *)v20;
            v51 = (uint32_t)sub_145156730(&local_68, &local_58, v50, v49, v7, v23);
            v2->f0xf68_32 = v51;
            if (a4 != NULL) {
                *(uint32_u *)a4 = v51;
            }
            v4 = *(uint128_t *)v50;
        }
        *(uint128_t *)a1 = v4;
    }
    return;
}
