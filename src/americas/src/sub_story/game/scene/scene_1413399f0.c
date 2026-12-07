#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413399f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061c920.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_1413399f0(struct s_1413399f0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v10, *v11, *v20;
    uint32_t v2, v6, v8, v9, v12, v14, v15, v16, v17, v18, v22;
    uint64_t v4, v13, v19, v21;
    struct s_1413399f0_32 *v5;
    struct s_1413399f0_33 *v7;
    uint8_t local_50[16];

    sub_140073530(local_50, a2, a2 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) == 0) {
        return;
    }
    v1 = (void *)a1 + 504;
    sub_140004b40(v1);
    v2 = a1->f0x218_32;
    v3 = (void *)a1->f0x220_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        while (*(uint32_u *)(v3 + (v4 << 3)) == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b4;
        }
    }
    if ((uint32_t)v4 != v2) {
        for (;;) {
            v5 = v3 + ((uint64_t)(uint32_t)v4 << 3);
            if (v5->f0x0_32 != 0) {
                if ((uint32_t)v4 == v2) break;
                for (;;) {
                    v6 = v5->f0x4_32;
                    if (v6 != 0x1ffff) {
                        v7 = *(ptr_u *)&g_14abb6918;
                        v8 = v6 & 0x1ffff;
                        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                        if ((~v9 & v7->f0x30_32) == 0) {
                            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 != NULL) {
                                    v11 = v10 + v8 * v7->f0x8_32;
                                    if ((uint8_t)sub_144e59120(*(uint32_u *)(v11 + 156)) == 0) {
                                        v12 = v5->f0x0_32;
                                        if (v12 != 0) {
                                            if ((uint8_t)sub_141339c20(local_50, v12, 2) != 0) {
                                                sub_140522a80(local_50, v5->f0x0_32, v11, 0, 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((uint32_t)v4 == v2) {
                        v13 = v2;
                        v14 = v2;
                    } else {
                        v14 = (uint32_t)v4 + 1;
                        for (;;) {
                            if (v14 < v2) {
                                v13 = v14;
                                if (*(uint32_u *)(v3 + (v13 << 3)) != 0) break;
                            } else if (v14 == v2) {
                                v13 = v2;
                                v14 = v2;
                                break;
                            }
                            v14 = v14 + 1;
                        }
                    }
                    v5 = v3 + (v13 << 3);
                    if ((uint64_t)v5 == ((uint64_t)a1->f0x218_32 << 3) + a1->f0x220_64) goto L_b4;
                    v4 = v14;
                }
            }
            v15 = (uint32_t)v4 + 1;
            if (v2 == v15) break;
            v4 = v15;
        }
    }
L_b4:
    sub_144d9dab0(v1);
    v16 = a1->f0x1e4_32;
    v17 = *(uint32_u *)&g_147bb8884;
    v18 = v16 != 0 ? v16 : 0xc4b055a3;
    if (v17 == 0) {
        return;
    }
    v19 = (uint64_t)v17 << 2;
    v20 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v21 = 0;
    do {
        v22 = *(uint32_u *)(g_147bb8888 + v21);
        if ((uint8_t)sub_141339c20(local_50, v22, 2) != 0) {
            sub_140522a80(local_50, v22, v20, 0, 0);
            sub_140e26410(local_50, v22, v22 != v18);
        }
        v21 = v21 + 4;
    } while (v19 != v21);
    return;
}
