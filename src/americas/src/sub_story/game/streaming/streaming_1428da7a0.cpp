#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"
#include "americas/src/sub_story/game/task/ai_1402eb050.h"
#include "americas/src/sub_story/game/network/network_140301880.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/peds/peds_140435d90.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/audio/audio_14074e7a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140a57a50.h"
#include "americas/src/sub_story/game/control/control_140bdd950.h"
#include "americas/src/sub_story/game/renderer/renderer_140febd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410125d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14101c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/task/ai_1414f1e80.h"
#include "americas/src/sub_story/game/weapons/TelescopicSight.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/audio/audio_141aa41a0.h"
#include "americas/src/sub_story/game/audio/audio_141aa4250.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/weapons/weapons_141c542f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd5b90.h"
#include "americas/src/sub_story/game/animation/animation_141d5c400.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd020.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddd20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dddb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428def40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_145079db0.h"
#include "americas/src/sub_story/game/network/network_1451189a0.h"
#include "americas/src/sub_story/game/system/system_1456e0e00.h"
#include "americas/src/sub_story/game/task/ai_145765f60.h"
#include "americas/src/sub_story/game/physics/physics_1457b72a0.h"
#include "americas/src/sub_story/game/audio/audio_145821620.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591af60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17400.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ac90.h"
#include "americas/src/sub_story/game/animation/animation_145b91e00.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebe050.h"

void sub_1428da7a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147b942bc = 0;
    v1 = *(uint64_u *)&g_147b942c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147b942b8 = 0;
    *(uint64_u *)&g_147b942c0 = 0;
    return;
}

int32_t sub_1428da7e0(void)
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24;
    struct s_1428da7e0_32 *v4, *v5;
    struct s_1428da7e0_33 *v10, *v11;
    struct s_1428da7e0_34 *v16, *v17;
    struct s_1428da7e0_35 *v22, *v23;

    v1 = *(uint32_u *)&g_147b94360;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428da7e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b94358 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1428da7e0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147b94360;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147b94358;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147b94358 = 0;
    *(uint32_u *)&g_147b94368 = 0;
    *(uint32_u *)&g_147b94360 = 0;
    v7 = *(uint32_u *)&g_147b94348;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1428da7e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147b94340 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1428da7e0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_147b94348;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_147b94340;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147b94340 = 0;
    *(uint32_u *)&g_147b94350 = 0;
    *(uint32_u *)&g_147b94348 = 0;
    v13 = *(uint32_u *)&g_147b94330;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1428da7e0_34 *)(*(ptr_u *)(*(uint64_u *)&g_147b94328 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1428da7e0_34 *)v16->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_147b94330;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_147b94328;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_147b94328 = 0;
    *(uint32_u *)&g_147b94338 = 0;
    *(uint32_u *)&g_147b94330 = 0;
    v19 = *(uint32_u *)&g_147b94318;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_1428da7e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_147b94310 + (v20 << 3))));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_1428da7e0_35 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v22 = v23;
            } while (v22 != NULL);
            v21 = *(uint32_u *)&g_147b94318;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = *(uint64_u *)&g_147b94310;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_147b94310 = 0;
    *(uint32_u *)&g_147b94320 = 0;
    *(uint32_u *)&g_147b94318 = 0;
    return 0;
}

int32_t sub_1428da9a0(void)
{
    return sub_1428def40();
}

struct s_1428da9b0_0 *sub_1428da9b0(struct s_1428da9b0_0 *a1)
{
    v256_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(v256_t *)&g_146162f80;
    a1->f0x0_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 4) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 36) = *(v256_t *)&g_146162fa0;
    *(uint64_u *)(((char *)((void *)a1)) + 68) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 76) = 0x3f800000;
    a1->f0x54_64 = 0;
    v2 = 176;
    do {
        v3 = ((char *)((void *)a1)) + v2;
        *(uint8_t *)(((char *)(v3)) - 84) = 0;
        *(uint64_u *)(((char *)(v3)) - 80) = 0x41200000;
        *(uint64_u *)(((char *)(v3)) - 72) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v3)) - 64) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v3)) - 56) = 0;
        *(uint64_u *)(((char *)(v3)) - 48) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v3)) - 40) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v3)) - 32) = 0;
        *(uint64_u *)(((char *)(v3)) - 24) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v3)) - 16) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v3)) - 8) = 0;
        *(uint32_u *)v3 = 0;
        v2 = v2 + 88;
    } while (v2 != 1584);
    a1->f0x5dc_8 = 0;
    a1->f0x5e0_32 = 0xffffffff;
    a1->f0x5e4_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 1516) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1525) = 0;
    a1->f0x608_32 = 0xffffffff;
    a1->f0x60c_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 1556) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1565) = 0;
    a1->f0x630_32 = 0xffffffff;
    a1->f0x634_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 1596) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1605) = 0;
    a1->f0x658_32 = 0xffffffff;
    a1->f0x65c_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 1636) = 0;
    a1->f0x674_64 = 0;
    a1->f0x67c_64 = 0x3f80000040800000;
    a1->f0x684_8 = 0;
    a1->f0x688_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1680) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1688) = 0xffffffff3f800000;
    a1->f0x6a0_8 = 0;
    a1->f0x6a4_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1708) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1716) = 0xffffffff3f800000;
    a1->f0x6bc_8 = 0;
    a1->f0x6c0_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1736) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1744) = 0xffffffff3f800000;
    a1->f0x6d8_8 = 0;
    a1->f0x6dc_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1764) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1772) = 0xffffffff3f800000;
    a1->f0x6f4_8 = 0;
    a1->f0x6f8_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1792) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1800) = 0xffffffff3f800000;
    a1->f0x710_8 = 0;
    a1->f0x714_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1820) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1828) = 0xffffffff3f800000;
    a1->f0x72c_8 = 0;
    a1->f0x730_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1848) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1856) = 0xffffffff3f800000;
    a1->f0x748_8 = 0;
    a1->f0x74c_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1876) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1884) = 0xffffffff3f800000;
    a1->f0x768_64 = 0;
    a1->f0x770_32 = 0;
    return a1;
}

