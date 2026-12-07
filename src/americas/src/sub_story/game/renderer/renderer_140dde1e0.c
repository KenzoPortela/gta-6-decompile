#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

int8_t sub_140dde1e0(void)
{
    sub_140dde1f0();
    return 1;
}

void sub_140dde1f0(void)
{
    int32_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v16, v28;
    int32_t v6;
    uint64_t v7, v8, v17, v18, v20, v22;
    bool v15;
    struct s_1400b2470_0 *v19;
    uint16_t v21, v23;
    void *v24;
    v256_t v25, v26, v27;

    v1 = atomic_add32((uint64_t)&g_1491886b8, 1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint32_u *)&g_14abbef44;
    v3 = v2 / 30;
    *(uint8_t *)&g_14a49ec75 = (v3 << 1) - (v3 << 5) + v2;
    if (*(uint32_u *)&g_14a42f274 != *(uint32_u *)&g_14a42f278) {
        for (;;) {
            v4 = *(uint32_u *)&g_14a42f268;
            if (v4 == 1024) break;
            v5 = *(uint32_u *)&g_14a42f260;
            v6 = v5 == 1023 ? 0 : v5 + 1;
            *(uint32_u *)&g_14a42f260 = v6;
            *(uint32_u *)&g_14a42f268 = v4 + 1;
            if (*(uint32_u *)&g_14a42f274 == *(uint32_u *)&g_14a42f278) goto continue_b18;
            v7 = (int64_t)v6 * 432;
            v8 = v7 + (uint64_t)g_14a3c3260;
            do {
                v9 = *(uint32_u *)&g_14a42f270;
                v10 = v9 - 1;
                do {
                    v11 = *(uint32_u *)&g_14a42f274;
                    v12 = v11 + 1;
                    v13 = *(uint32_u *)(*(uint64_u *)&g_14a42f280 + ((uint64_t)(v11 & v10) << 2));
                    if (v13 != v12) continue;
                    v14 = atomic_cas32((uint64_t)&g_14a42f274, v11, v12);
                    v15 = v11 == v14;
                    v16 = v15 ? (uint64_t)v11 : (uint64_t)v14;
                    if (!v15) continue;
                    v17 = v16 & v10;
                    v18 = *(uint64_u *)&g_14a42f288 + v17 * 432;
                    *(uint128_u *)(g_14a3c326c + v7) = *(uint128_u *)(v18 + 12);
                    *(uint128_t *)v8 = *(uint128_t *)v18;
                    *(uint32_u *)(g_14a3c327c + v7) = *(uint32_u *)(v18 + 28);
                    memcpy((void *)&g_14a3c3280 + v7, v18 + 32, 276);
                    v19 = (struct s_1400b2470_0 *)sub_144fab510();
                    v20 = v7 + (uint64_t)g_14a3c3394;
                    v21 = *(uint16_u *)v20;
                    if (__builtin_expect(!!(v21 < 8964), 0)) {
                        v22 = ((uint64_t)v21 << 1) + (uint64_t)g_149e4a210;
                        v23 = atomic_add16(v22, 0xffff);
                        if (v23 == 1) {
                            sub_1400b2470(v19, v21);
                        }
                    }
                    v24 = (void *)(v18 + 308);
                    *(uint16_u *)v20 = *(uint16_u *)v24;
                    *(uint16_u *)v24 = 0xffff;
                    v25 = *(v256_u *)(v18 + 312);
                    v26 = *(v256_u *)(v18 + 344);
                    v27 = *(v256_u *)(v18 + 376);
                    *(v256_u *)(g_14a3c33f0 + v7) = *(v256_u *)(v18 + 400);
                    *(v256_u *)(g_14a3c33d8 + v7) = v27;
                    *(v256_u *)(g_14a3c33b8 + v7) = v26;
                    *(v256_u *)(g_14a3c3398 + v7) = v25;
                    *(uint32_u *)(*(uint64_u *)&g_14a42f280 + (v17 << 2)) = v11 + v9;
                    goto continue_b18;
                } while (v12 <= v13);
            } while (*(uint32_u *)&g_14a42f274 != *(uint32_u *)&g_14a42f278);
        continue_b18:
            if (*(uint32_u *)&g_14a42f274 == *(uint32_u *)&g_14a42f278) break;
        }
    }
    *(uint32_u *)&g_14a49c2f8 = 0;
    *(uint32_u *)&g_14a49c2fc = 0;
    *(uint32_u *)&g_14a49c300 = 0;
    (void)(atomic_xchg32((uint64_t)&g_14a49c304, 0));
    v28 = atomic_add32((uint64_t)&g_1491886b8, 0xffffffff);
    if (v28 != 1) {
        __trap("bp");
    }
    return;
}
