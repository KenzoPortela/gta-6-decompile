#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b40.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145223f50.h"
#include "americas/src/sub_story/game/control/control_145283220.h"

void sub_14044ed60(struct s_14044ed60_0 *a1, struct s_14044ed60_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_30[8];
    uint64_t local_28;

    if (a2->f0x0_32 >= 4096) {
        *(uint64_u *)local_30 = 0;
        local_28 = 0;
        sub_14044ef80(a1, a2, local_30, &local_28);
        v1 = local_28;
        if (__builtin_expect(!!(a1->f0x39_8 == 1), 0)) {
            a3 = -v1 & (v1 + a1->f0x20_32 - 1);
            a1->f0x20_32 = *(uint32_u *)local_30 + (uint32_t)a3;
        }
        a2->f0x4_32 = a3;
        v2 = sub_14044ede0(v1);
        v3 = a1->f0x11_8;
        a1->f0x11_8 = v3 > (uint8_t)v2 ? (uint32_t)v3 : (uint32_t)(uint8_t)v2;
    }
    return;
}

int8_t sub_14044ede0(uint64_t a1)
{
    return 63 - (uint8_t)clz64(a1);
}

void *sub_14044edf0(struct s_14044edf0_0 *a1, uint64_t a2, uint64_t a3)
{
    int16_t v1;
    uint32_t v2, v4;
    void *v3, *v5, *v6, *v8;
    uint64_t v7;

    v1 = a1->f0x30_16;
    v2 = a1->f0x3c_32;
    v3 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == a1->f0x32_16), 0)) {
        v4 = (uint32_t)v1 + 16;
        v5 = (void *)sub_144d9c140(4, v4 << 4);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memcpy(v5, v3, (uint32_t)v1 << 4);
        }
        v6 = v5 + ((uint32_t)v1 << 4);
        if (v5 != NULL) {
            sub_145283220(v6);
        }
        sub_145283220(v6 + 16);
        sub_145283220(v6 + 32);
        sub_145283220(v6 + 48);
        sub_145283220(v6 + 64);
        sub_145283220(v6 + 80);
        sub_145283220(v6 + 96);
        sub_145283220(v6 + 112);
        sub_145283220(v6 + 128);
        sub_145283220(v6 + 144);
        sub_145283220(v6 + 160);
        sub_145283220(v6 + 176);
        sub_145283220(v6 + 192);
        sub_145283220(v6 + 208);
        sub_145283220(v6 + 224);
        sub_145283220(v6 + 240);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0x32_16 = v4;
        a1->f0x28_64 = (uint64_t)v5;
        v7 = a1->f0x30_16;
        a2 = (uint32_t)a2;
        v3 = v5;
        a3 = (uint32_t)a3;
    } else {
        v7 = v1;
    }
    a1->f0x30_16 = v7 + 1;
    v8 = v3 + ((uint32_t)(uint16_t)v7 << 4);
    *(uint32_u *)v8 = (uint32_t)a2 != 0 ? (uint32_t)a2 : v2;
    *(uint8_t *)(v8 + 8) = a3;
    return v8;
}

