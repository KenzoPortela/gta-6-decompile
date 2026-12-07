#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119a180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/control/control_14006e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

int8_t sub_14119a180(void)
{
    sub_14119a1a0(*(uint64_u *)&g_14a9e88c0);
    return 1;
}

void sub_14119a1a0(void *a1)
{
    void *v1, *v2, *v3, *v14, *v15, *v16, *v20, *v25, *v28, *v29, *v30, *v32, *v34, *v35, *v43, *v46,
        *v48, *v49, *v50, *v53, *v55, *v58, *v59;
    uint64_t v4, v5, v6, v8, v18, v19, v21, v24, v27, v36, v37, v47, v51, v57;
    uint32_t v7, v12, v13, v17, v22, v23, v26, v31, v33, v38, v39, v41, v44, v45, v52, v54, v56, v60;
    uint8_t v9, v10;
    int32_t v11;
    struct s_14119a1a0_32 *v40;
    struct s_14119a1a0_33 *v42;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint32_t local_5c;

    if (*(uint8_t *)((uint64_t)a1 + 0x131f18) == 0) {
        v1 = (void *)((uint64_t)a1 + 0x13004c);
        if (*(uint32_u *)v1 != 0) {
            v2 = (void *)((uint64_t)a1 + 0x131770);
            v3 = (void *)((uint64_t)a1 + 0x130068);
            *(ptr_u *)&local_6c[4] = v2;
            v4 = 0;
            do {
                v5 = *(uint64_u *)((uint64_t)a1 + 0x130050) + v4 * 20;
                v6 = *(int32_u *)(v5 + 8);
                v7 = *(uint32_u *)v5;
                v8 = *(int32_u *)(v5 + 12) + (v6 * 80 + (uint64_t)v3);
                v9 = *(uint8_t *)v8;
                v10 = v9;
                if (v9 > 1) {
                    v11 = *(uint32_u *)(v5 + 4);
                    if (*(uint64_u *)(a1 + ((int64_t)v11 << 3) + 3120) != 0) goto continue_b58;
                    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_6c, v7);
                    v12 = *(uint32_u *)local_6c & 0xfffffff;
                    sub_144da2320(((uint64_t)(v12 == 0xfffffff ? 0xffffffff : v12) << 2) + *(uint64_u *)&g_14abcc598, &local_70);
                    if ((uint8_t)sub_144da2360(&local_70) == 0) {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_5c, v7);
                        v13 = local_5c;
                        local_70 = v13;
                        if ((uint8_t)sub_144e51f40(v13) != 0) {
                            if ((uint8_t)sub_144da2360(&local_70) == 0) goto continue_b58;
                        }
                        v14 = (void *)((uint64_t)a1 + 0x131768);
                        v15 = *(ptr_u *)v14;
                        v16 = (void *)((uint64_t)a1 + 0x131764);
                        v17 = *(uint32_u *)v16;
                        if (v17 != 0) {
                            v18 = (uint64_t)v17 << 2;
                            v19 = 0;
                            do {
                                if (v4 == *(uint32_u *)(v15 + v19)) goto continue_b58;
                                v19 = v19 + 4;
                            } while (v18 != v19);
                        }
                        v20 = (void *)((uint64_t)a1 + 0x131760);
                        if (v17 != *(uint32_u *)v20) {
                            v21 = v17;
                        } else {
                            v22 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                            v15 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                            v23 = *(uint32_u *)v16;
                            if (v23 != 0) {
                                memcpy(v15, *(uint64_u *)v14, (uint64_t)v23 << 2);
                            }
                            v24 = *(uint64_u *)v14;
                            if (v24 != 0) {
                                sub_144d9c130(v24);
                            }
                            *(ptr_u *)v14 = v15;
                            *(uint32_u *)v20 = v22;
                            v21 = *(uint32_u *)v16;
                        }
                        *(uint32_u *)v16 = (uint32_t)v21 + 1;
                        *(uint32_u *)(v15 + (v21 << 2)) = v4;
                    } else {
                        v25 = (void *)((uint64_t)a1 + 0x131774);
                        v26 = *(uint32_u *)v25;
                        if (v26 == *(uint32_u *)v2) {
                            sub_145abfe50(*(uint64_u *)&local_6c[4], (v26 < 2 ? 1 : v26 >> 1) + v26);
                            v27 = *(uint32_u *)v25;
                        } else {
                            v27 = v26;
                        }
                        v28 = *(ptr_u *)((uint64_t)a1 + 0x131778);
                        *(uint32_u *)v25 = v27 + 1;
                        v29 = v28 + (uint64_t)(uint32_t)v27 * 24;
                        if (v28 != NULL) {
                            *(uint128_u *)(v29 + 8) = 0;
                        }
                        *(uint32_u *)v29 = v11;
                        *(uint64_u *)(v29 + 8) = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v7);
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v7);
                        sub_14044a6e0(local_70, (__clobbered_rdx & 0xffffffffffff0000) | 22, 1);
                        *(uint8_t *)(v5 + 16) = 0;
                        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v7) == 0) {
                            sub_14528d8a0(*(uint32_u *)&g_14abcc4c0, v7, 2);
                        }
                    }
                } else {
                    v30 = (void *)(v5 + 16);
                    if (*(uint8_t *)v30 == 0) {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v7);
                        sub_144f66640(local_70, 1);
                        *(uint8_t *)v30 = 1;
                        v10 = *(uint8_t *)v8;
                    }
                    if (v10 != 1) {
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_6c, v7);
                        v31 = *(uint32_u *)local_6c & 0xfffffff;
                        sub_144da2320(((uint64_t)(v31 == 0xfffffff ? 0xffffffff : v31) << 2) + *(uint64_u *)&g_14abcc598, &local_70);
                        if ((uint8_t)sub_144da2360(&local_70) != 0) {
                            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v7) != 0) {
                                sub_14528d980(*(uint32_u *)&g_14abcc4c0, v7, 2);
                            }
                        }
                    }
                    v32 = (void *)((uint64_t)a1 + 0x131764);
                    v33 = *(uint32_u *)v32;
                    if (v33 == 0) goto continue_b58;
                    v34 = *(ptr_u *)((uint64_t)a1 + 0x131768);
                    v35 = v34;
                    v36 = (uint64_t)v33 << 2;
                    for (;;) {
                        if (v4 == *(uint32_u *)v35) break;
                        if (v36 == 4) goto continue_b58;
                        v35 = v35 + 4;
                        v36 = v36 - 4;
                    }
                    v37 = (uint64_t)v35 - (uint64_t)v34;
                    v38 = v37 >> 2;
                    if ((uint32_t)(v37 >> 2) == -1) goto continue_b58;
                    v39 = v33 - 1;
                    if (v39 != (uint32_t)(v37 >> 2)) {
                        *(uint32_u *)(v34 + ((uint64_t)(uint32_t)(v37 >> 2) << 2)) = *(uint32_u *)(v34 + ((uint64_t)v39 << 2));
                        v38 = *(uint32_u *)v32 - 1;
                    }
                    *(uint32_u *)v32 = v38;
                }
            continue_b58:
                v4 = v4 + 1;
            } while (v4 < *(uint32_u *)v1);
        }
        sub_144ec8b40();
        v40 = (struct s_14119a1a0_32 *)sub_144ec8b50();
        if ((uint8_t)sub_14006e640(v40->f0x20_64, v40->f0x28_16, 0x8646b488) != 0) {
            v41 = 0x7fffffff;
        } else {
            sub_144ec8b40();
            v42 = (struct s_14119a1a0_33 *)sub_144ec8b50();
            v41 = (uint8_t)sub_14006e640(v42->f0x20_64, v42->f0x28_16, 0x1c46ad2) != 0 ? (uint32_t)0x7fffffff : 5;
        }
        for (;;) {
            v43 = (void *)((uint64_t)a1 + 0x131764);
            v44 = *(uint32_u *)v43;
            if (v44 == 0) {
                return;
            }
            v45 = v44 - 1;
            v46 = *(ptr_u *)((uint64_t)a1 + 0x130050);
            v47 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x131768) + ((uint64_t)v45 << 2));
            *(uint32_u *)v43 = v45;
            v48 = v46 + v47 * 20;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, *(uint32_u *)v48);
            sub_14044a6e0(local_70, (__clobbered_rdx & 0xffffffffffff0000) | 22, 1);
            *(uint8_t *)(v48 + 16) = 0;
            if (v41 == 1) {
                return;
            }
            v41 = v41 - 1;
        }
    }
    v49 = (void *)((uint64_t)a1 + 0x13132c);
    if (*(uint32_u *)v49 == 0) {
        return;
    }
    v50 = (void *)((uint64_t)a1 + 0x131770);
    *(ptr_u *)&local_6c[4] = v50;
    v51 = 0;
    do {
        v52 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x130060) + (v51 << 2));
        if ((~v52 & 0x3fffff) == 0) goto continue_b4;
        v53 = (void *)((uint64_t)a1 + 0x131330);
        if (*(uint8_t *)(*(uint64_u *)v53 + v51) > 1) {
            if (*(uint8_t *)(*(uint64_u *)((uint64_t)a1 + 0x131340) + v51) != 0) goto continue_b4;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v52);
            sub_14044a6e0(local_70, (__clobbered_rdx & 0xffffffffffff0000) | 22, 1);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_6c, v52);
            v54 = *(uint32_u *)local_6c & 0xfffffff;
            sub_144da2320(((uint64_t)(v54 == 0xfffffff ? 0xffffffff : v54) << 2) + *(uint64_u *)&g_14abcc598, &local_70);
            if ((uint8_t)sub_144da2360(&local_70) == 0) goto continue_b4;
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v52) == 0) {
                sub_14528d8a0(*(uint32_u *)&g_14abcc4c0, v52, 2);
            }
            v55 = (void *)((uint64_t)a1 + 0x131774);
            v56 = *(uint32_u *)v55;
            if (v56 == *(uint32_u *)v50) {
                sub_145abfe50(*(uint64_u *)&local_6c[4], (v56 < 2 ? 1 : v56 >> 1) + v56);
                v57 = *(uint32_u *)v55;
            } else {
                v57 = v56;
            }
            v58 = *(ptr_u *)((uint64_t)a1 + 0x131778);
            *(uint32_u *)v55 = v57 + 1;
            v59 = v58 + (uint64_t)(uint32_t)v57 * 24;
            if (v58 != NULL) {
                *(uint128_u *)(v59 + 8) = 0;
            }
            *(uint32_u *)v59 = v51;
            *(uint64_u *)(v59 + 16) = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v52);
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v52);
            sub_144f66640(local_70, 1);
            if (*(uint8_t *)(*(uint64_u *)v53 + v51) == 1) goto continue_b4;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_6c, v52);
            v60 = *(uint32_u *)local_6c & 0xfffffff;
            sub_144da2320(((uint64_t)(v60 == 0xfffffff ? 0xffffffff : v60) << 2) + *(uint64_u *)&g_14abcc598, &local_70);
            if ((uint8_t)sub_144da2360(&local_70) == 0) goto continue_b4;
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14abcc4c0, v52) != 0) {
                sub_14528d980(*(uint32_u *)&g_14abcc4c0, v52, 2);
            }
        }
    continue_b4:
        v51 = v51 + 1;
    } while (v51 < *(uint32_u *)v49);
    return;
}
