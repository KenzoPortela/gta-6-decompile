#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428270.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/audio/audio_14076b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b56150.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_1429260c0.h"

void sub_140fbe6f0(void)
{
    sub_140fbe700(); return;
}

void sub_140fbe700(void)
{
    uint32_t v1, v2, v4, v8, v11, v16, v22, v24, v26;
    bool v3, v23, v28, v32;
    void *v5, *v9, *v10, *v12, *v13, *v17;
    uint64_t v6, v7, v18, v19, v20, v21;
    int32_t v14, v15;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1476666d8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1476666d8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147665d68;
            if (*(uint8_t *)&g_1476666d0 == 0) {
                if (v4 == 0) {
                    sub_140465670(&g_1476666d8); return;
                }
                v5 = *(ptr_u *)&g_147665d80;
                v6 = 0;
                v7 = 0;
                v8 = v4;
                do {
                    v9 = v5 + v6;
                    v10 = v9 + 60;
                    v11 = *(uint32_u *)v10;
                    if (v11 == 2) {
                        v12 = v9 + 344;
                        if (*(uint32_u *)v12 != 4) goto continue_b35;
                        v13 = v9 + 56;
                        *(uint32_u *)v13 = 1 - *(uint32_u *)v13;
                        v14 = *(uint32_u *)(v9 + 480);
                        *(uint32_u *)(v9 + 200) = v14;
                        if (v14 != 0) {
                            memmove(v9 + 72, v9 + 352, (int64_t)v14 << 3);
                        }
                        v15 = *(uint32_u *)(v9 + 616);
                        *(uint32_u *)(v9 + 336) = v15;
                        if (v15 != 0) {
                            memmove(v9 + 208, v9 + 488, (int64_t)v15 << 3);
                        }
                        *(uint32_u *)v10 = 0;
                        *(uint64_u *)v12 = 0;
                    } else if (v11 == 1) {
                        *(uint64_u *)(v9 + 624) = *(uint64_u *)(v9 + 64);
                        v5 = *(ptr_u *)&g_147665d80;
                        v16 = *(uint32_u *)&g_147665d70;
                        v17 = v5 + v6;
                        *(uint32_u *)(v17 + 344) = 1;
                        *(uint32_u *)(v17 + 348) = v16;
                        *(uint32_u *)(v17 + 60) = 2;
                        v8 = *(uint32_u *)&g_147665d68;
                    }
                continue_b35:
                    v7 = v7 + 1;
                    v6 = v6 + 656;
                } while (v7 < v8);
            } else {
                if (v4 != 0) {
                    v18 = 0;
                    v19 = 0;
                    do {
                        sub_142926170(*(uint64_u *)&g_147665d80 + v18);
                        v19 = v19 + 1;
                        v18 = v18 + 656;
                    } while (v19 < *(uint32_u *)&g_147665d68);
                }
                v20 = 340;
                do {
                    *(uint8_t *)(g_147665c40 + v20) = 0;
                    *(uint64_u *)(g_147665c44 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665c4c + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665c50 + v20) = 0;
                    *(uint64_u *)(g_147665c54 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665c5c + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665c64 + v20) = 0;
                    *(uint64_u *)(g_147665c68 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665c70 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665c74 + v20) = 0;
                    *(uint64_u *)(g_147665c78 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665c80 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665c88 + v20) = 0;
                    *(uint64_u *)(g_147665c8c + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665c94 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665c98 + v20) = 0;
                    *(uint64_u *)(g_147665c9c + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665ca4 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665cac + v20) = 0;
                    *(uint64_u *)(g_147665cb0 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665cb8 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665cbc + v20) = 0;
                    *(uint64_u *)(g_147665cc0 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665cc8 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665cd0 + v20) = 0;
                    *(uint64_u *)(g_147665cd4 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665cdc + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665ce0 + v20) = 0;
                    *(uint64_u *)(g_147665ce4 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665cec + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665cf4 + v20) = 0;
                    *(uint64_u *)(g_147665cf8 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665d00 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665d04 + v20) = 0;
                    *(uint64_u *)(g_147665d08 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665d10 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665d18 + v20) = 0;
                    *(uint64_u *)(g_147665d1c + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665d24 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665d28 + v20) = 0;
                    *(uint64_u *)(g_147665d2c + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665d34 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665d3c + v20) = 0;
                    *(uint64_u *)(g_147665d40 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665d48 + v20) = 0xdeadbeef;
                    *(uint8_t *)(g_147665d4c + v20) = 0;
                    *(uint64_u *)(g_147665d50 + v20) = 0xdeadbeef00000000;
                    *(uint32_u *)(g_147665d58 + v20) = 0xdeadbeef;
                    v20 = v20 + 292;
                } while (v20 != 2676);
                *(uint8_t *)&g_1476666d0 = 0;
            }
            sub_140465670(&g_1476666d8); return;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_1476666d8, v1, v1 + 0x10000);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_1476666e8 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = *(uint64_u *)&g_1476666e8;
            v26 = v24;
            for (;;) {
                if (v25 < 4294967296) {
                    pause();
                    v25 = *(uint64_u *)&g_1476666e8;
                } else {
                    v27 = atomic_cas64((uint64_t)&g_1476666e8, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = *(uint64_u *)&g_1476666e8;
        do {
            local_30 = v30;
            for (; v30 <= 4294967295; v30 = local_30) {
                if ((uint8_t)sub_140006180(&g_1476666e8, 1, &local_30) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&g_1476666e8, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_30 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}
