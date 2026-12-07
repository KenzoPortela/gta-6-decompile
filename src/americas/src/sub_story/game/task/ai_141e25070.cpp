#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e25070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39740.h"

void sub_141e25070(struct s_141e25070_0 *a1)
{
    uint64_t v1, v8, v9, v10, v11, v26, v27, v28, v29, v32, v33, v34, v35, v37, v41;
    struct s_141e25070_32 *v2;
    uint32_t v3, v5, v6, v7, v13, v14, v16, v18, v20, v22, v23, v24, v25, v31, v38, v39, v42, v43;
    void *v4, *v12, *v15, *v21, *v36;
    struct s_141e25070_33 *v17;
    struct s_141e25070_34 *v19;
    struct s_141e25070_35 *v30;
    struct class_1462b03e0 *v40;
    uint32_t local_18c;
    uint8_t local_188[80];
    uint128_t local_138;
    uint8_t local_120[200];

    local_138 = 0;
    sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(&local_138)), 2);
    *(uint128_t *)local_188 = 0;
    v1 = ((uint64_t)(sub_144fc04a0(a1->f0x9c_32)));
    if (v1 == 0) {
        *(uint32_u *)&local_188[4] = 0;
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v2 = (struct s_141e25070_32 *)sub_144e28f80(((void *)(v1)));
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 != v8) {
        v10 = v8 + 16;
        local_18c = 0;
        *(uint32_u *)&local_188[36] = v5;
        *(ptr_u *)&local_188[48] = v4;
        *(uint64_u *)&local_188[40] = v10;
        v11 = v9 + 16;
        v12 = NULL;
        v13 = 0;
        v14 = v5;
        do {
            v15 = ((char *)(v4)) + v11;
            v16 = *(uint32_u *)v15;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
                if ((~v18 & v17->f0x30_32) == 0) {
                    if ((v18 & 0x7fe0000) == (v16 & 0xfffe0000) && v17->f0x0_64 != 0) {
                        v19 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v15)) + 8)));
                        if (v19 != NULL) {
                            v20 = v19->f0x0_32;
                            v21 = (void *)v19->f0x8_64;
                            v22 = v20 << 4;
                            if (v22 == 0) {
                                v23 = 0;
                                v24 = local_18c;
                            } else {
                                v24 = local_18c;
                                v23 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                                    v25 = v23 + 1;
                                    if (v22 == v25) {
                                        v23 = v22;
                                        break;
                                    }
                                    v23 = v25;
                                }
                            }
                            v26 = (uint64_t)(v20 & 0xfffffff) * 272;
                            v27 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4);
                            if (v27 != v26) {
                                v28 = v26 + 16;
                                *(uint64_u *)&local_188[56] = v28;
                                v29 = v27 + 16;
                                do {
                                    v30 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v21)) + v29 + 8)));
                                    if (v30 != NULL) {
                                        v31 = v30->f0x4_32;
                                        if (v31 != 0) {
                                            v32 = v30->f0x8_64;
                                            v33 = (uint64_t)v31 << 3;
                                            *(uint64_u *)&local_188[24] = v33;
                                            *(uint64_u *)&local_188[64] = v32;
                                            v34 = 0;
                                            do {
                                                v35 = *(uint64_u *)(*(uint64_u *)&local_188[64] + v34);
                                                if (v35 == 0) goto continue_b28;
                                                *(uint64_u *)&local_188[72] = v35;
                                                if (v24 != v13) {
                                                    local_18c = v24;
                                                    v36 = v12;
                                                    v37 = v13;
                                                } else {
                                                    v37 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                                                    v36 = (void *)sub_144d9c140(8, v37 << 3);
                                                    local_18c = v13;
                                                    if (v13 != 0) {
                                                        memcpy(v36, v12, (uint64_t)local_18c << 3);
                                                    }
                                                    if (v12 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v12)));
                                                    }
                                                }
                                                v38 = local_18c;
                                                v33 = *(uint64_u *)&local_188[24];
                                                *(uint64_u *)(((char *)(v36)) + ((uint64_t)v38 << 3)) = *(uint64_u *)(*(uint64_u *)&local_188[72] + 280);
                                                v24 = v38 + 1;
                                                v13 = v37;
                                                v12 = v36;
                                            continue_b28:
                                                v34 = v34 + 8;
                                            } while (v33 != v34);
                                            v28 = *(uint64_u *)&local_188[56];
                                            *(uint32_u *)&local_188[4] = v24;
                                            *(uint32_u *)local_188 = v13;
                                            *(ptr_u *)&local_188[8] = v12;
                                        }
                                    }
                                    if (v23 == v22) {
                                        v39 = v22;
                                        goto continue_b37;
                                    }
                                    v39 = v23 + 1;
                                    for (;;) {
                                        if (v39 >= v22) {
                                            if (v39 == v22) {
                                                v39 = v22;
                                                break;
                                            }
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) break;
                                        v39 = v39 + 1;
                                    }
                                continue_b37:
                                    v29 = (uint64_t)(v39 >> 4) * 272 + (uint8_t)(v39 << 4) + 16;
                                    v23 = v39;
                                } while (v29 != v28);
                            }
                            v40 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                            local_18c = v24;
                            ((struct class_146327d70 *)((struct class_146327d70 *)local_120))->ctor(((struct s_140001830_35 *)(&local_138)), ((struct s_1400095e0_32 *)(local_188)));
                            v40->vt->vf1(v40, local_120, 0);
                            *(uint32_u *)&local_120[188] = 0;
                            v41 = *(uint64_u *)&local_120[192];
                            if (v41 != 0) {
                                sub_144d9c130(v41);
                            }
                            *(uint32_u *)&local_120[184] = 0;
                            *(uint64_u *)&local_120[192] = 0;
                            ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
                            v14 = *(uint32_u *)&local_188[36];
                            v4 = *(ptr_u *)&local_188[48];
                            v10 = *(uint64_u *)&local_188[40];
                            v13 = v13;
                        }
                    }
                }
            }
            v42 = v14;
            if (v6 == v14) goto continue_b48;
            v43 = v6 + 1;
            for (;;) {
                if (v43 >= v14) {
                    if (v43 == v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) {
                    v42 = v43;
                    break;
                }
                v43 = v43 + 1;
            }
        continue_b48:
            v11 = (uint64_t)(v42 >> 4) * 272 + (uint8_t)(v42 << 4) + 16;
            v6 = v42;
        } while (v11 != v10);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        *(uint32_u *)&local_188[4] = 0;
        if (v12 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v12)));
        return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    *(uint32_u *)&local_188[4] = 0;
    return;
}
