#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14081caa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400fc110.h"
#include "americas/src/sub_story/game/audio/audio_1443b01c0.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/audio/audio_1455cbf00.h"

int8_t sub_14081caa0(void)
{
    sub_14081cad0();
    sub_144daa220(*(uint64_u *)&g_149ab8060, 1);
    return 1;
}

void sub_14081cad0(void)
{
    uint32_t v1, v4, v5, v6, v7, v8, v17, v18, v22;
    void *v2, *v10, *v11, *v21;
    int32_t v3, v16;
    uint64_t v9, v14, v15, v20;
    uint8_t v12, v13;
    int64_t v19;
    bool v23;
    uint8_t local_888[44];
    uint8_t local_85c[20];
    uint8_t local_83c[2052];

    sub_140004b40(&g_149ab80c0);
    v1 = *(uint32_u *)&g_149ab806c;
    v2 = *(ptr_u *)&g_14a9246e8;
    *(uint32_u *)&local_83c[2048] = 0;
    *(uint128_t *)&local_85c[4] = 0;
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = v1;
        do {
            if (v2 != NULL) {
                v9 = v3;
                v10 = v2 + v9;
                v11 = v10 + 188;
                v12 = *(uint8_t *)v11;
                v13 = v12;
                if ((v12 & 0x10) == 0) {
                    if (v4 <= 3) {
                        v14 = VCALL(v10, 2)(v10);
                        if ((uint8_t)v14 != 0) goto L_b7;
                        v13 = *(uint8_t *)v11;
                    }
                    if ((v13 & 2) != 0) {
                        v15 = (uint64_t)local_888 + ((uint64_t)*(uint8_t *)(v10 + 186) << 2) + 48;
                        *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                        v16 = *(uint32_u *)&local_83c[2048];
                        *(uint32_u *)&local_83c[2048] = v16 + 1;
                        *(uint32_u *)(local_888 + ((int64_t)v16 << 2) + 76) = v6;
                        v5 = v5 + 1;
                        sub_1455cbf00(v10);
                        v8 = *(uint32_u *)&g_149ab806c;
                        v2 = *(ptr_u *)&g_14a9246e8;
                        goto continue_b16;
                    }
                    sub_144e65ca0(local_85c, 0xffffffff);
                    if ((uint8_t)sub_145366450(*(uint32_u *)(v10 + 176), *(uint32_u *)local_85c) == 0) {
                        sub_1455cbf00(v10);
                        v8 = *(uint32_u *)&g_149ab806c;
                        v2 = *(ptr_u *)&g_14a9246e8;
                        goto continue_b16;
                    }
                    sub_1443b01c0(v10);
                    sub_1455cbf00(v10);
                    v8 = *(uint32_u *)&g_149ab806c;
                    v2 = *(ptr_u *)&g_14a9246e8;
                    goto continue_b16;
                }
            L_b7:
                sub_144fb97f0(v10);
                if ((*(uint8_t *)v11 & 0x10) == 0) {
                    sub_1455cbf00(v10);
                    v8 = *(uint32_u *)&g_149ab806c;
                    v2 = *(ptr_u *)&g_14a9246e8;
                } else {
                    v7 = v7 + 1;
                    v4 = v4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 2))(v10);
                    sub_1455cbf00(v10);
                    v8 = *(uint32_u *)&g_149ab806c;
                    v2 = *(ptr_u *)&g_14a9246e8;
                }
            }
        continue_b16:
            v17 = v6 + 1;
            v3 = v3 + 2152;
            v6 = v17;
        } while (v6 < v8);
        *(uint32_u *)&g_149ab7fdc = v5;
        sub_1400fc110();
        if (v7 > 3) {
            sub_144d9dab0(&g_149ab80c0);
            return;
        }
    } else {
        *(uint32_u *)&g_149ab7fdc = 0;
        sub_1400fc110();
        v7 = 0;
    }
    sub_1443b0230();
    v18 = *(uint8_t *)&g_149ab7e70 + v7;
    if (v18 > 3) {
        sub_144d9dab0(&g_149ab80c0);
        return;
    }
    qsort(local_83c, (int64_t)*(int32_u *)&local_83c[2048], 4, sub_1443b03d0);
    if (*(int32_u *)&local_83c[2048] < 1) {
        sub_144d9dab0(&g_149ab80c0);
        return;
    }
    v19 = 0;
    v20 = v18;
    for (;;) {
        v21 = (void *)(*(uint64_u *)&g_14a9246e8 + (int64_t)*(int32_u *)(local_888 + (v19 << 2) + 76) * 2152);
        sub_144fb97f0(v21);
        v22 = v20 + 1;
        v23 = (*(uint8_t *)(v21 + 188) & 0x10) == 0;
        if (!v23 && v22 > 3) {
            sub_144d9dab0(&g_149ab80c0);
            return;
        }
        v19 = v19 + 1;
        if (v19 >= *(int32_u *)&local_83c[2048]) {
            sub_144d9dab0(&g_149ab80c0);
            return;
        }
        v20 = v23 ? (uint32_t)v20 : v22;
    }
}
