#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f5860.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14377a4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb6f10.h"
#include "americas/src/sub_story/game/audio/audio_14558dd90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1413f5860(struct s_1413f5860_0 *a1, struct s_14558dd90_0 *a2, struct s_14377b540_0 *a3, struct s_14377a4c0_1 *a4)
{
    struct s_1413f5860_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v10;
    v256_t v3, v4;
    struct s_1413f5860_34 *v5;
    uint64_t local_18b8;
    uint64_t local_18b0;
    uint64_t local_18a8;
    uint32_t local_189c;
    uint8_t local_1898[16];
    uint8_t local_1888[256];
    uint8_t local_1788[16];
    uint8_t local_1778[256];
    uint8_t local_1678[16];
    uint8_t local_1668[256];
    uint8_t local_1568[16];
    uint8_t local_1558[256];
    uint8_t local_1458[16];
    uint8_t local_1448[256];
    uint8_t local_1348[256];
    uint8_t local_1248[256];
    uint8_t local_1148[256];
    uint8_t local_1048[256];
    uint8_t local_f48[256];
    uint8_t local_e48[256];
    uint8_t local_d48[256];
    uint8_t local_c48[256];
    uint8_t local_b48[256];
    uint8_t local_a48[256];
    uint8_t local_948[256];
    uint8_t local_848[1024];
    uint8_t local_448[1032];

    __chkstk();
    v1 = (struct s_1413f5860_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        if (a2 == NULL) {
            v1 = NULL;
            sub_144fb6f10(v1, a3);
            return;
        }
    } else {
        v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v1->f0x10_64 + 16));
        if (a2 == NULL) {
            sub_144fb6f10(v1, a3);
            return;
        }
        if ((uint8_t)v2 != 0) {
            sub_144fb6f10(v1, a3);
            return;
        }
    }
    memset(local_848, 0, 1024);
    memset(local_448, 0, 1024);
    v3 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
    v4 = v_eq32x8(v3, v3);
    local_18b0 = (uint64_t)a1;
    local_18a8 = (uint64_t)a3;
    local_18b8 = (uint64_t)a2;
    *(v256_u *)local_e48 = v4;
    *(v256_u *)&local_e48[32] = v4;
    *(v256_u *)&local_e48[64] = v4;
    *(v256_u *)&local_e48[96] = v4;
    *(v256_u *)&local_e48[128] = v4;
    *(v256_u *)&local_e48[160] = v4;
    *(v256_u *)&local_e48[192] = v4;
    *(v256_u *)&local_e48[224] = v4;
    *(v256_u *)local_1248 = v4;
    *(v256_u *)&local_1248[32] = v4;
    *(v256_u *)&local_1248[64] = v4;
    *(v256_u *)&local_1248[96] = v4;
    *(v256_u *)&local_1248[128] = v4;
    *(v256_u *)&local_1248[160] = v4;
    *(v256_u *)&local_1248[192] = v4;
    *(v256_u *)&local_1248[224] = v4;
    *(v256_u *)&local_1148[224] = v4;
    *(v256_u *)&local_1148[192] = v4;
    *(v256_u *)&local_1148[160] = v4;
    *(v256_u *)&local_1148[128] = v4;
    *(v256_u *)&local_1148[96] = v4;
    *(v256_u *)&local_1148[64] = v4;
    *(v256_u *)&local_1148[32] = v4;
    *(v256_u *)local_1148 = v4;
    *(ptr_u *)&local_1678[8] = local_1668;
    *(v256_u *)local_f48 = v4;
    *(v256_u *)&local_f48[32] = v4;
    *(v256_u *)&local_f48[64] = v4;
    *(v256_u *)&local_f48[96] = v4;
    *(v256_u *)&local_f48[128] = v4;
    *(v256_u *)&local_f48[160] = v4;
    *(v256_u *)&local_f48[192] = v4;
    *(v256_u *)&local_f48[224] = v4;
    *(v256_u *)local_1048 = v4;
    *(v256_u *)&local_1048[32] = v4;
    *(v256_u *)&local_1048[64] = v4;
    *(v256_u *)&local_1048[96] = v4;
    *(v256_u *)&local_1048[128] = v4;
    *(v256_u *)&local_1048[160] = v4;
    *(v256_u *)&local_1048[192] = v4;
    *(v256_u *)&local_1048[224] = v4;
    *(v256_u *)&local_a48[224] = v4;
    *(v256_u *)&local_a48[192] = v4;
    *(v256_u *)&local_a48[160] = v4;
    *(v256_u *)&local_a48[128] = v4;
    *(v256_u *)&local_a48[96] = v4;
    *(v256_u *)&local_a48[64] = v4;
    *(v256_u *)&local_a48[32] = v4;
    *(v256_u *)local_a48 = v4;
    *(v256_u *)&local_b48[224] = v4;
    *(v256_u *)&local_b48[192] = v4;
    *(v256_u *)&local_b48[160] = v4;
    *(v256_u *)&local_b48[128] = v4;
    *(v256_u *)&local_b48[96] = v4;
    *(v256_u *)&local_b48[64] = v4;
    *(v256_u *)&local_b48[32] = v4;
    *(v256_u *)local_b48 = v4;
    *(v256_u *)&local_c48[224] = v4;
    *(v256_u *)&local_c48[192] = v4;
    *(v256_u *)&local_c48[160] = v4;
    *(v256_u *)&local_c48[128] = v4;
    *(v256_u *)&local_c48[96] = v4;
    *(v256_u *)&local_c48[64] = v4;
    *(v256_u *)&local_c48[32] = v4;
    *(v256_u *)local_c48 = v4;
    *(ptr_u *)&local_1568[8] = local_1558;
    *(uint64_u *)local_1568 = 32;
    *(ptr_u *)&local_1788[8] = local_1778;
    *(uint64_u *)local_1788 = 32;
    *(uint64_u *)local_1678 = 32;
    *(v256_u *)&local_1348[224] = v4;
    *(v256_u *)&local_1348[192] = v4;
    *(v256_u *)&local_1348[160] = v4;
    *(v256_u *)&local_1348[128] = v4;
    *(v256_u *)&local_1348[96] = v4;
    *(v256_u *)&local_1348[64] = v4;
    *(v256_u *)&local_1348[32] = v4;
    *(v256_u *)local_1348 = v4;
    *(ptr_u *)&local_1458[8] = local_1448;
    *(uint64_u *)local_1458 = 32;
    *(ptr_u *)&local_1898[8] = local_1888;
    *(uint64_u *)local_1898 = 32;
    *(v256_u *)local_948 = v4;
    *(v256_u *)&local_948[32] = v4;
    *(v256_u *)&local_948[64] = v4;
    *(v256_u *)&local_948[96] = v4;
    *(v256_u *)&local_948[128] = v4;
    *(v256_u *)&local_948[160] = v4;
    *(v256_u *)&local_948[192] = v4;
    *(v256_u *)&local_948[224] = v4;
    sub_14377a4c0(a2, a4, local_1568, local_1678, local_1788, local_1898, local_1458);
    a3 = (struct s_14377b540_0 *)local_18a8;
    v5 = (struct s_1413f5860_34 *)local_18b0;
    sub_14377b540(a3, a4, local_e48, local_1248, local_1048, local_a48, local_f48, local_1348, local_948, local_b48, local_848, local_d48, *(uint32_u *)&local_1568[4], *(uint64_u *)&local_1568[8]);
    sub_14377b870(&local_189c, a3, v5->f0x10_64, a4, local_e48, local_f48, local_848, *(uint32_u *)&local_1678[4], *(uint64_u *)&local_1678[8]);
    v5->f0x18_32 = local_189c;
    sub_14377bcf0(a3, a4, local_1048, local_948, local_448, *(uint32_u *)&local_1898[4], *(uint64_u *)&local_1898[8]);
    sub_14377bf20(a3, a4, local_1248, local_1348, local_448, *(uint32_u *)&local_1788[4], *(uint64_u *)&local_1788[8]);
    sub_1409aea00(v5->f0x1c_32, &local_189c);
    sub_14377c1d0(a3, a4, local_1148, local_c48, &local_189c, v5->f0x52_8, *(uint32_u *)&local_1458[4], *(uint64_u *)&local_1458[8]);
    sub_14377c430(local_18b8, a3, a4);
    *(uint32_u *)&local_1458[4] = 0;
    v6 = *(uint64_u *)&local_1458[8];
    if (((v6 == 0) | ((uint64_t)local_1448 == v6)) == 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_1898[4] = 0;
    v7 = *(uint64_u *)&local_1898[8];
    if (((v7 == 0) | ((uint64_t)local_1888 == v7)) == 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_1788[4] = 0;
    v8 = *(uint64_u *)&local_1788[8];
    if (((v8 == 0) | ((uint64_t)local_1778 == v8)) == 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_1678[4] = 0;
    v9 = *(uint64_u *)&local_1678[8];
    if (((v9 == 0) | ((uint64_t)local_1668 == v9)) == 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_1568[4] = 0;
    v10 = *(uint64_u *)&local_1568[8];
    if (((v10 == 0) | ((uint64_t)local_1558 == v10)) == 0) {
        sub_144d9c130(v10);
    }
    v1 = (struct s_1413f5860_32 *)v5->f0x10_64;
    sub_144fb6f10(v1, a3);
    return;
}