void sub_1428dabc0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147b95512 != 0) {
        v1 = *(uint64_u *)&g_147b95508;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_1428dabe0(void)
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24;
    struct s_1428dabe0_32 *v4, *v5;
    struct s_1428dabe0_33 *v10, *v11;
    struct s_1428dabe0_34 *v16, *v17;
    struct s_1428dabe0_35 *v22, *v23;

    v1 = *(uint32_u *)&g_147b95690;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428dabe0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b95688 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1428dabe0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147b95690;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147b95688;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147b95688 = 0;
    *(uint32_u *)&g_147b95698 = 0;
    *(uint32_u *)&g_147b95690 = 0;
    v7 = *(uint32_u *)&g_147b95678;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1428dabe0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147b95670 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1428dabe0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_147b95678;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_147b95670;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147b95670 = 0;
    *(uint32_u *)&g_147b95680 = 0;
    *(uint32_u *)&g_147b95678 = 0;
    v13 = *(uint32_u *)&g_147b95660;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1428dabe0_34 *)(*(ptr_u *)(*(uint64_u *)&g_147b95658 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1428dabe0_34 *)v16->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_147b95660;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_147b95658;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_147b95658 = 0;
    *(uint32_u *)&g_147b95668 = 0;
    *(uint32_u *)&g_147b95660 = 0;
    v19 = *(uint32_u *)&g_147b95648;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_1428dabe0_35 *)(*(ptr_u *)(*(uint64_u *)&g_147b95640 + (v20 << 3))));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_1428dabe0_35 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v22 = v23;
            } while (v22 != NULL);
            v21 = *(uint32_u *)&g_147b95648;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = *(uint64_u *)&g_147b95640;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_147b95640 = 0;
    *(uint32_u *)&g_147b95650 = 0;
    *(uint32_u *)&g_147b95648 = 0;
    return 0;
}

int32_t sub_1428dada0(void)
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24;
    struct s_1428dada0_32 *v4, *v5;
    struct s_1428dada0_33 *v10, *v11;
    struct s_1428dada0_34 *v16, *v17;
    struct s_1428dada0_35 *v22, *v23;

    v1 = *(uint32_u *)&g_147b958c8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428dada0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b958c0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1428dada0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147b958c8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147b958c0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147b958c0 = 0;
    *(uint32_u *)&g_147b958d0 = 0;
    *(uint32_u *)&g_147b958c8 = 0;
    v7 = *(uint32_u *)&g_147b958b0;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1428dada0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147b958a8 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1428dada0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_147b958b0;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_147b958a8;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147b958a8 = 0;
    *(uint32_u *)&g_147b958b8 = 0;
    *(uint32_u *)&g_147b958b0 = 0;
    v13 = *(uint32_u *)&g_147b95898;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1428dada0_34 *)(*(ptr_u *)(*(uint64_u *)&g_147b95890 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1428dada0_34 *)v16->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_147b95898;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_147b95890;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_147b95890 = 0;
    *(uint32_u *)&g_147b958a0 = 0;
    *(uint32_u *)&g_147b95898 = 0;
    v19 = *(uint32_u *)&g_147b95880;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_1428dada0_35 *)(*(ptr_u *)(*(uint64_u *)&g_147b95878 + (v20 << 3))));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_1428dada0_35 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v22 = v23;
            } while (v22 != NULL);
            v21 = *(uint32_u *)&g_147b95880;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = *(uint64_u *)&g_147b95878;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_147b95878 = 0;
    *(uint32_u *)&g_147b95888 = 0;
    *(uint32_u *)&g_147b95880 = 0;
    return 0;
}

void sub_1428daf60(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_147b958f2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_147b958e8)), v1); return;
    }
    return;
}

struct s_1428daf80_0 *sub_1428daf80(struct s_1428daf80_0 *a1)
{
    v256_t v1, v4, v5, v6;
    uint64_t v2;
    void *v3;

