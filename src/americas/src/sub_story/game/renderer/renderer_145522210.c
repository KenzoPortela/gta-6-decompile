#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145522210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415acfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad0b0.h"
#include "americas/src/sub_story/game/network/network_1419102e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145770d50.h"

void sub_145522210(void)
{
    uint8_t v1, v9;
    uint32_t v2, v10, v18, v20, v27, v30, v31, v32, v33, v34, v35, v36;
    void *v3, *v5, *v11, *v19, *v21, *v22;
    uint64_t v4, v7, v13, v14, v23, v24, v25, v26, v28, v29;
    struct s_145522210_32 *v6;
    struct s_145522210_33 *v8;
    struct s_145522210_34 *v12, *v16, *v17;
    int16_t v15;

    sub_1400fd6e0(&g_14ab54e58);
    v1 = 1;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            v1 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    v2 = *(uint32_u *)&g_14ab54e80;
    v3 = *(ptr_u *)&g_14ab54e88;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                sub_140522430(&g_14ab54e58); return;
            }
            v5 = v5 + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        sub_140522430(&g_14ab54e58); return;
    }
    v6 = v3 + ((uint64_t)(uint32_t)v4 << 4);
    v7 = v2;
    do {
        v8 = (struct s_145522210_33 *)v6->f0x8_64;
        v9 = v8->f0x58_8;
        if ((v9 & 0x40) == 0) {
            if ((v9 & 1) == 0 && (~v9 & 0x30) != 0) {
                if (((v1 ^ 1) | ((v9 & 8) == 0)) != 0) goto L_b29;
            }
            v10 = v8->f0x2c_32;
            if (v10 != 0) {
                v11 = (void *)v8->f0x30_64;
                v12 = *(ptr_u *)&g_14ab4e820;
                v13 = (uint64_t)v10 << 1;
                v14 = 0;
                do {
                    v15 = *(uint16_u *)(v11 + v14);
                    if (v15 > -1) {
                        v16 = (struct s_145522210_34 *)(v12 == NULL ? (uint64_t)v12 : (uint64_t)v12 + (int64_t)v15 * 288 + 16);
                    } else {
                        v17 = *(ptr_u *)&g_14ab4e8a0;
                        v16 = (struct s_145522210_34 *)(v17 == NULL ? (uint64_t)v17 : (uint64_t)v17 + ((uint32_t)(uint16_t)v15 & 0x7fff) * 288 + 16);
                    }
                    v16->f0xa4_8 = v16->f0xa4_8 | 0x40;
                    v14 = v14 + 2;
                } while (v13 != v14);
                if (v1 != 0) goto L_b19;
                v8->f0x58_8 = v8->f0x58_8 & 0xfe;
                goto L_b19;
            }
        L_b29:
            if ((v9 & 4) != 0 || v8->f0x2c_32 == 0) {
                sub_1415ad0b0(v8);
                if ((uint32_t)v4 != (uint32_t)v7) {
                    for (;;) {
                        if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v4 << 4)) != 0) break;
                        v18 = (uint32_t)v4 + 1;
                        if ((uint32_t)v7 == v18) {
                            v4 = (uint32_t)v7;
                            break;
                        }
                        v4 = v18;
                    }
                }
                v19 = *(ptr_u *)&g_14ab54e88;
                v20 = *(uint32_u *)&g_14ab54e80;
                v21 = v3 + ((uint64_t)(uint32_t)v4 << 4);
                v22 = v19 + ((uint64_t)((uint32_t)(((uint64_t)v21 - (uint64_t)v19 + 16) >> 4) & (v20 - 1)) << 4);
                v23 = *(uint64_u *)v22;
                if (v23 == 0) {
                    v7 = v20;
                } else {
                    v7 = v20;
                    for (;;) {
                        v24 = (uint32_t)v7;
                        v25 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                        v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                        v27 = v7 - 1;
                        v28 = ((uint64_t)(((uint32_t)(v26 >> 33) ^ (uint32_t)v26) & v27) << 4) + (uint64_t)v19;
                        if ((uint64_t)v21 < v28) {
                            v29 = v24;
                        } else {
                            v29 = 0;
                        }
                        if ((uint64_t)v22 >= v28) {
                            v24 = 0;
                        }
                        if ((uint32_t)(((v29 << 4) + (uint64_t)v21 - v28) >> 4) < (uint32_t)(((v24 << 4) + (uint64_t)v22 - v28) >> 4)) {
                            *(uint128_u *)v21 = *(uint128_u *)v22;
                            v30 = *(uint32_u *)&g_14ab54e80;
                            v19 = *(ptr_u *)&g_14ab54e88;
                            v31 = v30 - 1;
                            v7 = v30;
                            v21 = v22;
                        } else {
                            v31 = v27;
                        }
                        v22 = v19 + ((uint64_t)(v31 & (uint32_t)(((uint64_t)v22 - (uint64_t)v19 + 16) >> 4)) << 4);
                        v23 = *(uint64_u *)v22;
                        if (v23 == 0) break;
                    }
                }
                *(uint64_u *)v21 = 0;
                *(uint32_u *)&g_14ab54e84 = *(uint32_u *)&g_14ab54e84 - 1;
                if ((uint32_t)v4 == (uint32_t)v7) goto L_b46;
                for (;;) {
                    if (*(uint64_u *)(v19 + ((uint64_t)(uint32_t)v4 << 4)) != 0) goto L_b46;
                    v32 = (uint32_t)v4 + 1;
                    if ((uint32_t)v7 == v32) {
                        v4 = (uint32_t)v7;
                        goto L_b46;
                    }
                    v4 = v32;
                }
            }
        L_b19:
            if ((uint32_t)v4 == (uint32_t)v7) {
                v7 = (uint32_t)v4;
                goto continue_b23;
            }
            for (;;) {
                v33 = (uint32_t)v4 + 1;
                if (v33 >= (uint32_t)v7) {
                    if (v33 == (uint32_t)v7) break;
                    v4 = v33;
                } else {
                    if (*(uint64_u *)(v3 + ((uint64_t)v33 << 4)) != 0) {
                        v4 = v33;
                        goto continue_b23;
                    }
                    v4 = v33;
                }
            }
            v4 = (uint32_t)v7;
            goto continue_b23;
        }
        if ((uint32_t)v4 != (uint32_t)v7) {
            for (;;) {
                if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v4 << 4)) != 0) break;
                v34 = (uint32_t)v4 + 1;
                if ((uint32_t)v7 == v34) {
                    v4 = (uint32_t)v7;
                    break;
                }
                v4 = v34;
            }
        }
        sub_145770d50(v3 + ((uint64_t)(uint32_t)v4 << 4));
        v35 = *(uint32_u *)&g_14ab54e80;
        v19 = *(ptr_u *)&g_14ab54e88;
        if ((uint32_t)v4 == v35) {
            v7 = v35;
        } else {
            for (;;) {
                if (*(uint64_u *)(v19 + ((uint64_t)(uint32_t)v4 << 4)) != 0) {
                    v7 = v35;
                    break;
                }
                v36 = (uint32_t)v4 + 1;
                if (v35 == v36) {
                    v7 = v35;
                    v4 = (uint32_t)v7;
                    break;
                }
                v4 = v36;
            }
        }
    L_b46:
        if (v8 == NULL) {
            v3 = v19;
        } else {
            sub_1415acfd0(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 96);
            v3 = v19;
        }
    continue_b23:
        v6 = v3 + ((uint64_t)(uint32_t)v4 << 4);
    } while ((uint64_t)v6 != ((uint64_t)*(uint32_u *)&g_14ab54e80 << 4) + *(uint64_u *)&g_14ab54e88);
    sub_140522430(&g_14ab54e58); return;
}
