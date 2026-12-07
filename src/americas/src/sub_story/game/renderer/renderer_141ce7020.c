#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f330.h"

int32_t sub_141ce7020(struct s_141ce7020_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v5, v8, v23, v24, v25;
    uint8_t v3;
    uint32_t v4, v6, v10, v12, v14, v16;
    bool v7, v9, v11, v13, v15, v19, v22;
    int64_t v17, v18, v20, v21;
    uint64_t local_40;

    if (a1->f0x10_8 == (uint8_t)a2) {
        return (uint64_t)a2;
    }
    v1 = (void *)a1 + 24;
    v2 = sub_140004b40(v1);
    v3 = a1->f0x10_8;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    v5 = (uint8_t)a2;
    v6 = v5 - 1;
    if (v6 > 5) {
        v7 = v3 == 6;
        v8 = v7 ? (uint32_t)v5 : (uint32_t)v3;
    } else {
        switch ((uint64_t)v6) {
        case 0:
            if (v3 > 3) {
                v8 = v4;
                sub_144d9dab0(v1);
                return v8;
            }
            if (v3 == 1) {
                v8 = v4;
                sub_144d9dab0(v1);
                return v8;
            }
            v8 = 1;
            break;
        case 1:
            v9 = v3 == 1;
            v10 = 2;
            v8 = v9 ? v10 : (uint32_t)v3;
            break;
        case 2:
            v11 = v3 == 2;
            v12 = 3;
            v8 = v11 ? v12 : (uint32_t)v3;
            break;
        case 3:
            v13 = (v3 & 0xfe) == 2;
            v14 = 1;
            v8 = v13 ? v14 : (uint32_t)v3;
            break;
        case 4:
            v8 = (uint8_t)((uint64_t)v3 - 1) > 2 ? (uint32_t)v3 : 5;
            break;
        case 5:
            v15 = v3 == 5;
            v16 = 6;
            v8 = v15 ? v16 : (uint32_t)v3;
            break;
        default:
            __unreachable();
        }
    }
    a1->f0x10_8 = v8;
    if (v3 == (uint8_t)v8) {
        v8 = v4;
        sub_144d9dab0(v1);
        return v8;
    }
    if ((uint8_t)v8 != 1) {
        if ((uint8_t)v8 != 5) {
            if ((uint8_t)v8 != 2) {
                sub_144d9dab0(v1);
                return v8;
            }
            sub_145a3f620(a1->f0x38_64);
            v8 = (v8 & 0xffffffffffffff00) | 2;
            sub_144d9dab0(v1);
            return v8;
        }
        if (v3 == 3) {
            v17 = a1->f0x40_64;
            local_40 = v17;
            for (;;) {
                if (v17 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)a1 + 64, 1, &local_40) != 0) {
                        v8 = (uint64_t)&local_40;
                        v8 = (v8 & 0xffffffffffffff00) | 5;
                        sub_144d9dab0(v1);
                        return v8;
                    }
                    v17 = local_40;
                } else {
                    v18 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v17, (uint64_t)(v17 + 4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                    if (local_40 == (uint64_t)v17) {
                        v8 = (uint64_t)&local_40;
                        v8 = (v8 & 0xffffffffffffff00) | 5;
                        sub_144d9dab0(v1);
                        return v8;
                    }
                    local_40 = v17;
                }
            }
        }
        sub_145a3f620(a1->f0x38_64);
        v8 = (v8 & 0xffffffffffffff00) | 5;
        sub_144d9dab0(v1);
        return v8;
    }
    if (v3 == 3) {
        v20 = a1->f0x40_64;
        local_40 = v20;
        for (;;) {
            if (v20 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 64, 1, &local_40) != 0) break;
                v20 = local_40;
            } else {
                v21 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
                v22 = v20 == v21;
                v20 = v22 ? v20 : v21;
                if (local_40 == (uint64_t)v20) break;
                local_40 = v20;
            }
        }
        v23 = a1->f0x100_64;
        if (v23 == 0) {
            v8 = (uint64_t)&a1->f0x40_64;
        } else {
            ((fn_t)v23)(((uint64_t)a1 + 191) & 0xfffffffffffffff0);
            v8 = (uint64_t)&a1->f0x40_64;
        }
    }
    v24 = a1->f0xa8_64;
    if (v24 != 0) {
        ((fn_t)v24)(((uint64_t)a1 + 87) & 0xfffffffffffffff0);
    }
    a1->f0xa8_64 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    v25 = a1->f0x110_64;
    if (v25 != 0) {
        ((fn_t)v25)(((uint64_t)a1 + 191) & 0xfffffffffffffff0);
    }
    *(uint128_u *)&a1->f0x100_64 = 0;
    a1->f0x110_64 = 0;
    v8 = (v8 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(v1);
    return v8;
}