    a1->f0x88_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 140) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 148) = 0x3f19999a3f800000;
    sub_145ebe050(((struct s_145ebe050_0 *)(((char *)((void *)a1)) + 72)));
    a1->f0xdc_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 228) = 0;
    a1->f0xf4_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0x3f8000003f800000;
    a1->f0x108_64 = 0x3f8000003f800000;
    a1->f0x110_8 = 0;
    a1->f0x404_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1032) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1040) = 0x3f8000003f800000;
    a1->f0x1994_32 = 0xffffffff;
    sub_145079db0(((struct s_1428de140_0 *)(((char *)((void *)a1)) + 6496)));
    a1->f0x19d4_32 = 0xffffffff;
    sub_145079db0(((struct s_1428de140_0 *)(((char *)((void *)a1)) + 6560)));
    a1->f0x1a14_32 = 0xffffffff;
    sub_145079db0(((struct s_1428de140_0 *)(((char *)((void *)a1)) + 6624)));
    a1->f0x1a54_32 = 0xffffffff;
    sub_145079db0(((struct s_1428de140_0 *)(((char *)((void *)a1)) + 6688)));
    a1->f0x1a94_32 = 0xffffffff;
    sub_145079db0(((struct s_1428de140_0 *)(((char *)((void *)a1)) + 6752)));
    a1->f0x1ad4_32 = 0xffffffff;
    sub_145079db0(((struct s_1428de140_0 *)(((char *)((void *)a1)) + 6816)));
    a1->f0x1b14_32 = 0xffffffff;
    sub_145079db0(((struct s_1428de140_0 *)(((char *)((void *)a1)) + 6880)));
    a1->f0x1b54_32 = 0xffffffff;
    sub_145079db0(((struct s_1428de140_0 *)(((char *)((void *)a1)) + 6944)));
    sub_1402e3e10(((struct s_1402e3e10_0 *)(((char *)((void *)a1)) + 7008)));
    sub_1402e3e10(((struct s_1402e3e10_0 *)(((char *)((void *)a1)) + 7040)));
    sub_1402e3e10(((struct s_1402e3e10_0 *)(((char *)((void *)a1)) + 7072)));
    sub_1402e3e10(((struct s_1402e3e10_0 *)(((char *)((void *)a1)) + 7104)));
    sub_1451189a0(((struct s_1451189a0_0 *)(((char *)((void *)a1)) + 7136)));
    sub_1451189a0(((struct s_1451189a0_0 *)(((char *)((void *)a1)) + 7248)));
    sub_1451189a0(((struct s_1451189a0_0 *)(((char *)((void *)a1)) + 7360)));
    sub_1451189a0(((struct s_1451189a0_0 *)(((char *)((void *)a1)) + 7472)));
    sub_1451189a0(((struct s_1451189a0_0 *)(((char *)((void *)a1)) + 7584)));
    sub_1451189a0(((struct s_1451189a0_0 *)(((char *)((void *)a1)) + 7696)));
    sub_1451189a0(((struct s_1451189a0_0 *)(((char *)((void *)a1)) + 7808)));
    sub_1451189a0(((struct s_1451189a0_0 *)(((char *)((void *)a1)) + 7920)));
    sub_140323870(((struct s_140323870_0 *)(((char *)((void *)a1)) + 8032)));
    sub_140323870(((struct s_140323870_0 *)(((char *)((void *)a1)) + 8048)));
    sub_140323870(((struct s_140323870_0 *)(((char *)((void *)a1)) + 8064)));
    sub_140323870(((struct s_140323870_0 *)(((char *)((void *)a1)) + 8080)));
    sub_1402e3ec0(((struct s_1402e3ec0_0 *)(((char *)((void *)a1)) + 8096)));
    sub_1402e3ec0(((struct s_1402e3ec0_0 *)(((char *)((void *)a1)) + 8160)));
    sub_1402e3ec0(((struct s_1402e3ec0_0 *)(((char *)((void *)a1)) + 8224)));
    sub_1402e3ec0(((struct s_1402e3ec0_0 *)(((char *)((void *)a1)) + 8288)));
    a1->f0x20b4_64 = 0;
    a1->f0x20bc_32 = 0;
    a1->f0x20c4_64 = 0;
    a1->f0x20cc_32 = 0;
    a1->f0x20ec_64 = 0;
    a1->f0x20f4_32 = 0;
    a1->f0x20fc_64 = 0;
    a1->f0x2104_32 = 0;
    a1->f0x2124_64 = 0;
    a1->f0x212c_32 = 0;
    a1->f0x2134_64 = 0;
    a1->f0x213c_32 = 0;
    a1->f0x215c_64 = 0;
    a1->f0x2164_32 = 0;
    a1->f0x216c_64 = 0;
    a1->f0x2174_32 = 0;
    a1->f0x2194_64 = 0;
    a1->f0x219c_32 = 0;
    a1->f0x21a4_64 = 0;
    a1->f0x21ac_32 = 0;
    a1->f0x21cc_64 = 0;
    a1->f0x21d4_32 = 0;
    a1->f0x21dc_64 = 0;
    a1->f0x21e4_32 = 0;
    a1->f0x2204_64 = 0;
    a1->f0x220c_32 = 0;
    a1->f0x2214_64 = 0;
    a1->f0x221c_32 = 0;
    a1->f0x223c_64 = 0;
    a1->f0x2244_32 = 0;
    a1->f0x224c_64 = 0;
    a1->f0x2254_32 = 0;
    a1->f0x2274_64 = 0;
    a1->f0x227c_32 = 0;
    a1->f0x2284_64 = 0;
    a1->f0x228c_32 = 0;
    a1->f0x22ac_64 = 0;
    a1->f0x22b4_32 = 0;
    a1->f0x22bc_64 = 0;
    a1->f0x22c4_32 = 0;
    a1->f0x22e4_64 = 0;
    a1->f0x22ec_32 = 0;
    a1->f0x22f4_64 = 0;
    a1->f0x22fc_32 = 0;
    a1->f0x231c_64 = 0;
    a1->f0x2324_32 = 0;
    a1->f0x232c_64 = 0;
    a1->f0x2334_32 = 0;
    a1->f0x2354_64 = 0;
    a1->f0x235c_32 = 0;
    a1->f0x2364_64 = 0;
    a1->f0x236c_32 = 0;
    a1->f0x238c_64 = 0;
    a1->f0x2394_32 = 0;
    a1->f0x239c_64 = 0;
    a1->f0x23a4_32 = 0;
    a1->f0x23c4_64 = 0;
    a1->f0x23cc_32 = 0;
    a1->f0x23d4_64 = 0;
    a1->f0x23dc_32 = 0;
    a1->f0x23fc_64 = 0;
    a1->f0x2404_32 = 0;
    a1->f0x240c_64 = 0;
    a1->f0x2414_32 = 0;
    a1->f0x2434_64 = 0;
    a1->f0x243c_32 = 0;
    a1->f0x2444_64 = 0;
    a1->f0x244c_32 = 0;
    a1->f0x246c_64 = 0;
    a1->f0x2474_32 = 0;
    a1->f0x247c_64 = 0;
    a1->f0x2484_32 = 0;
    a1->f0x24a4_64 = 0;
    a1->f0x24ac_32 = 0;
    a1->f0x24b4_64 = 0;
    a1->f0x24bc_32 = 0;
    a1->f0x24dc_64 = 0;
    a1->f0x24e4_32 = 0;
    a1->f0x24ec_64 = 0;
    a1->f0x24f4_32 = 0;
    a1->f0x2514_64 = 0;
    a1->f0x251c_32 = 0;
    a1->f0x2524_64 = 0;
    a1->f0x252c_32 = 0;
    a1->f0x254c_64 = 0;
    a1->f0x2554_32 = 0;
    a1->f0x255c_64 = 0;
    a1->f0x2564_32 = 0;
    a1->f0x2584_64 = 0;
    a1->f0x258c_32 = 0;
    a1->f0x2594_64 = 0;
    a1->f0x259c_32 = 0;
    a1->f0x25bc_64 = 0;
    a1->f0x25c4_32 = 0;
    a1->f0x25cc_64 = 0;
    a1->f0x25d4_32 = 0;
    a1->f0x25f4_64 = 0;
    a1->f0x25fc_32 = 0;
    a1->f0x2604_64 = 0;
    a1->f0x260c_32 = 0;
    a1->f0x262c_64 = 0;
    a1->f0x2634_32 = 0;
    a1->f0x263c_64 = 0;
    a1->f0x2644_32 = 0;
    a1->f0x2664_64 = 0;
    a1->f0x266c_32 = 0;
    a1->f0x2674_64 = 0;
    a1->f0x267c_32 = 0;
    a1->f0x269c_64 = 0;
    a1->f0x26a4_32 = 0;
    a1->f0x26ac_64 = 0;
    a1->f0x26b4_32 = 0;
    a1->f0x26d4_64 = 0;
    a1->f0x26dc_32 = 0;
    a1->f0x26e4_64 = 0;
    a1->f0x26ec_32 = 0;
    a1->f0x270c_64 = 0;
    a1->f0x2714_32 = 0;
    a1->f0x271c_64 = 0;
    a1->f0x2724_32 = 0;
    a1->f0x2744_64 = 0;
    a1->f0x274c_32 = 0;
    a1->f0x2754_64 = 0;
    a1->f0x275c_32 = 0;
    a1->f0x277c_64 = 0;
    a1->f0x2784_32 = 0;
    a1->f0x278c_64 = 0;
    a1->f0x2794_32 = 0;
    sub_140301880(((struct s_140301880_0 *)(((char *)((void *)a1)) + 8352)));
    sub_1404e5810(((char *)((void *)a1)) + 0x27a4);
    sub_1456e13b0(((struct s_1400c7610_0 *)(((char *)((void *)a1)) + 0x27b0)));
    sub_14020ae70(((struct s_14020ad30_1 *)(((char *)((void *)a1)) + 0xbef0)));
    sub_1458fd810(((struct s_143dccf60_0 *)(((char *)((void *)a1)) + 0x10ca0)));
    sub_1403db270(((char *)((void *)a1)) + 0x10df0);
    sub_145a8ac90(((struct s_145a8ac90_0 *)(((char *)((void *)a1)) + 0x10e00)));
    a1->f0x10f90_64 = 0;
    a1->f0x10f98_32 = 0;
    sub_140a57a50(((struct s_140a57930_0 *)(((char *)((void *)a1)) + 0x10f70)));
    sub_140253ff0(((struct s_140003340_34 *)(((char *)((void *)a1)) + 0x10fa0)));
    sub_140253ff0(((struct s_140003340_34 *)(((char *)((void *)a1)) + 0x10fc0)));
    sub_140253ff0(((struct s_140003340_34 *)(((char *)((void *)a1)) + 0x10fe0)));
    sub_140253ff0(((struct s_140003340_34 *)(((char *)((void *)a1)) + 0x11000)));
    sub_1408490d0(((char *)((void *)a1)) + 0x11020);
    a1->f0x11030_64 = 0;
    a1->f0x11040_64 = 0;
    a1->f0x11050_64 = 0;
    a1->f0x11060_64 = 0;
    a1->f0x11070_64 = 0;
    sub_140435d90(((char *)((void *)a1)) + 0x11028);
    sub_1408490d0(((char *)((void *)a1)) + 0x11080);
    a1->f0x11214_8 = 0;
    a1->f0x113a8_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x110a4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11084) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x110b4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x110e4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11114) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11164) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11174) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x111c4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x111a4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x111d4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11238) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11218) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11298) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11278) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x112a8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11308) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x112f8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x112d8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11358) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11338) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x11368) = v256(0, 0, 0, 0);
    v1 = *(v256_t *)&g_146162f80;
    a1->f0x113ac_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 0x113b0) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 0x113d0) = *(v256_t *)&g_146162fa0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x113f0) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x113f8) = 0x3f800000;
    a1->f0x11400_64 = 0;
    v2 = 0x11408;
    do {
        v3 = ((char *)((void *)a1)) + v2;
        *(uint8_t *)v3 = 0;
        *(uint64_u *)(((char *)(v3)) + 4) = 0x41200000;
        *(uint64_u *)(((char *)(v3)) + 12) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v3)) + 20) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v3)) + 28) = 0;
        *(uint64_u *)(((char *)(v3)) + 36) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v3)) + 44) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v3)) + 52) = 0;
        *(uint64_u *)(((char *)(v3)) + 60) = 0xffffffff00000000;
        *(uint64_u *)(((char *)(v3)) + 68) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v3)) + 76) = 0;
        *(uint32_u *)(((char *)(v3)) + 84) = 0;
        v2 = v2 + 88;
    } while (v2 != 0x11988);
    v4 = *(v256_t *)&g_146163020;
    a1->f0x11988_8 = 0;
    a1->f0x1198c_32 = 0xffffffff;
    a1->f0x11990_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 0x11998) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x119a1) = 0;
    a1->f0x119b4_32 = 0xffffffff;
    a1->f0x119b8_64 = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 0x119c0) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x119c9) = 0;
    a1->f0x119dc_32 = 0xffffffff;
    a1->f0x119e0_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 0x119e8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x119f1) = 0;
    a1->f0x11a04_32 = 0xffffffff;
    a1->f0x11a08_64 = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 0x11a10) = 0;
    a1->f0x11a20_64 = 0;
    a1->f0x11a28_64 = 0x3f80000040800000;
    a1->f0x11a30_8 = 0;
    a1->f0x11a34_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11a3c) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11a44) = 0xffffffff3f800000;
    a1->f0x11a4c_8 = 0;
    a1->f0x11a50_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11a58) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11a60) = 0xffffffff3f800000;
    a1->f0x11a68_8 = 0;
    a1->f0x11a6c_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11a74) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11a7c) = 0xffffffff3f800000;
    a1->f0x11a84_8 = 0;
    a1->f0x11a88_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11a90) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11a98) = 0xffffffff3f800000;
    a1->f0x11aa0_8 = 0;
    a1->f0x11aa4_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11aac) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11ab4) = 0xffffffff3f800000;
    a1->f0x11abc_8 = 0;
    a1->f0x11ac0_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11ac8) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11ad0) = 0xffffffff3f800000;
    a1->f0x11ad8_8 = 0;
    a1->f0x11adc_64 = 0x4348000040800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11ae4) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11aec) = 0xffffffff3f800000;
    a1->f0x11af8_64 = 0x4348000040800000;
    a1->f0x11af4_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11b00) = 0x13f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11b08) = 0xffffffff3f800000;
    v5 = *(v256_t *)&g_146163040;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11b10) = 0x3fa1cac13f92d0e5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11b18) = 0x3f50a3d73fa7ef9e;
    a1->f0x11b20_64 = 0x3f6147ae3f4d9168;
    a1->f0x11b28_32 = 0x3f99999a;
    *(uint128_u *)(((char *)((void *)a1)) + 0x11b2c) = 0;
    a1->f0x11b3c_64 = 0x45cb2000;
    v6 = *(v256_t *)&g_14615f840;
    a1->f0x11b44_64 = 0x45cb2000;
    *(v256_u *)(((char *)((void *)a1)) + 0x11b4c) = v6;
    *(v256_u *)(((char *)((void *)a1)) + 0x11b6c) = *(v256_t *)&g_14615f860;
    a1->f0x11b8c_64 = 0x3f19999a3ecccccd;
    a1->f0x11b94_32 = 0x3f400000;
    a1->f0x11ba8_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x11b98) = 0;
    a1->f0x11bac_64 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11bb8) = 0x447a000042c80000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11bc0) = 0x3f40000040733333;
    a1->f0x11bc8_64 = 0x3f000000;
    a1->f0x11bd8_64 = 0x1424b793e;
    a1->f0x11be0_64 = 0;
    a1->f0x11be8_64 = 0x383851ec00000000;
    a1->f0x11bf4_64 = 0x4120000041200000;
    a1->f0x11bfc_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11c08) = 0x3ca3d70a00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11c10) = 0xc08000003e4ccccd;
    a1->f0x11c18_64 = 0x3e19999ac0000000;
    a1->f0x11c20_32 = 0x40000000;
    a1->f0x11c28_32 = 0x3e800000;
    *(uint128_u *)(((char *)((void *)a1)) + 0x11d68) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x11d78) = v4;
    a1->f0x11d98_64 = 0;
    a1->f0x11da0_32 = 0x3e4ccccd;
    a1->f0x11dac_64 = 0xff40400000;
    a1->f0x11db4_32 = 255;
    a1->f0x11df0_16 = 0;
    a1->f0x11df2_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x11db8) = v5;
    a1->f0x11de8_64 = 0x1ff000001ff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11dd8) = 0x1ff000001ff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11de0) = 0x1ff000001ff;
    a1->f0x11df4_64 = 0xff40400000;
    a1->f0x11dfc_32 = 255;
    a1->f0x11e38_16 = 0;
    a1->f0x11e3a_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x11e00) = v5;
    a1->f0x11e30_64 = 0x1ff000001ff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11e20) = 0x1ff000001ff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11e28) = 0x1ff000001ff;
    sub_145b91e00(a1);
    return a1;
}

