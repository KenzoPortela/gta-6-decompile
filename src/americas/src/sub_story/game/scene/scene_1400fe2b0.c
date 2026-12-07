#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fe2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fded0.h"

uint64_t sub_1400fe2b0(struct s_1400fe2b0_0 *a1)
{
    int32_t v1, v2, v6, v8, v9;
    uint8_t v3, v12;
    void *v4, *v11, *v13;
    uint32_t v5, v7;
    uint64_t v10;

    v1 = a1->f0x4c_32;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = (void *)(a1->f0x58_64 + 16);
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + (uint32_t)sub_1400fe460(a1, *(uint32_u *)v4);
            v8 = a1->f0x4c_32;
            v9 = v6 + 1;
            v4 = v4 + 96;
            v5 = v7;
            v6 = v9;
        } while (v6 < v8);
        v2 = v8;
        v3 = v7 != 0;
    }
    if (a1->f0x101_8 != 0) {
        v10 = 201;
        return sub_1400fe3a0(a1, v10);
    }
    if (a1->f0x124_8 != 0) {
        v10 = 194;
        return sub_1400fe3a0(a1, v10);
    }
    if (a1->f0x48_32 != 8) {
        v10 = 193;
        return sub_1400fe3a0(a1, v10);
    }
    if (v2 < 1) {
        if (v3 == 0) {
            v10 = 192;
            return sub_1400fe3a0(a1, v10);
        }
    } else {
        v11 = (void *)(a1->f0x58_64 + 24);
        v12 = 1;
        do {
            if (*(int32_u *)(v11 - 4) > 1 || *(int32_u *)v11 > 1) {
                v12 = 0;
            }
            v11 = v11 + 96;
            v2 = v2 - 1;
        } while (v2 != 0);
        if ((v3 & (v12 != 0)) == 0) {
            if (v12 == 0) {
                v10 = 193;
            } else {
                v10 = 192;
            }
            return sub_1400fe3a0(a1, v10);
        }
    }
    v13 = (void *)a1->f0x0_64;
    *(uint32_u *)(v13 + 40) = 75;
    VTCALL(v13, 1)(a1, 0);
    if (a1->f0x101_8 != 0) {
        v10 = 201;
        return sub_1400fe3a0(a1, v10);
    }
    if (a1->f0x124_8 != 0) {
        v10 = 194;
        return sub_1400fe3a0(a1, v10);
    }
    v10 = 193;
    return sub_1400fe3a0(a1, v10);
}

uint64_t sub_1400fe3a0(struct s_1400fe3a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    int32_t v3, v4;

    sub_1400fe170(a1, a2);
    sub_1400fe1a0(a1, (uint32_t)((uint64_t)a1->f0x4c_32 * 3 + 8));
    if ((int32_t)a1->f0x34_32 > 65535 || (int32_t)a1->f0x30_32 > 65535) {
        *(uint64_u *)(a1->f0x0_64 + 40) = 0xffff00000029;
        VCALL(a1, 0)(a1);
    }
    sub_1400fe120(a1, (uint8_t)a1->f0x48_32);
    sub_1400fe1a0(a1, a1->f0x34_32);
    sub_1400fe1a0(a1, a1->f0x30_32);
    v1 = sub_1400fe120(a1, (uint8_t)a1->f0x4c_32);
    if ((int32_t)a1->f0x4c_32 >= 1) {
        v2 = (void *)a1->f0x58_64;
        v3 = 0;
        do {
            sub_1400fe120(a1, (uint8_t)*(uint32_u *)v2);
            sub_1400fe120(a1, (uint8_t)((*(uint32_u *)(v2 + 8) << 4) + *(uint32_u *)(v2 + 12)));
            v1 = sub_1400fe120(a1, (uint8_t)*(uint32_u *)(v2 + 16));
            v4 = v3 + 1;
            v2 = v2 + 96;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x4c_32);
    }
    return v1;
}

