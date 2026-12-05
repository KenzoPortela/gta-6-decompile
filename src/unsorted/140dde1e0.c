#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dde1e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/144fab510.h"

int8_t sub_140dde1e0(void)
{
    sub_140dde1f0();
    return 1;
}

int32_t sub_140dde1f0(void)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v26, v27;
    int32_t v6;
    uint64_t v7, v15, v16, v18, v20;
    bool v14;
    struct s_1400b2470_0 *v17;
    uint16_t v19, v21;
    void *v22;
    v256_t v23, v24, v25;

    v1 = *(uint32_u *)&g_1491886b8;
    *(uint32_u *)&g_1491886b8 = v1 + 1;
    if (v1 != 0) {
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
            do {
                v8 = *(uint32_u *)&g_14a42f270;
                v9 = v8 - 1;
                do {
                    v10 = *(uint32_u *)&g_14a42f274;
                    v11 = v10 + 1;
                    v12 = *(uint32_u *)(*(uint64_u *)&g_14a42f280 + ((uint64_t)(v10 & v9) << 2));
                    if (v12 != v11) continue;
                    v13 = *(uint32_u *)&g_14a42f274;
                    v14 = v10 == v13;
                    *(uint32_u *)&g_14a42f274 = v14 ? v11 : v13;
                    if (!v14) continue;
                    v15 = (uint32_t)(v14 ? (uint64_t)v10 : (uint64_t)v13) & v9;
                    v16 = *(uint64_u *)&g_14a42f288 + v15 * 432;
                    *(uint128_u *)(g_14a3c326c + v7) = *(uint128_u *)(v16 + 12);
                    *(uint128_t *)(g_14a3c3260 + v7) = *(uint128_t *)v16;
                    *(uint32_u *)(g_14a3c327c + v7) = *(uint32_u *)(v16 + 28);
                    memcpy((void *)&g_14a3c3280 + v7, v16 + 32, 276);
                    v17 = (struct s_1400b2470_0 *)sub_144fab510();
                    v18 = v7 + (uint64_t)g_14a3c3394;
                    v19 = *(uint16_u *)v18;
                    if (v19 < 8964) {
                        v20 = ((uint64_t)v19 << 1) + (uint64_t)g_149e4a210;
                        v21 = *(uint16_u *)v20;
                        *(uint16_u *)v20 = v21 - 1;
                        if (v21 == 1) {
                            sub_1400b2470(v17, v19);
                        }
                    }
                    v22 = (void *)(v16 + 308);
                    *(uint16_u *)v18 = *(uint16_u *)v22;
                    *(uint16_u *)v22 = 0xffff;
                    v23 = *(v256_u *)(v16 + 312);
                    v24 = *(v256_u *)(v16 + 344);
                    v25 = *(v256_u *)(v16 + 376);
                    *(v256_u *)(g_14a3c33f0 + v7) = *(v256_u *)(v16 + 400);
                    *(v256_u *)(g_14a3c33d8 + v7) = v25;
                    *(v256_u *)(g_14a3c33b8 + v7) = v24;
                    *(v256_u *)(g_14a3c3398 + v7) = v23;
                    *(uint32_u *)(*(uint64_u *)&g_14a42f280 + (v15 << 2)) = v10 + v8;
                    goto continue_b18;
                } while (v11 <= v12);
            } while (*(uint32_u *)&g_14a42f274 != *(uint32_u *)&g_14a42f278);
        continue_b18:
            if (*(uint32_u *)&g_14a42f274 == *(uint32_u *)&g_14a42f278) break;
        }
    }
    *(uint32_u *)&g_14a49c2f8 = 0;
    *(uint32_u *)&g_14a49c2fc = 0;
    *(uint32_u *)&g_14a49c300 = 0;
    v26 = *(uint32_u *)&g_14a49c304;
    *(uint32_u *)&g_14a49c304 = 0;
    v27 = *(uint32_u *)&g_1491886b8;
    *(uint32_u *)&g_1491886b8 = v27 - 1;
    if (v27 != 1) {
        __trap("bp");
    }
    return v26;
}