void sub_1428dba80(void)
{
    uint16_t v1, v2;

    v1 = *(uint16_u *)&g_1491ababa;
    if (v1 != 0) {
        sub_145a17400(((void *)(*(uint64_u *)&g_1491abab0)), v1);
    }
    v2 = *(uint16_u *)&g_149199c6a;
    if (v2 == 0) {
        return;
    }
    sub_145a17400(((void *)(*(uint64_u *)&g_149199c60)), v2); return;
}

int32_t sub_1428dbac0(void)
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24;
    struct s_1428dbac0_32 *v4, *v5;
    struct s_1428dbac0_33 *v10, *v11;
    struct s_1428dbac0_34 *v16, *v17;
    struct s_1428dbac0_35 *v22, *v23;

    v1 = *(uint32_u *)&g_147b95b28;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428dbac0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b95b20 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1428dbac0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147b95b28;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147b95b20;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147b95b20 = 0;
    *(uint32_u *)&g_147b95b30 = 0;
    *(uint32_u *)&g_147b95b28 = 0;
    v7 = *(uint32_u *)&g_147b95b10;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1428dbac0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147b95b08 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1428dbac0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_147b95b10;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_147b95b08;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147b95b08 = 0;
    *(uint32_u *)&g_147b95b18 = 0;
    *(uint32_u *)&g_147b95b10 = 0;
    v13 = *(uint32_u *)&g_147b95af8;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1428dbac0_34 *)(*(ptr_u *)(*(uint64_u *)&g_147b95af0 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1428dbac0_34 *)v16->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_147b95af8;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_147b95af0;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_147b95af0 = 0;
    *(uint32_u *)&g_147b95b00 = 0;
    *(uint32_u *)&g_147b95af8 = 0;
    v19 = *(uint32_u *)&g_147b95ae0;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_1428dbac0_35 *)(*(ptr_u *)(*(uint64_u *)&g_147b95ad8 + (v20 << 3))));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_1428dbac0_35 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v22 = v23;
            } while (v22 != NULL);
            v21 = *(uint32_u *)&g_147b95ae0;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = *(uint64_u *)&g_147b95ad8;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_147b95ad8 = 0;
    *(uint32_u *)&g_147b95ae8 = 0;
    *(uint32_u *)&g_147b95ae0 = 0;
    return 0;
}

