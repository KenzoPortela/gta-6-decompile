#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b92750.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_141d0fe70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_143b92750(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14652df90 *)((struct class_14652df90 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t class_14652f188::vf1()
{
    uint32_t v1, v2, v5, v6, v15;
    void *v3, *v7, *v8, *v9;
    uint64_t v4, v16, v17, v18, v19;
    uint16_t v10, v11, v12, v13;
    uint8_t v14;
    uint64_t local_1f68;
    uint8_t local_1f60[48];
    uint8_t local_1f30[48];
    uint8_t local_1ef8[7873];

    __chkstk();
    memset(local_1f60, 0, 7992);
    local_1f68 = (uint64_t)&g_14652f188;
    memset(local_1f30, 0, 7512);
    *(uint32_u *)&local_1f30[40] = 16;
    *(uint16_u *)&local_1ef8[7440] = 0;
    *(uint128_t *)&local_1ef8[7424] = 0;
    *(ptr_u *)&local_1f60[40] = (void *)&g_14652f1a0;
    *(uint128_t *)&local_1ef8[7456] = 0;
    *(uint32_u *)&local_1ef8[7472] = 0;
    *(uint128_u *)&local_1ef8[7480] = 0;
    *(uint128_u *)&local_1ef8[7493] = 0;
    *(uint128_u *)&local_1ef8[7512] = 0;
    *(uint128_u *)&local_1ef8[7525] = 0;
    *(uint128_u *)&local_1ef8[7544] = 0;
    *(uint128_u *)&local_1ef8[7557] = 0;
    *(uint128_u *)&local_1ef8[7576] = 0;
    *(uint128_u *)&local_1ef8[7589] = 0;
    *(uint32_u *)&local_1ef8[7624] = 0;
    *(uint128_u *)&local_1ef8[7608] = 0;
    *(uint32_u *)&local_1ef8[7648] = 0;
    *(uint128_t *)&local_1ef8[7632] = 0;
    *(v256_u *)&local_1ef8[7746] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1ef8[7728] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1ef8[7696] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1ef8[7664] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1ef8[7784] = 0;
    *(uint16_u *)&local_1ef8[7800] = 0;
    *(uint128_t *)&local_1ef8[7808] = 0;
    *(uint16_u *)&local_1ef8[7824] = 0;
    *(uint128_u *)&local_1ef8[7832] = 0;
    *(uint16_u *)&local_1ef8[7848] = 0;
    *(uint128_t *)&local_1ef8[7856] = 0;
    *(uint8_t *)&local_1ef8[7872] = 16;
    v1 = this->f0x64_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)this)) + 112;
        v4 = (uint64_t)v1 * 464;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 464;
            v4 = v4 - 464;
        } while (v4 != 0);
        v2 = *(uint32_u *)&local_1ef8[7472];
    }
    this->f0x64_32 = 0;
    if (v2 != this->f0x1da0_32) {
        this->f0x1da0_32 = v2;
    }
    this->f0x1dbc_32 = *(uint32_u *)&local_1ef8[7500];
    this->f0x1ddc_32 = *(uint32_u *)&local_1ef8[7532];
    this->f0x1dfc_32 = *(uint32_u *)&local_1ef8[7564];
    this->f0x1e1c_32 = *(uint32_u *)&local_1ef8[7596];
    v5 = *(uint32_u *)&local_1ef8[7624];
    if (v5 != this->f0x1e38_32) {
        this->f0x1e38_32 = v5;
    }
    v6 = *(uint32_u *)&local_1ef8[7648];
    if (v6 != this->f0x1e50_32) {
        this->f0x1e50_32 = v6;
    }
    v7 = ((char *)((void *)this)) + 7792;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, *(uint128_u *)&local_1ef8[7680])) & 7) != 0) {
        *(uint128_t *)v7 = *(uint128_t *)&local_1ef8[7680];
    }
    v8 = ((char *)((void *)this)) + 7824;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v8, *(uint128_u *)&local_1ef8[7712])) & 7) != 0) {
        *(uint128_t *)v8 = *(uint128_t *)&local_1ef8[7712];
    }
    v9 = ((char *)((void *)this)) + 7856;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v9, *(uint128_u *)&local_1ef8[7744])) & 7) != 0) {
        *(uint128_t *)v9 = *(uint128_t *)&local_1ef8[7744];
    }
    v10 = *(uint16_u *)&local_1ef8[7776];
    if (v10 != this->f0x1ed0_16) {
        this->f0x1ed0_16 = v10;
    }
    v11 = *(uint16_u *)&local_1ef8[7800];
    if (v11 != this->f0x1ee8_16) {
        this->f0x1ee8_16 = v11;
    }
    v12 = *(uint16_u *)&local_1ef8[7824];
    if (v12 != this->f0x1f00_16) {
        this->f0x1f00_16 = v12;
    }
    v13 = *(uint16_u *)&local_1ef8[7848];
    if (v13 != this->f0x1f18_16) {
        this->f0x1f18_16 = v13;
    }
    v14 = *(uint8_t *)&local_1ef8[7872];
    if (__builtin_expect(!!(v14 != this->f0x1f30_8), 0)) {
        this->f0x1f30_8 = v14;
    }
    local_1f68 = (uint64_t)&g_14652f188;
    *(ptr_u *)&local_1f60[40] = (void *)&g_14652f1c0;
    v15 = *(uint32_u *)&local_1f30[44];
    if (v15 != 0) {
        v16 = (uint64_t)local_1ef8;
        v17 = (uint64_t)v15 * 464;
        for (;;) {
            v18 = VCALL(v16, 0)(v16, 0);
            v16 = v16 + 464;
            v19 = v17 - 464;
            if (v17 == 464) break;
            v17 = v19;
        }
    } else {
        v18 = v15;
    }
    return v18;
}

struct class_14652f188 *class_14652f188::deleting_dtor(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14652f188_vtbl *)((void *)&g_14652f188));
    this->f0x30_64 = (uint64_t)&g_14652f1c0;
    v1 = this->f0x64_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)this)) + 112;
        v3 = (uint64_t)v1 * 464;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 464;
            a2 = (uint32_t)a2;
            v4 = v3 - 464;
            if (v3 == 464) break;
            v3 = v4;
        }
    }
    this->f0x60_64 = 16;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14652df90 *class_14652df90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