int32_t sub_1400fe460(struct s_1400fe460_0 *a1, int32_t a2)
{
    struct s_1400fe460_32 *v1;
    void *v2;
    v256_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11, v13;
    uint8_t v12;
    uint64_t v14, v15;
    uint16_t v16;

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)a2 << 3) + 96);
    if (v1 == NULL) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 52;
        *(uint32_u *)(v2 + 44) = a2;
        VCALL(a1, 0)(a1);
    }
    v3 = *(v256_u *)v1;
    v4 = *(v256_u *)((void *)v1 + 32);
    v5 = *(v256_u *)((void *)v1 + 64);
    v6 = *(v256_u *)((void *)v1 + 96);
    v7 = v_eq16x16(v3, v_umax16x16(v3, v256(0x100010001000100, 0x100010001000100, 0x100010001000100, 0x100010001000100)));
    v8 = v_eq16x16(v4, v_umax16x16(v4, v256(0x100010001000100, 0x100010001000100, 0x100010001000100, 0x100010001000100)));
    v9 = v_eq16x16(v6, v_umax16x16(v6, v256(0x100010001000100, 0x100010001000100, 0x100010001000100, 0x100010001000100)));
    v10 = v_eq16x16(v5, v_umax16x16(v5, v256(0x100010001000100, 0x100010001000100, 0x100010001000100, 0x100010001000100)));
    v11 = extract8_256(v7, 96) | (extract8_256(v7, 112) | (extract32_256(v7, 128) | (extract8_256(v7, 144) | (extract8_256(v7, 160) | (extract8_256(v7, 176) | (extract8_256(v7, 192) | (extract8_256(v7, 208) | (extract8_256(v7, 224) | (uint32_t)extract8_256(v7, 240))))))))) | (trunc8_256(v8) | (extract8_256(v8, 16) | (extract8_256(v8, 32) | (extract8_256(v8, 48) | (extract8_256(v8, 64) | (extract8_256(v8, 80) | (extract8_256(v8, 96) | (extract8_256(v8, 112) | (uint32_t)extract8_256(v8, 128)))))))) | (extract8_256(v8, 144) | (extract8_256(v8, 160) | (extract8_256(v8, 176) | (extract8_256(v8, 192) | (extract8_256(v8, 208) | (extract8_256(v8, 224) | (extract8_256(v8, 248) | (trunc32_256(v10) | extract8_256(v10, 16)))))))) | (extract8_256(v10, 32) | (extract8_256(v10, 48) | (extract8_256(v10, 64) | (extract8_256(v10, 80) | (extract8_256(v10, 96) | (extract8_256(v10, 112) | extract32_256(v10, 128)))))) | (extract8_256(v10, 144) | (extract8_256(v10, 160) | (extract8_256(v10, 176) | (extract8_256(v10, 192) | (extract8_256(v10, 208) | (uint32_t)extract8_256(v10, 224))))) | (extract8_256(v10, 240) | (trunc8_256(v9) | (extract8_256(v9, 16) | (extract8_256(v9, 32) | (extract8_256(v9, 48) | (uint32_t)extract8_256(v9, 64))))) | (extract8_256(v9, 80) | (extract8_256(v9, 96) | (extract8_256(v9, 112) | (uint32_t)extract8_256(v9, 128))) | (extract8_256(v9, 144) | (extract8_256(v9, 160) | (uint32_t)extract8_256(v9, 176)) | (extract8_256(v9, 192) | (uint32_t)extract8_256(v9, 208) | (extract8_256(v9, 240) | (uint32_t)extract8_256(v9, 224))))))))));
    v12 = trunc32_256(v7) | (extract8_256(v7, 16) | (extract8_256(v7, 32) | (extract8_256(v7, 48) | (extract8_256(v7, 64) | (uint32_t)extract8_256(v7, 80))))) | v11;
    if (v1->f0x80_8 != 0) {
        return (uint32_t)v12 & 1;
    }
    sub_1400fe170(a1, 219);
    v13 = (uint32_t)v12 & 1;
    sub_1400fe1a0(a1, (v13 << 6) + 67);
    sub_1400fe120(a1, (uint8_t)((v13 << 4) + a2));
    if ((v12 & 1) != 0) {
        v14 = 0;
    } else {
        v15 = 0;
        for (;;) {
            sub_1400fe120(a1, *(uint8_t *)((void *)v1 + ((int64_t)*(int32_u *)(g_14674af00 + v15) << 1)));
            if (v15 == 252) {
                v1->f0x80_8 = 1;
                return (uint32_t)v12 & 1;
            }
            v15 = v15 + 4;
        }
    }
    do {
        v16 = *(uint16_u *)((void *)v1 + ((int64_t)*(int32_u *)(g_14674af00 + v14) << 1));
        sub_1400fe120(a1, (uint8_t)((uint32_t)v16 >> 8));
        sub_1400fe120(a1, (uint8_t)v16);
        v14 = v14 + 4;
    } while (v14 != 256);
    v1->f0x80_8 = 1;
    return (uint32_t)v12 & 1;
}