int32_t sub_1428dbc80(void)
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24;
    struct s_1428dbc80_32 *v4, *v5;
    struct s_1428dbc80_33 *v10, *v11;
    struct s_1428dbc80_34 *v16, *v17;
    struct s_1428dbc80_35 *v22, *v23;

    v1 = *(uint32_u *)&g_147b973d0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428dbc80_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b973c8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1428dbc80_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147b973d0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147b973c8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147b973c8 = 0;
    *(uint32_u *)&g_147b973d8 = 0;
    *(uint32_u *)&g_147b973d0 = 0;
    v7 = *(uint32_u *)&g_147b973b8;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1428dbc80_33 *)(*(ptr_u *)(*(uint64_u *)&g_147b973b0 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1428dbc80_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_147b973b8;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_147b973b0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147b973b0 = 0;
    *(uint32_u *)&g_147b973c0 = 0;
    *(uint32_u *)&g_147b973b8 = 0;
    v13 = *(uint32_u *)&g_147b973a0;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1428dbc80_34 *)(*(ptr_u *)(*(uint64_u *)&g_147b97398 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1428dbc80_34 *)v16->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_147b973a0;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_147b97398;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_147b97398 = 0;
    *(uint32_u *)&g_147b973a8 = 0;
    *(uint32_u *)&g_147b973a0 = 0;
    v19 = *(uint32_u *)&g_147b97388;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_1428dbc80_35 *)(*(ptr_u *)(*(uint64_u *)&g_147b97380 + (v20 << 3))));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_1428dbc80_35 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v22 = v23;
            } while (v22 != NULL);
            v21 = *(uint32_u *)&g_147b97388;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = *(uint64_u *)&g_147b97380;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_147b97380 = 0;
    *(uint32_u *)&g_147b97390 = 0;
    *(uint32_u *)&g_147b97388 = 0;
    return 0;
}

