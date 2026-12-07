#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/RandomSequencerDevice.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_140ddd0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/camera/camera_141cc3e30.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/peds/peds_1420098f0.h"
#include "americas/src/sub_story/game/network/network_14415ec40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458aa3a0.h"
#include "americas/src/sub_story/game/network/network_145dedc80.h"
#include "americas/src/sub_story/game/network/network_145dedd00.h"
#include "americas/src/sub_story/game/network/network_145deddc0.h"
#include "americas/src/sub_story/game/network/network_145deddf0.h"
#include "americas/src/sub_story/game/network/network_145dede40.h"
uint64_t std__Random_device(FD_ANYARGS);

uint64_t sub_14415dc00(void)
{
    struct s_14415dc00_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43,
        v46, v47, v49;
    struct s_14415dc00_33 *v6;
    uint32_t v41, v42, v48;
    void *v44, *v45;
    uint8_t local_38[32];

    sub_140809010(((struct class_1465ad8c0 *)(&g_1499fd3b0)));
    *(uint8_t *)&g_1499fd464 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_1499fd468)), 0, 0);
    atexit(sub_14415ec40);
    *(uint128_t *)&g_1499fd490 = 0;
    v1 = (struct s_14415dc00_32 *)sub_144d9c140(4, 12);
    *(ptr_u *)&g_1499fd498 = v1;
    if (v1 == NULL) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd490 = 3;
    v1->f0x0_64 = 0x8fdb7afbd418625e;
    v1->f0x8_32 = 0xb85cc15b;
    *(uint32_u *)&g_1499fd494 = 3;
    *(uint128_t *)&g_1499fd4a0 = 0;
    v2 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd4a8 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd4a0 = 2;
    *(uint64_u *)v2 = 0xc5632281ffed0dde;
    *(uint32_u *)&g_1499fd4a4 = 2;
    *(uint128_t *)&g_1499fd4b0 = 0;
    v3 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd4b8 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd4b0 = 2;
    *(uint64_u *)v3 = 0x7f7a965e5f1cbde;
    *(uint32_u *)&g_1499fd4b4 = 2;
    *(uint128_t *)&g_1499fd4c0 = 0;
    v4 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd4c8 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd4c0 = 2;
    *(uint64_u *)v4 = 0x6512e1d672812948;
    *(uint32_u *)&g_1499fd4c4 = 2;
    *(uint128_t *)&g_1499fd4d0 = 0;
    v5 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd4d8 = v5;
    if (v5 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd4d0 = 2;
    *(uint64_u *)v5 = 0x638be0889bb32ca9;
    *(uint32_u *)&g_1499fd4d4 = 2;
    *(uint128_t *)&g_1499fd4e0 = 0;
    v6 = (struct s_14415dc00_33 *)sub_144d9c140(4, 12);
    *(ptr_u *)&g_1499fd4e8 = v6;
    if (v6 == NULL) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd4e0 = 3;
    v6->f0x0_64 = 0xd6c43cb4d783e250;
    v6->f0x8_32 = 0x784c1914;
    *(uint32_u *)&g_1499fd4e4 = 3;
    *(uint128_t *)&g_1499fd4f0 = 0;
    v7 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd4f8 = v7;
    if (v7 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd4f0 = 1;
    *(uint32_u *)v7 = 0x40db2a2f;
    *(uint32_u *)&g_1499fd4f4 = 1;
    *(uint128_t *)&g_1499fd500 = 0;
    v8 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd508 = v8;
    if (v8 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd500 = 2;
    *(uint64_u *)v8 = 0xff52340302435704;
    *(uint32_u *)&g_1499fd504 = 2;
    *(uint128_t *)&g_1499fd510 = 0;
    v9 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd518 = v9;
    if (v9 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd510 = 2;
    *(uint64_u *)v9 = 0x1dbbdcce7286428c;
    *(uint32_u *)&g_1499fd514 = 2;
    *(uint128_t *)&g_1499fd520 = 0;
    v10 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd528 = v10;
    if (v10 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd520 = 1;
    *(uint32_u *)v10 = 0x9d597007;
    *(uint32_u *)&g_1499fd524 = 1;
    *(uint128_t *)&g_1499fd530 = 0;
    v11 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd538 = v11;
    if (v11 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd530 = 1;
    *(uint32_u *)v11 = 0x8c673a77;
    *(uint32_u *)&g_1499fd534 = 1;
    *(uint128_t *)&g_1499fd540 = 0;
    v12 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd548 = v12;
    if (v12 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd540 = 1;
    *(uint32_u *)v12 = 0x659da09b;
    *(uint32_u *)&g_1499fd544 = 1;
    *(uint128_t *)&g_1499fd550 = 0;
    v13 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd558 = v13;
    if (v13 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd550 = 1;
    *(uint32_u *)v13 = 0x6bdefb0c;
    *(uint32_u *)&g_1499fd554 = 1;
    *(uint128_t *)&g_1499fd560 = 0;
    v14 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd568 = v14;
    if (v14 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd560 = 2;
    *(uint64_u *)v14 = 0xa9a74aa754603423;
    *(uint32_u *)&g_1499fd564 = 2;
    *(uint128_t *)&g_1499fd570 = 0;
    v15 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd578 = v15;
    if (v15 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd570 = 2;
    *(uint64_u *)v15 = 0xf8888f8a5a323121;
    *(uint32_u *)&g_1499fd574 = 2;
    *(uint128_t *)&g_1499fd580 = 0;
    v16 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd588 = v16;
    if (v16 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd580 = 2;
    *(uint64_u *)v16 = 0x45e62a4870e8de62;
    *(uint32_u *)&g_1499fd584 = 2;
    *(uint128_t *)&g_1499fd590 = 0;
    v17 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd598 = v17;
    if (v17 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd590 = 1;
    *(uint32_u *)v17 = 0xd4d2e46a;
    *(uint32_u *)&g_1499fd594 = 1;
    *(uint128_t *)&g_1499fd5a0 = 0;
    v18 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd5a8 = v18;
    if (v18 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd5a0 = 1;
    *(uint32_u *)v18 = 0xdb45630;
    *(uint32_u *)&g_1499fd5a4 = 1;
    *(uint128_t *)&g_1499fd5b0 = 0;
    v19 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd5b8 = v19;
    if (v19 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd5b0 = 1;
    *(uint32_u *)v19 = 0xa5e7c55c;
    *(uint32_u *)&g_1499fd5b4 = 1;
    *(uint128_t *)&g_1499fd5c0 = 0;
    v20 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd5c8 = v20;
    if (v20 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd5c0 = 1;
    *(uint32_u *)v20 = 0x8c981385;
    *(uint32_u *)&g_1499fd5c4 = 1;
    *(uint128_t *)&g_1499fd5d0 = 0;
    v21 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd5d8 = v21;
    if (v21 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd5d0 = 2;
    *(uint64_u *)v21 = 0x6801c9cc959ccb8e;
    *(uint32_u *)&g_1499fd5d4 = 2;
    *(uint128_t *)&g_1499fd5e0 = 0;
    v22 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd5e8 = v22;
    if (v22 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd5e0 = 2;
    *(uint64_u *)v22 = 0xe179bcee3e1d1cb8;
    *(uint32_u *)&g_1499fd5e4 = 2;
    *(uint128_t *)&g_1499fd5f0 = 0;
    v23 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd5f8 = v23;
    if (v23 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd5f0 = 2;
    *(uint64_u *)v23 = 0x98303b0fe101ee15;
    *(uint32_u *)&g_1499fd5f4 = 2;
    *(uint128_t *)&g_1499fd600 = 0;
    v24 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd608 = v24;
    if (v24 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd600 = 2;
    *(uint64_u *)v24 = 0x41628d75166f58ef;
    *(uint32_u *)&g_1499fd604 = 2;
    *(uint128_t *)&g_1499fd610 = 0;
    v25 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd618 = v25;
    if (v25 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd610 = 2;
    *(uint64_u *)v25 = 0x4bcf798d1601ace2;
    *(uint32_u *)&g_1499fd614 = 2;
    *(uint128_t *)&g_1499fd620 = 0;
    v26 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd628 = v26;
    if (v26 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd620 = 2;
    *(uint64_u *)v26 = 0xf6b113623a14821;
    *(uint32_u *)&g_1499fd624 = 2;
    *(uint128_t *)&g_1499fd630 = 0;
    v27 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd638 = v27;
    if (v27 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd630 = 1;
    *(uint32_u *)v27 = 0xaa41ebc8;
    *(uint32_u *)&g_1499fd634 = 1;
    *(uint128_t *)&g_1499fd640 = 0;
    v28 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd648 = v28;
    if (v28 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd640 = 1;
    *(uint32_u *)v28 = 0x2bec6f1f;
    *(uint32_u *)&g_1499fd644 = 1;
    *(uint128_t *)&g_1499fd650 = 0;
    v29 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd658 = v29;
    if (v29 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd650 = 1;
    *(uint32_u *)v29 = 0x5bd0c3d1;
    *(uint32_u *)&g_1499fd654 = 1;
    *(uint128_t *)&g_1499fd660 = 0;
    v30 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd668 = v30;
    if (v30 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd660 = 2;
    *(uint64_u *)v30 = 0xc93e4d51beaa5fd7;
    *(uint32_u *)&g_1499fd664 = 2;
    *(uint128_t *)&g_1499fd670 = 0;
    v31 = sub_144d9c140(4, 8);
    *(uint64_u *)&g_1499fd678 = v31;
    if (v31 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd670 = 2;
    *(uint64_u *)v31 = 0x69b1a303a45e67f8;
    *(uint32_u *)&g_1499fd674 = 2;
    *(v256_u *)&g_1499fd680 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fd6a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499fd6c0 = v256(0, 0, 0, 0);
    v32 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd6d8 = v32;
    if (v32 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd6d0 = 1;
    *(uint32_u *)v32 = 0xa88b0c3;
    *(uint32_u *)&g_1499fd6d4 = 1;
    *(uint128_t *)&g_1499fd6e0 = 0;
    v33 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd6e8 = v33;
    if (v33 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd6e0 = 1;
    *(uint32_u *)v33 = 0xd31d6b66;
    *(uint32_u *)&g_1499fd6e4 = 1;
    *(uint128_t *)&g_1499fd6f0 = 0;
    v34 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd6f8 = v34;
    if (v34 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd6f0 = 1;
    *(uint32_u *)v34 = 0x2cd4980f;
    *(uint32_u *)&g_1499fd6f4 = 1;
    *(uint128_t *)&g_1499fd700 = 0;
    v35 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd708 = v35;
    if (v35 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd700 = 1;
    *(uint32_u *)v35 = 0x97583656;
    *(uint32_u *)&g_1499fd704 = 1;
    *(uint128_t *)&g_1499fd710 = 0;
    v36 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd718 = v36;
    if (v36 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd710 = 1;
    *(uint32_u *)v36 = 0x55b8ffb2;
    *(uint32_u *)&g_1499fd714 = 1;
    *(uint128_t *)&g_1499fd720 = 0;
    v37 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd728 = v37;
    if (v37 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd720 = 1;
    *(uint32_u *)v37 = 0x981b0890;
    *(uint32_u *)&g_1499fd724 = 1;
    *(uint128_t *)&g_1499fd730 = 0;
    v38 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd738 = v38;
    if (v38 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd730 = 1;
    *(uint32_u *)v38 = 0x7bec503f;
    *(uint32_u *)&g_1499fd734 = 1;
    *(uint128_t *)&g_1499fd740 = 0;
    v39 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd748 = v39;
    if (v39 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd740 = 1;
    *(uint32_u *)v39 = 0xc0e4f91e;
    *(uint32_u *)&g_1499fd744 = 1;
    *(uint128_t *)&g_1499fd750 = 0;
    v40 = sub_144d9c140(4, 4);
    *(uint64_u *)&g_1499fd758 = v40;
    if (v40 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1499fd750 = 1;
    *(uint32_u *)v40 = 0x590ba9a9;
    *(uint32_u *)&g_1499fd754 = 1;
    atexit(sub_14415ec50);
    *(uint32_u *)&g_1499fd7b8 = 0;
    *(uint64_u *)&g_1499fd7b0 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499fd7c0))->ctor(0x7bd1a6b9);
    *(ptr_u *)&g_1499fd7c0 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_1499fd7f0 = 0xffffffff;
    *(uint8_t *)&g_1499fd7f4 = 0;
    v41 = *(uint32_u *)&g_1499fd7cc;
    if ((*(uint64_u *)&g_1499fd7e0 | *(uint64_u *)&g_1499fd7d0) == 0) {
        v42 = *(uint32_u *)&g_1499fd7c8;
    } else {
        v42 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1499fd7e8))(&g_1499fd7d0);
    }
    *(uint32_u *)&g_1499fd7f0 = (uint32_t)sub_1451cce80(v42 + v41, 0xffffffff);
    atexit(sub_14415eca0);
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    *(uint64_u *)&local_38[24] = 15;
    *(uint8_t *)local_38 = 0;
    sub_1420098f0(((struct s_1420098f0_0 *)(local_38)), ((void *)("RandomSequencerDevice")));
    v43 = *(uint64_u *)&local_38[24];
    if (v43 >= 16) {
        v44 = *(ptr_u *)local_38;
        if (v43 + 1 >= 4096) {
            v45 = ((char *)(v44)) - 8;
            v44 = *(ptr_u *)v45;
            if ((uint64_t)v45 - (uint64_t)v44 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v44)));
    }
    v46 = std__Random_device();
    *(uint32_u *)&g_1499feb8c = 0xffffffff;
    *(uint32_u *)&g_1499fd80c = v46;
    v47 = 2;
    do {
        v48 = v47 + (((uint32_t)v46 >> 30) ^ (uint32_t)v46) * 0x6c078965 - 1;
        *(uint32_u *)(g_1499fd808 + (v47 << 2)) = v48;
        v46 = v48;
        v47 = v47 + 1;
    } while (v47 != 625);
    v49 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1499feb98 = 0;
    *(uint32_u *)g_1499fd808 = 624;
    *(ptr_u *)&g_1499feba0 = (void *)sub_140004380;
    *(ptr_u *)&g_1499febb8 = (void *)sub_1458aa930;
    *(ptr_u *)&g_1499febc8 = (void *)sub_1458aa7e0;
    *(ptr_u *)&g_1499feba8 = (void *)sub_145dedc80;
    *(ptr_u *)&g_1499febe8 = (void *)sub_1458aa8c0;
    *(ptr_u *)&g_1499febd8 = (void *)sub_1458aa980;
    *(ptr_u *)&g_1499febc0 = (void *)&g_1499feba8;
    *(ptr_u *)&g_1499febf8 = (void *)sub_1458aa830;
    *(ptr_u *)&g_1499fec08 = (void *)sub_1458aa720;
    *(uint64_u *)&g_1499febb0 = v49;
    *(ptr_u *)&g_1499febe0 = (void *)&g_1499febc8;
    *(ptr_u *)&g_1499fec28 = (void *)sub_1458aa510;
    *(ptr_u *)&g_1499fec18 = (void *)sub_1458aa690;
    *(ptr_u *)&g_1499febd0 = (void *)&g_1499febb8;
    *(ptr_u *)&g_1499fec00 = (void *)&g_1499febe8;
    *(ptr_u *)&g_1499fec38 = (void *)sub_1458aa9d0;
    *(ptr_u *)&g_1499fec48 = (void *)sub_1458aa580;
    *(ptr_u *)&g_1499febf0 = (void *)&g_1499febd8;
    *(ptr_u *)&g_1499fec20 = (void *)&g_1499fec08;
    *(ptr_u *)&g_1499fec68 = (void *)sub_1458aa3a0;
    *(ptr_u *)&g_1499fec58 = (void *)sub_1458aa4c0;
    *(ptr_u *)&g_1499fec10 = (void *)&g_1499febf8;
    *(ptr_u *)&g_1499fec40 = (void *)&g_1499fec28;
    *(ptr_u *)&g_1499fec78 = (void *)sub_145dedd00;
    *(ptr_u *)&g_1499fec88 = (void *)sub_145deddc0;
    *(ptr_u *)&g_1499fec30 = (void *)&g_1499fec18;
    *(ptr_u *)&g_1499fec60 = (void *)&g_1499fec48;
    *(ptr_u *)&g_1499feca8 = (void *)sub_145dedde0;
    *(ptr_u *)&g_1499fec98 = (void *)sub_145deddd0;
    *(ptr_u *)&g_1499fec50 = (void *)&g_1499fec38;
    *(ptr_u *)&g_1499fec80 = (void *)&g_1499fec68;
    *(ptr_u *)&g_1499fecb8 = (void *)sub_145deddf0;
    *(ptr_u *)&g_1499fecc8 = (void *)sub_145dede40;
    *(ptr_u *)&g_1499fec70 = (void *)&g_1499fec58;
    *(ptr_u *)&g_1499feca0 = (void *)&g_1499fec88;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499fecc8;
    *(ptr_u *)&g_1499fec90 = (void *)&g_1499fec78;
    *(ptr_u *)&g_1499fecc0 = (void *)&g_1499feca8;
    *(ptr_u *)&g_1499fecb0 = (void *)&g_1499fec98;
    *(ptr_u *)&g_1499fecd0 = (void *)&g_1499fecb8;
    return (uint64_t)&g_1499feca8;
}
