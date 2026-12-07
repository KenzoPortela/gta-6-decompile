#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c4150.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141a937c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1456c4150(struct s_1456c4150_0 *a1, uint8_t a2)
{
    return sub_1456c4170(a2, a1->f0x25f8_64, (void *)a1 + 8, (void *)a1 + 8144);
}

uint64_t sub_1456c4170(uint8_t a1, struct s_1456c4170_1 *a2, struct s_1456c4170_2 *a3, struct s_1456c43a0_0 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    uint8_t local_1c8[384];
    uint64_t local_48;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = (void *)((uint64_t)(uint32_t)sub_1404e0d90(a1) * 88 + 0x149a46ba0);
    sub_140004b40(v1);
    if (a2 == NULL) {
        return sub_144d9dab0(v1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0xc_8 = 0;
    a2->f0x18c_8 = 0;
    a2->f0x1cc_8 = 0;
    a2->f0x250_32 = 0;
    a2->f0x254_8 = 0;
    a2->f0x269_8 = 0;
    __chkstk();
    local_3c = 384;
    local_48 = (uint64_t)local_1c8;
    if ((uint32_t)sub_141a937c0(a3) != 404) {
        a2->f0x8_32 = (uint32_t)sub_1404e0f50(a3);
        if ((uint8_t)sub_1404e0da0(a3->f0x58_64, a3->f0x74_32, "Last-Modified", local_1c8, &local_3c) != 0) {
            a2->f0x0_64 = sub_1456c4400(local_1c8);
        }
        local_3c = 384;
        memset(local_1c8, 0, 384);
        if (__builtin_expect(!!((uint8_t)sub_1404e0da0(a3->f0x58_64, a3->f0x74_32, "Location", local_1c8, &local_3c) != 0), 0)) {
            sub_144dac8f0((void *)a2 + 12, &local_48, 384);
        }
        local_3c = 384;
        memset(local_1c8, 0, 384);
        if ((uint8_t)sub_1404e0da0(a3->f0x58_64, a3->f0x74_32, "ETag", local_1c8, &local_3c) != 0) {
            sub_144dac8f0((void *)a2 + 396, &local_48, 64);
        }
    }
    a2->f0x1cc_8 = (uint8_t)sub_1456c43d0(a4, (void *)a2 + 464);
    a2->f0x254_8 = (uint8_t)sub_1456c43a0(a4, (void *)a2 + 597);
    return sub_144d9dab0(v1);
}

int8_t sub_1456c43a0(struct s_1456c43a0_0 *a1, struct s_1456c43a0_1 *a2)
{
    a2->f0x10_32 = a1->f0x354_32;
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 836);
    return (a1->f0x343_8 & 4) >> 2;
}

int8_t sub_1456c43d0(struct s_1456c43d0_0 *a1, void *a2)
{
    memcpy(a2, (void *)a1 + 856, 132);
    return (a1->f0x343_8 & 2) >> 1;
}

uint64_t sub_1456c4400(uint64_t a1)
{
    uint64_t v1, v2, v3, v7, v18;
    v256_t v4, v6;
    uint128_t v5;
    uint8_t v8, v9;
    int32_t v10;
    uint32_t v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_218[72];
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[32];
    uint8_t local_198[20];
    uint64_t local_90;
    uint8_t local_88[72];

    local_1cc = 0;
    local_90 = a1;
    sub_144dac8f0(local_198, &local_90, 256);
    if (__builtin_expect(!!(strchr(local_198, 45) != 0), 0)) {
        v1 = 0;
        do {
            v2 = (uint64_t)local_218 + v1;
            v3 = v2 + 128;
            v4 = *(v256_u *)v3;
            v5 = v_eq8x16(trunc128_256(v4), u128(0x2d2d2d2d2d2d2d2d, 0x2d2d2d2d2d2d2d2d));
            if (((uint8_t)v5 & 1) != 0) {
                *(uint8_t *)v3 = 32;
            }
            if (((uint8_t)(v5 >> 8) & 1) != 0) {
                *(uint8_t *)(v2 + 129) = 32;
            }
            if (((uint8_t)(v5 >> 16) & 1) != 0) {
                *(uint8_t *)(v2 + 130) = 32;
            }
            if (((uint8_t)(v5 >> 24) & 1) != 0) {
                *(uint8_t *)(v2 + 131) = 32;
            }
            if (((uint8_t)(v5 >> 32) & 1) != 0) {
                *(uint8_t *)(v2 + 132) = 32;
            }
            if (((uint8_t)(v5 >> 40) & 1) != 0) {
                *(uint8_t *)(v2 + 133) = 32;
            }
            if (((uint8_t)(v5 >> 48) & 1) != 0) {
                *(uint8_t *)(v2 + 134) = 32;
            }
            if (((uint8_t)(v5 >> 56) & 1) != 0) {
                *(uint8_t *)(v2 + 135) = 32;
            }
            if (((uint8_t)(v5 >> 64) & 1) != 0) {
                *(uint8_t *)(v2 + 136) = 32;
            }
            if (((uint8_t)(v5 >> 72) & 1) != 0) {
                *(uint8_t *)(v2 + 137) = 32;
            }
            if (((uint8_t)(v5 >> 80) & 1) != 0) {
                *(uint8_t *)(v2 + 138) = 32;
            }
            if (((uint8_t)(v5 >> 88) & 1) != 0) {
                *(uint8_t *)(v2 + 139) = 32;
            }
            if (((uint8_t)(v5 >> 96) & 1) != 0) {
                *(uint8_t *)(v2 + 140) = 32;
            }
            if (((uint8_t)(v5 >> 104) & 1) != 0) {
                *(uint8_t *)(v2 + 141) = 32;
            }
            if (((uint8_t)(v5 >> 112) & 1) != 0) {
                *(uint8_t *)(v2 + 142) = 32;
            }
            if (((uint8_t)(v5 >> 120) & 1) != 0) {
                *(uint8_t *)(v2 + 143) = 32;
            }
            v6 = v_eq8x32(v4, v256(0x2d2d2d2d2d2d2d2d, 0x2d2d2d2d2d2d2d2d, 0x2d2d2d2d2d2d2d2d, 0x2d2d2d2d2d2d2d2d));
            if ((extract8_256(v6, 128) & 1) != 0) {
                *(uint8_t *)(v2 + 144) = 32;
            }
            if ((extract8_256(v6, 136) & 1) != 0) {
                *(uint8_t *)(v2 + 145) = 32;
            }
            if ((extract8_256(v6, 144) & 1) != 0) {
                *(uint8_t *)(v2 + 146) = 32;
            }
            if ((extract8_256(v6, 152) & 1) != 0) {
                *(uint8_t *)(v2 + 147) = 32;
            }
            if ((extract8_256(v6, 160) & 1) != 0) {
                *(uint8_t *)(v2 + 148) = 32;
            }
            if ((extract8_256(v6, 168) & 1) != 0) {
                *(uint8_t *)(v2 + 149) = 32;
            }
            if ((extract8_256(v6, 176) & 1) != 0) {
                *(uint8_t *)(v2 + 150) = 32;
            }
            if ((extract8_256(v6, 184) & 1) != 0) {
                *(uint8_t *)(v2 + 151) = 32;
            }
            if ((extract8_256(v6, 192) & 1) != 0) {
                *(uint8_t *)(v2 + 152) = 32;
            }
            if ((extract8_256(v6, 200) & 1) != 0) {
                *(uint8_t *)(v2 + 153) = 32;
            }
            if ((extract8_256(v6, 208) & 1) != 0) {
                *(uint8_t *)(v2 + 154) = 32;
            }
            if ((extract8_256(v6, 216) & 1) != 0) {
                *(uint8_t *)(v2 + 155) = 32;
            }
            if ((extract8_256(v6, 224) & 1) != 0) {
                *(uint8_t *)(v2 + 156) = 32;
            }
            if ((extract8_256(v6, 232) & 1) != 0) {
                *(uint8_t *)(v2 + 157) = 32;
            }
            if ((extract8_256(v6, 240) & 1) != 0) {
                *(uint8_t *)(v2 + 158) = 32;
            }
            if ((extract8_256(v6, 248) & 1) != 0) {
                *(uint8_t *)(v2 + 159) = 32;
            }
            v1 = v1 + 32;
        } while (v1 != 256);
        v7 = strlen(local_198);
        v8 = 1;
        if (v7 != 20) {
            v9 = 0;
        } else if ((*(uint8_t *)&local_198[19] & 0xdf) != 90) {
            v9 = 0;
        } else {
            *(uint8_t *)&local_198[19] = 0;
            v9 = 1;
            v8 = 0;
        }
    } else {
        v9 = 0;
        v8 = 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_1412da520(local_198, "%s %d %s %d %d:%d:%d GMT", local_88, &local_1bc, local_1b8, &local_1d0, &local_1c0, &local_1c4, &local_1c8)   != 7), 0)) {
        if ((uint32_t)sub_1412da520(local_198, "%s %s %d %d:%d:%d %d", local_88, local_1b8, &local_1bc, &local_1c0, &local_1c4, &local_1c8, &local_1d0)   != 7) {
            if ((uint32_t)sub_1412da520(local_198, "%d %d %d %d:%d:%d", &local_1d0, &local_1cc, &local_1bc, &local_1c0, &local_1c4, &local_1c8)   != 6) {
                return 0;
            }
        }
    }
    v10 = local_1d0;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (v10 > 69) {
            v11 = v10 + 1900;
        } else {
            v11 = v10 + 2000;
        }
        local_1d0 = v11;
    } else {
        v11 = v10;
    }
    v13 = local_1c4;
    v12 = local_1c0;
    v14 = local_1c8;
    v16 = v11 - 1900;
    v15 = local_1bc;
    if (v9 != 0) {
        v17 = local_1cc - 1;
    } else if ((uint32_t)_strnicmp("Jan", local_1b8, 3) == 0) {
        v17 = 0;
    } else if ((uint32_t)_strnicmp("Feb", local_1b8, 3) == 0) {
        v17 = 1;
    } else if ((uint32_t)_strnicmp("Mar", local_1b8, 3) == 0) {
        v17 = 2;
    } else if ((uint32_t)_strnicmp("Apr", local_1b8, 3) == 0) {
        v17 = 3;
    } else if ((uint32_t)_strnicmp("May", local_1b8, 3) == 0) {
        v17 = 4;
    } else if ((uint32_t)_strnicmp("Jun", local_1b8, 3) == 0) {
        v17 = 5;
    } else if ((uint32_t)_strnicmp("Jul", local_1b8, 3) == 0) {
        v17 = 6;
    } else if ((uint32_t)_strnicmp("Aug", local_1b8, 3) == 0) {
        v17 = 7;
    } else if ((uint32_t)_strnicmp("Sep", local_1b8, 3) == 0) {
        v17 = 8;
    } else if ((uint32_t)_strnicmp("Oct", local_1b8, 3) == 0) {
        v17 = 9;
    } else if ((uint32_t)_strnicmp("Nov", local_1b8, 3) == 0) {
        v17 = 10;
    } else {
        v17 = (uint32_t)_strnicmp("Dec", local_1b8, 3) != 0 ? (uint32_t)0 : 11;
    }
    *(uint32_u *)&local_88[36] = v14;
    *(uint32_u *)&local_88[40] = v13;
    *(uint32_u *)&local_88[44] = v12;
    *(uint32_u *)&local_88[48] = v15;
    *(uint32_u *)&local_88[52] = v17;
    *(uint32_u *)&local_88[56] = v16;
    *(uint64_u *)&local_88[60] = 0;
    *(uint32_u *)&local_88[68] = 0;
    v18 = sub_1456c4ac0();
    return v18;
}

uint64_t sub_1456c4ac0(void)
{
    uint64_t v1, v2, v3;
    uint64_t local_50;
    uint8_t local_44[36];

    v1 = *(uint64_u *)_mktime64;
    v2 = ((fn_t)v1)();
    local_50 = _time64(0);
    _gmtime64_s(local_44, &local_50);
    v3 = ((fn_t)v1)(local_44);
    return v2 - v3 + local_50;
}