uint64_t sub_1428dbe40(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147b973f8)));
}

int32_t sub_1428dbe50(void)
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24;
    struct s_1428dbe50_32 *v4, *v5;
    struct s_1428dbe50_33 *v10, *v11;
    struct s_1428dbe50_34 *v16, *v17;
    struct s_1428dbe50_35 *v22, *v23;

    v1 = *(uint32_u *)&g_147b97510;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428dbe50_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b97508 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1428dbe50_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147b97510;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147b97508;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147b97508 = 0;
    *(uint32_u *)&g_147b97518 = 0;
    *(uint32_u *)&g_147b97510 = 0;
    v7 = *(uint32_u *)&g_147b974f8;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1428dbe50_33 *)(*(ptr_u *)(*(uint64_u *)&g_147b974f0 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1428dbe50_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_147b974f8;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_147b974f0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147b974f0 = 0;
    *(uint32_u *)&g_147b97500 = 0;
    *(uint32_u *)&g_147b974f8 = 0;
    v13 = *(uint32_u *)&g_147b974e0;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1428dbe50_34 *)(*(ptr_u *)(*(uint64_u *)&g_147b974d8 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1428dbe50_34 *)v16->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_147b974e0;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_147b974d8;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_147b974d8 = 0;
    *(uint32_u *)&g_147b974e8 = 0;
    *(uint32_u *)&g_147b974e0 = 0;
    v19 = *(uint32_u *)&g_147b974c8;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_1428dbe50_35 *)(*(ptr_u *)(*(uint64_u *)&g_147b974c0 + (v20 << 3))));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_1428dbe50_35 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v22 = v23;
            } while (v22 != NULL);
            v21 = *(uint32_u *)&g_147b974c8;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = *(uint64_u *)&g_147b974c0;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_147b974c0 = 0;
    *(uint32_u *)&g_147b974d0 = 0;
    *(uint32_u *)&g_147b974c8 = 0;
    return 0;
}

