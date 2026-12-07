#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e09fb0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"

int8_t sub_141e09fb0(void *a1, uint8_t a2)
{
    uint64_t rax;
    void *v1, *v3;
    uint8_t v2, v6, v7;
    int8_t v4;
    uint64_t v5, v12, v17;
    int32_t v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29;
    bool v16, v28;

    v1 = a1 + 188;
    v2 = (*(uint8_t *)v1 & 0x10) == 0;
    if (v2 != a2) {
        return v2 ^ a2;
    }
    v3 = a1 + 184;
    v4 = *(uint8_t *)v3;
    v5 = (rax & 0xffffffffffffff00) | (uint8_t)v4;
    if (a2 == 0) {
        if (v4 < 0) {
            v6 = 0;
            v7 = (*(uint8_t *)v1 & 0xef) | v6;
            *(uint8_t *)v1 = v7;
            return v7;
        }
        v8 = *(uint32_u *)&g_149ab7e28 - *(uint32_u *)&g_149ab7e24;
        v9 = *(uint32_u *)&g_149ab7e20;
        if (v8 >= v9) {
            v5 = v8;
            *(uint8_t *)v3 = 255;
        } else {
            v10 = v9;
            do {
                v11 = v10 - 1;
                v12 = *(uint32_u *)&g_149ab7e28;
                for (;;) {
                    v13 = *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + ((uint64_t)((uint32_t)v12 & v11) << 2));
                    if (v13 == (uint32_t)v12) {
                        v14 = v12 + 1;
                        v15 = atomic_cas32((uint64_t)&g_149ab7e28, (uint32_t)v12, v14);
                        v16 = (uint32_t)v12 == v15;
                        v17 = v16 ? v12 : (uint64_t)v15;
                        if ((uint32_t)v12 != v15) {
                            v12 = v17;
                            continue;
                        }
                        v5 = (uint32_t)v17 & v11;
                        *(uint8_t *)(*(uint64_u *)&g_149ab7e38 + v5) = *(uint8_t *)v3;
                        *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + (v5 << 2)) = v14;
                        *(uint8_t *)v3 = 255;
                        v6 = 0;
                        v7 = (*(uint8_t *)v1 & 0xef) | v6;
                        *(uint8_t *)v1 = v7;
                        return v7;
                    }
                    v18 = *(uint32_u *)&g_149ab7e28;
                    if (v13 < (uint32_t)v12) break;
                    v12 = v18;
                }
                v19 = v18 - *(uint32_u *)&g_149ab7e24;
                v20 = *(uint32_u *)&g_149ab7e20;
                v10 = v20;
            } while (v19 < v10);
            v5 = v19;
            *(uint8_t *)v3 = 255;
        }
        v6 = 0;
    } else {
        v6 = 16;
        if (__builtin_expect(!!(v4 != -1), 0)) {
            v7 = (*(uint8_t *)v1 & 0xef) | v6;
            *(uint8_t *)v1 = v7;
            return v7;
        }
        for (;;) {
            v21 = *(uint32_u *)&g_149ab7e24;
            if (__builtin_expect(!!(v21 == *(uint32_u *)&g_149ab7e28), 1)) {
                v5 = v21;
                break;
            }
            v22 = *(uint32_u *)&g_149ab7e20;
            v23 = v22 - 1;
            do {
                v24 = *(uint32_u *)&g_149ab7e24;
                v25 = v24 + 1;
                v26 = *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + ((uint64_t)(v24 & v23) << 2));
                if (v26 != v25) continue;
                v27 = atomic_cas32((uint64_t)&g_149ab7e24, v24, v25);
                v28 = v24 == v27;
                v29 = v28 ? (uint64_t)v24 : (uint64_t)v27;
                if (v24 == v27) {
                    v5 = v29 & v23;
                    *(uint8_t *)v3 = *(uint8_t *)(*(uint64_u *)&g_149ab7e38 + v5);
                    *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + (v5 << 2)) = v24 + v22;
                    v7 = (*(uint8_t *)v1 & 0xef) | v6;
                    *(uint8_t *)v1 = v7;
                    return v7;
                }
            } while (v25 <= v26);
        }
    }
    v7 = (*(uint8_t *)v1 & 0xef) | v6;
    *(uint8_t *)v1 = v7;
    return v7;
}