uint64_t sub_14044ef80(struct s_14044ef80_0 *a1, struct s_14044ef80_1 *a2, void *a3, void *a4)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    uint32_t v3;
    struct s_14044ef80_32 *v9;
    struct s_14044ef80_33 *v10;

    v1 = a2->f0x8_8;
    *(uint64_u *)a3 = sub_145223f50(v1);
    v2 = sub_140294b40(v1);
    *(uint64_u *)a4 = v2;
    if (*(uint64_u *)a3 != 0) {
        return v2;
    }
    if (__builtin_expect(!!(v1 > 82), 1)) {
        v3 = (uint64_t)v1 - 99;
        if (v3 > 5) {
            if (__builtin_expect(!!(v1 == 83), 0)) {
                sub_14044ef80(a1, ((uint32_t)a2->f0xa_16 << 4) + a1->f0x28_64, a3, a4);
                v4 = *(uint64_u *)a4;
                v5 = a2->f0xc_32 * *(uint64_u *)a3;
                *(uint64_u *)a4 = v4 > 4 ? v4 : 4;
                *(uint64_u *)a3 = v5 + 4;
                v6 = *(uint64_u *)a4;
                v2 = v6 + v5 + 3;
                *(uint64_u *)a3 = -v6 & v2;
                return v2;
            }
            if (v1 == 84) {
                sub_14044ef80(a1, ((uint32_t)a2->f0xa_16 << 4) + a1->f0x28_64, a3, a4);
                v7 = *(uint64_u *)a4;
                *(uint64_u *)a4 = v7 > 4 ? v7 : 4;
                v8 = a2->f0xc_32 * *(uint64_u *)a3;
                *(uint64_u *)a3 = v8 + 8;
                v6 = *(uint64_u *)a4;
                v2 = v6 + v8 + 7;
                *(uint64_u *)a3 = -v6 & v2;
                return v2;
            }
            v2 = 0;
        } else {
            switch ((uint64_t)v3) {
            case 0:
                v2 = (uint32_t)(uint16_t)(a2->f0xa_16 + 7) >> 3;
                *(uint64_u *)a4 = 1;
                *(uint64_u *)a3 = v2;
                return v2;
            case 1:
                v2 = (((uint32_t)a2->f0xa_16 + 15) >> 3) & 0x1ffe;
                *(uint64_u *)a4 = 2;
                *(uint64_u *)a3 = v2;
                return v2;
            case 2:
                v2 = (((uint32_t)a2->f0xa_16 + 31) >> 3) & 0x1ffc;
                *(uint64_u *)a3 = v2;
                *(uint64_u *)a4 = 4;
                return v2;
            case 3:
                v2 = 0;
                break;
            case 4:
                v2 = 0;
                break;
            case 5:
                v2 = (((uint32_t)a2->f0xa_16 + 63) >> 3) & 0x1ff8;
                *(uint64_u *)a3 = v2;
                *(uint64_u *)a4 = 8;
                return v2;
            default:
                __unreachable();
            }
        }
    } else if (v1 > 63) {
        if (__builtin_expect(!!(v1 == 64), 1)) {
            v2 = a2->f0xc_32;
            *(uint64_u *)a4 = 1;
            *(uint64_u *)a3 = v2;
            return v2;
        }
        if (v1 == 69) {
            *(uint64_u *)a4 = 2;
            v2 = (uint64_t)a2->f0xc_32 << 1;
            *(uint64_u *)a3 = v2;
            return v2;
        }
        if (v1 == 80) {
            sub_14044ef80(a1, ((uint32_t)a2->f0xa_16 << 4) + a1->f0x28_64, a3, a4);
            v2 = a2->f0xc_32 * *(uint64_u *)a3;
            *(uint64_u *)a3 = v2;
            return v2;
        }
        v2 = 0;
    } else if (v1 == 5) {
        v9 = (struct s_14044ef80_32 *)a1->f0x0_64;
        v10 = (struct s_14044ef80_33 *)sub_141787c50(v9->f0x0_64, v9->f0x8_16, a2->f0xc_32);
        if (v10 != NULL) {
            *(uint64_u *)a3 = v10->f0x20_32;
            v2 = (uint64_t)1 << (v10->f0x11_8 & 0x3f);
            *(uint64_u *)a4 = v2;
            return v2;
        }
        v2 = 0;
    } else {
        if (v1 == 8) {
            v2 = 8;
            *(uint64_u *)a4 = v2;
            *(uint64_u *)a3 = v2;
            return v2;
        }
        if (v1 == 13) {
            *(uint64_u *)a3 = 16;
            v2 = v1;
            *(uint64_u *)a4 = 4;
            return v2;
        }
        v2 = 0;
    }
    *(uint64_u *)a3 = v2;
    *(uint64_u *)a4 = v2;
    return v2;
}