uint64_t sub_1428dc010(void)
{
    return sub_1423d7960(((struct s_140b85cc0_0 *)(&g_147b977b8)));
}

void sub_1428dc020(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_147b977ea;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_147b977e0)), v1); return;
    }
    return;
}

void sub_1428dc040(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_147b977fa;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_147b977f0)), v1); return;
    }
    return;
}

void sub_1428dc060(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_147b9780a;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_147b97800)), v1); return;
    }
    return;
}

void sub_1428dc080(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_147b97b08))->dtor(); return;
}

void sub_1428dc090(void)
{
    uint16_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v9;
    uint32_t v8, v10, v11, v13, v15, v17;
    void *v12, *v14, *v16;

    v1 = *(uint16_u *)&g_149588a62;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_149588a58)), v1);
    }
    v2 = *(uint16_u *)&g_149588a52;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_149588a48)), v2);
    }
    v3 = *(uint16_u *)&g_149588a42;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_149588a38)), v3);
    }
    v4 = *(uint16_u *)&g_149588a32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_149588a28)), v4);
    }
    v5 = *(uint16_u *)&g_149588a22;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_149588a18)), v5);
    }
    v6 = *(uint16_u *)&g_149588a12;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_149588a08)), v6);
    }
    v7 = *(uint64_u *)&g_149588750;
    v8 = *(uint32_u *)&g_14958874c;
    v9 = v7;
    v10 = v8;
    while (v10 != 0) {
        if (*(uint64_u *)v9 != 0) {
            v11 = v10 - 1;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)&g_14958874c = v11;
            v10 = v11;
        }
        v9 = v9 + 16;
    }
    if (((v7 == 0) | (v7 == (uint64_t)&g_149588758)) == 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_149588748 = 32;
    *(uint64_u *)&g_149588750 = 0;
    v12 = *(ptr_u *)&g_1495886c0;
    v13 = *(uint32_u *)&g_1495886bc;
    if (v13 != 0) {
        v14 = ((char *)(v12)) + 8;
        v15 = v13;
        do {
            v16 = ((char *)(v14)) - 8;
            if (*(uint64_u *)v16 != 0) {
                *(uint64_u *)v16 = 0;
                sub_144e3af50(v14);
                v17 = *(uint32_u *)&g_1495886bc - 1;
                *(uint32_u *)&g_1495886bc = v17;
                v15 = v17;
            }
            v14 = ((char *)(v14)) + 16;
        } while (v15 != 0);
        v12 = *(ptr_u *)&g_1495886c0;
    }
    if (((v12 == NULL) | ((void *)v12 == &g_1495886c8)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    *(uint32_u *)&g_1495886b8 = 8;
    *(uint64_u *)&g_1495886c0 = 0;
    return;
}

void sub_1428dc240(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147b984a8;
    v2 = *(uint32_u *)&g_147b984a4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147b984a4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147b984a0 = 0;
    *(uint64_u *)&g_147b984a8 = 0;
    return;
}

void sub_1428dc2a0(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_147b984d0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_147b984b0))); return;
    }
    return;
}

void sub_1428dc2c0(void)
{
    uint64_t v1;
    uint16_t v2;
    void *v3;

    v1 = *(uint64_u *)&g_147b986d0;
    if (v1 == 0) {
        v2 = *(uint16_u *)&g_147b986ca;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_145765f60(((void *)(*(uint64_u *)&g_147b986c0)), v2); return;
        }
        return;
    }
    if (*(uint64_u *)&g_147b986e0 - v1 >= 4096) {
        v3 = (void *)(v1 - 8);
        v1 = *(uint64_u *)v3;
        if (__builtin_expect(!!((uint64_t)v3 - v1 > 31), 1)) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_147b986e0 = 0;
    *(uint128_t *)&g_147b986d0 = 0;
    v2 = *(uint16_u *)&g_147b986ca;
    if (v2 != 0) {
        sub_145765f60(((void *)(*(uint64_u *)&g_147b986c0)), v2); return;
    }
    return;
}

void sub_1428dc340(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_147b98642;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_147b98638)), v1); return;
    }
    return;
}

