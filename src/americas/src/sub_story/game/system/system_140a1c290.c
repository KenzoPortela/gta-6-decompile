#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/script/script_1409ef0f0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

uint64_t sub_140a1c290(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v14, v17, v19;
    struct s_140a1c290_34 *v6, *v15;
    struct s_140a1c290_36 *v7;
    int32_t v12, v20;
    void *v13, *v21;
    struct s_140a1c290_35 *v16;
    uint32_t v18;
    uint64_t local_20;

    v1 = (a1 != -1) & *(uint8_t *)&g_1475dedc0;
    if (v1 != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = ((uint32_t)a1 & 0xf) * 144;
    v3 = v2 + (uint64_t)g_1475de4b0;
    if (a2 > 6) {
        if (a2 <= 8) {
            v4 = (((uint32_t)a1 + 13) & 0xf) * 144;
            if (a2 != 7) {
                v5 = *(uint64_u *)&g_1475dedb0 >> 32;
                v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                v7 = *(ptr_u *)(g_14a943a18 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3));
                v8 = v7->f0x48_64 + v5;
                if (*(uint8_t *)v8 == 0 && v6->f0xc_8 == 1) {
                    v7->f0x38_8 = 1;
                    *(uint8_t *)v8 = 1;
                    v6->f0x121a4_8 = 1;
                    ((uint64_t (*)(FD_ANYARGS))sub_142482ae0)(v6, v7, v5, __noarg);
                }
                v9 = *(uint64_u *)&g_1475dedb0 >> 32;
                if (v9 == 0xffffffff) {
                    v10 = 0xffffffff;
                    v11 = 0;
                    *(uint64_u *)(g_1475de518 + v4) = v11;
                    return v10;
                }
                v12 = *(uint32_u *)&g_14a943a10;
                if (v12 < 0) {
                    v10 = v12;
                } else {
                    v13 = *(ptr_u *)(g_14a943a18 + ((int64_t)v12 << 3));
                    if (v13 != NULL) {
                        local_20 = 0;
                        v10 = VCALL(v13, 2)(v13, v9, &local_20, 8);
                        if ((uint8_t)v10 == 0) {
                            v11 = 0;
                            *(uint64_u *)(g_1475de518 + v4) = v11;
                            return v10;
                        }
                        v11 = local_20;
                        *(uint64_u *)(g_1475de518 + v4) = v11;
                        return v10;
                    }
                    v10 = v12;
                }
                v11 = 0;
                *(uint64_u *)(g_1475de518 + v4) = v11;
                return v10;
            }
            v14 = *(uint64_u *)&g_1475dedb0;
            *(uint32_u *)(g_1475de4c4 + v2) = *(uint32_u *)&g_14a9437ac;
            v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v10 = (uint32_t)v14;
            v16 = *(ptr_u *)(g_14a943a18 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3));
            v17 = v16->f0x48_64 + v10;
            if (*(uint8_t *)v17 == 0 && v15->f0xc_8 == 1) {
                v16->f0x38_8 = 1;
                *(uint8_t *)v17 = 1;
                v15->f0x121a4_8 = 1;
                v10 = sub_142482ae0(v15, v16, v14);
            }
            v18 = *(uint32_u *)&g_1475dedb0;
            if (v18 == -1) {
                v19 = 0;
                *(uint64_u *)(g_1475de510 + v4) = v19;
                return v10;
            }
            v20 = *(uint32_u *)&g_14a943a10;
            if (v20 < 0) {
                v10 = v20;
            } else {
                v21 = *(ptr_u *)(g_14a943a18 + ((int64_t)v20 << 3));
                if (v21 != NULL) {
                    local_20 = 0;
                    v10 = VCALL(v21, 2)(v21, v18, &local_20, 8);
                    if ((uint8_t)v10 == 0) {
                        v19 = 0;
                        *(uint64_u *)(g_1475de510 + v4) = v19;
                        return v10;
                    }
                    v19 = local_20;
                    *(uint64_u *)(g_1475de510 + v4) = v19;
                    return v10;
                }
                v10 = v20;
            }
            v19 = 0;
            *(uint64_u *)(g_1475de510 + v4) = v19;
            return v10;
        }
        v10 = a2;
        *(uint64_u *)(v3 + (v10 << 3) + 40) = a3;
    } else {
        QueryPerformanceCounter(&local_20);
        v10 = local_20;
        *(uint64_u *)(v3 + ((uint64_t)a2 << 3) + 40) = v10;
    }
    return v10;
}