void sub_1428dc360(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147b98772 != 0) {
        v1 = *(uint64_u *)&g_147b98768;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1428dc380(void)
{
    uint32_t v1, v3, v10, v12, v13, v16;
    uint64_t v2, v6, v7, v8, v18, v19;
    struct s_1428dc380_32 *v4, *v5;
    void *v9, *v11, *v15;
    uint16_t v14;
    struct s_1428dcf20_0 *v17;

    v1 = *(uint32_u *)&g_14ab76768;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428dc380_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab76760 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1428dc380_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14ab76768;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14ab76760;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14ab76760 = 0;
    *(uint32_u *)&g_14ab76770 = 0;
    *(uint32_u *)&g_14ab76768 = 0;
    if (*(uint64_u *)&g_14ab76750 != 0) {
        sub_1428dddb0();
    }
    sub_14591b240(((struct s_1403c72a0_45 *)(&g_14ab76728)));
    sub_14591b260(&g_14ab76728);
    sub_14591b240(((struct s_1403c72a0_45 *)(&g_14ab76700)));
    sub_14591b260(&g_14ab76700);
    sub_14591b240(((struct s_1403c72a0_45 *)(&g_14ab766d8)));
    sub_14591b260(&g_14ab766d8);
    sub_14591b240(((struct s_1403c72a0_45 *)(&g_14ab766b0)));
    sub_14591b260(&g_14ab766b0);
    if (*(uint64_u *)&g_14ab766a0 != 0) {
        ((void (*)(FD_ANYARGS))sub_1428ddcf0)(176);
    }
    sub_14591b160(((struct s_14591b160_0 *)(&g_14ab76668)));
    sub_14591b160(((struct s_14591b160_0 *)(&g_14ab76630)));
    sub_14591b160(((struct s_14591b160_0 *)(&g_14ab765f8)));
    sub_14591b160(((struct s_14591b160_0 *)(&g_14ab765c0)));
    if (*(uint64_u *)&g_14ab765a0 != 0) {
        ((void (*)(FD_ANYARGS))sub_1428ddd20)(192);
    }
    if (*(uint16_u *)&g_14ab76152 != 0) {
        v7 = *(uint64_u *)&g_14ab76148;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_145821730();
    v8 = *(uint64_u *)&g_14ab76140;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_14ab76138 = 0;
    *(uint64_u *)&g_14ab76140 = 0;
    v9 = *(ptr_u *)&g_14ab76130;
    v10 = *(uint32_u *)&g_14ab7612c;
    v11 = v9;
    v12 = v10;
    while (v12 != 0) {
        if (*(uint32_u *)v11 != 0) {
            v13 = v12 - 1;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)&g_14ab7612c = v13;
            v12 = v13;
        }
        v11 = ((char *)(v11)) + 8;
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    *(uint32_u *)&g_14ab76128 = 0;
    *(uint64_u *)&g_14ab76130 = 0;
    v14 = *(uint16_u *)&g_14ab76122;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_1457b72a0(((void *)(*(uint64_u *)&g_14ab76118)), v14);
    }
    v15 = *(ptr_u *)&g_14ab76108;
    v16 = *(uint32_u *)&g_14ab76104;
    if (v16 != 0) {
        v17 = ((struct s_1428dcf20_0 *)(((char *)(v15)) + 280));
        v18 = (uint64_t)v16 * 336;
        do {
            sub_1428dcf20(v17);
            sub_1428dd020(((struct s_1428dd020_0 *)(((char *)((void *)v17)) - 256)));
            if (*(uint16_u *)(((char *)((void *)v17)) - 262) == 0) goto continue_b32;
            v19 = *(uint64_u *)(((char *)((void *)v17)) - 272);
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        continue_b32:
            v17 = ((struct s_1428dcf20_0 *)(((char *)((void *)v17)) + 336));
            v18 = v18 - 336;
        } while (v18 != 0);
        v15 = *(ptr_u *)&g_14ab76108;
    }
    *(uint32_u *)&g_14ab76104 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    *(uint32_u *)&g_14ab76100 = 0;
    *(uint64_u *)&g_14ab76108 = 0;
    return;
}

int32_t sub_1428dc600(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1428dc600_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147b98dd8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1428dc600_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b98dd0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1428dc600_32 *)v4->f0x1008_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147b98dd8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147b98dd0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147b98dd0 = 0;
    *(uint32_u *)&g_147b98de0 = 0;
    *(uint32_u *)&g_147b98dd8 = 0;
    return 0;
}

void sub_1428dc680(void)
{
    void *v1, *v3, *v8, *v9, *v11;
    uint32_t v2, v4, v5, v7, v10, v12, v13;
    struct s_1428dc680_32 *v6;

    v1 = *(ptr_u *)&g_147b98e00;
    v2 = *(uint32_u *)&g_147b98dfc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_147b98dfc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147b98df8 = 0;
    *(uint64_u *)&g_147b98e00 = 0;
    v6 = ((struct s_140070840_0 *)(*(ptr_u *)&g_147b98df0));
    v7 = *(uint32_u *)&g_147b98dec;
    if (v7 != 0) {
        v8 = ((char *)((void *)v6)) + (uint64_t)v7 * 40;
        do {
            v9 = (void *)v6->f0x20_64;
            v10 = v6->f0x1c_32;
            v11 = v9;
            v12 = v10;
            while (v12 != 0) {
                if (*(uint32_u *)v11 != 0) {
                    v13 = v12 - 1;
                    *(uint32_u *)v11 = 0;
                    v6->f0x1c_32 = v13;
                    v12 = v13;
                }
                v11 = ((char *)(v11)) + 24;
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v6->f0x18_32 = 0;
            v6->f0x20_64 = 0;
            v6 = ((struct s_140070840_0 *)(((char *)((void *)v6)) + 40));
        } while (v6 != v8);
        v6 = ((struct s_140070840_0 *)(*(ptr_u *)&g_147b98df0));
    }
    *(uint32_u *)&g_147b98dec = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_147b98de8 = 0;
    *(uint64_u *)&g_147b98df0 = 0;
    return;
}

struct s_1428dc780_0 *sub_1428dc780(struct s_1428dc780_0 *a1, float a2, uint32_t a3)
{
    a1->f0x0_32 = 0xdeadbeef;
    a1->f0x4_32 = as_u32(a2);
    a1->f0x8_32 = a3;
    return a1;
}
