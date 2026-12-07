#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_142e651f0(struct s_142e651f0_0 *a1)
{
    void *v1, *v2;

    sub_142e65270();
    sub_142e652a0(a1);
    sub_142e65630(a1);
    v1 = (void *)a1->f0x9d338_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x9d338_64 = 0;
    }
    v2 = (void *)a1->f0x9d340_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x9d340_64 = 0;
    }
    if (a1->f0x9d348_64 != 0) {
        a1->f0x9d348_64 = 0;
    }
    return;
}

void sub_142e65270(void)
{
    *(v256_u *)&g_147c82216 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c82200 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c821e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c821c0 = v256(0, 0, 0, 0);
    return;
}

void sub_142e652a0(struct s_142e652a0_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_141b78860_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_141b78860_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_141b78860_0 *v16;
    struct s_141b78860_0 *v17;
    void *v18;
    struct s_14236ed60_0 *v19;
    struct s_142e652a0_32 *v20;
    struct s_141b78860_0 *v21;
    struct s_141b78860_0 *v22;
    struct s_141b78860_0 *v23;
    struct s_144faf600_0 *v24;
    struct s_144faf600_0 *v25;
    struct s_144faf600_0 *v26;
    struct s_142e652a0_33 *v27;
    struct s_141b78860_0 *v28;
    struct s_141b78860_0 *v29;
    struct s_141b78860_0 *v30;
    struct s_144faf600_0 *v31;
    struct s_144faf600_0 *v32;
    struct s_144faf600_0 *v33;
    struct s_141b78860_0 *v34;
    struct s_144faf600_0 *v35;

    v1 = (struct s_141b78860_0 *)a1->f0x170_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x170_64 = 0;
    }
    v2 = (struct s_141b78860_0 *)a1->f0x178_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        a1->f0x178_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x150_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x150_64 = 0;
    }
    v4 = (struct s_141b78860_0 *)a1->f0x158_64;
    if (v4 != NULL) {
        sub_141b78860(v4);
        a1->f0x158_64 = 0;
    }
    v5 = (struct s_141b78860_0 *)a1->f0x160_64;
    if (v5 != NULL) {
        sub_141b78860(v5);
        a1->f0x160_64 = 0;
    }
    v6 = (struct s_141b78860_0 *)a1->f0x168_64;
    if (v6 != NULL) {
        sub_141b78860(v6);
        a1->f0x168_64 = 0;
    }
    v7 = (struct s_141b78860_0 *)a1->f0x108_64;
    if (v7 != NULL) {
        sub_141b78860(v7);
        a1->f0x108_64 = 0;
    }
    v8 = (struct s_141b78860_0 *)a1->f0x110_64;
    if (v8 != NULL) {
        sub_141b78860(v8);
        a1->f0x110_64 = 0;
    }
    v9 = (struct s_141b78860_0 *)a1->f0x180_64;
    if (v9 != NULL) {
        sub_141b78860(v9);
        a1->f0x180_64 = 0;
    }
    v10 = (struct s_141b78860_0 *)a1->f0x188_64;
    if (v10 != NULL) {
        sub_141b78860(v10);
        a1->f0x188_64 = 0;
    }
    v11 = (struct s_141b78860_0 *)a1->f0xb198_64;
    if (v11 != NULL) {
        sub_141b78860(v11);
        a1->f0xb198_64 = 0;
    }
    v12 = (struct s_141b78860_0 *)a1->f0xd0_64;
    if (v12 != NULL) {
        sub_141b78860(v12);
        a1->f0xd0_64 = 0;
    }
    v13 = (struct s_141b78860_0 *)a1->f0xe0_64;
    if (v13 != NULL) {
        sub_141b78860(v13);
        a1->f0xe0_64 = 0;
    }
    v14 = (struct s_141b78860_0 *)a1->f0x138_64;
    if (v14 != NULL) {
        sub_141b78860(v14);
        a1->f0x138_64 = 0;
    }
    v15 = (struct s_141b78860_0 *)a1->f0x140_64;
    if (v15 != NULL) {
        sub_141b78860(v15);
        a1->f0x140_64 = 0;
    }
    v16 = (struct s_141b78860_0 *)a1->f0x148_64;
    if (v16 != NULL) {
        sub_141b78860(v16);
        a1->f0x148_64 = 0;
    }
    v17 = (struct s_141b78860_0 *)a1->f0xf0_64;
    if (v17 != NULL) {
        sub_141b78860(v17);
        a1->f0xf0_64 = 0;
    }
    sub_142e65950((void *)a1 + 0x2d1c8);
    v18 = (void *)((uint64_t)a1 + 0x220750);
    v19 = *(ptr_u *)v18;
    if (v19 != NULL) {
        sub_14236ed60(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 120);
        *(uint64_u *)v18 = 0;
    }
    v20 = (struct s_142e652a0_32 *)a1->f0x2b1a0_64;
    if (v20 != NULL) {
        v21 = (struct s_141b78860_0 *)v20->f0x40_64;
        if (v21 != NULL) {
            sub_141b78860(v21);
        }
        v22 = (struct s_141b78860_0 *)v20->f0x48_64;
        if (v22 != NULL) {
            sub_141b78860(v22);
        }
        v23 = (struct s_141b78860_0 *)v20->f0x50_64;
        if (v23 != NULL) {
            sub_141b78860(v23);
        }
        v24 = (struct s_144faf600_0 *)v20->f0x0_64;
        if (v24 != NULL) {
            sub_144faf600(v24);
            v20->f0x0_64 = 0;
        }
        v25 = (struct s_144faf600_0 *)v20->f0x8_64;
        if (v25 != NULL) {
            sub_144faf600(v25);
            v20->f0x8_64 = 0;
        }
        v26 = (struct s_144faf600_0 *)v20->f0x10_64;
        if (v26 != NULL) {
            sub_144faf600(v26);
            v20->f0x10_64 = 0;
        }
        sub_142495980(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 88);
        a1->f0x2b1a0_64 = 0;
    }
    v27 = (struct s_142e652a0_33 *)a1->f0x2b1a8_64;
    if (v27 != NULL) {
        v28 = (struct s_141b78860_0 *)v27->f0x40_64;
        if (v28 != NULL) {
            sub_141b78860(v28);
        }
        v29 = (struct s_141b78860_0 *)v27->f0x48_64;
        if (v29 != NULL) {
            sub_141b78860(v29);
        }
        v30 = (struct s_141b78860_0 *)v27->f0x50_64;
        if (v30 != NULL) {
            sub_141b78860(v30);
        }
        v31 = (struct s_144faf600_0 *)v27->f0x0_64;
        if (v31 != NULL) {
            sub_144faf600(v31);
            v27->f0x0_64 = 0;
        }
        v32 = (struct s_144faf600_0 *)v27->f0x8_64;
        if (v32 != NULL) {
            sub_144faf600(v32);
            v27->f0x8_64 = 0;
        }
        v33 = (struct s_144faf600_0 *)v27->f0x10_64;
        if (v33 != NULL) {
            sub_144faf600(v33);
            v27->f0x10_64 = 0;
        }
        sub_142495980(v27);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 88);
        a1->f0x2b1a8_64 = 0;
    }
    v34 = (struct s_141b78860_0 *)a1->f0x2b1b8_64;
    if (v34 != NULL) {
        sub_141b78860(v34);
        a1->f0x2b1b8_64 = 0;
    }
    v35 = (struct s_144faf600_0 *)a1->f0x2b1b0_64;
    if (v35 != NULL) {
        sub_144faf600(v35);
        a1->f0x2b1b0_64 = 0;
    }
    return;
}

void sub_142e65630(struct s_142e65630_0 *a1)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;
    struct class_146197d60 *v7;
    struct class_146197d60 *v8;
    struct class_146197d60 *v9;
    struct class_146197d60 *v10;
    struct class_146197d60 *v11;
    struct class_146197d60 *v12;
    struct class_146197d60 *v13;
    struct class_146197d60 *v14;
    struct class_146197d60 *v15;
    struct s_144faf600_0 *v16;
    struct s_144faf600_0 *v17;
    struct class_146197d60 *v18;
    struct class_146197d60 *v19;
    struct class_146197d60 *v20;
    struct class_146197d60 *v21;
    struct class_146197d60 *v22;

    sub_142e652a0(a1);
    v1 = (struct class_146197d60 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_14529c130(v1);
        a1->f0x60_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x68_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x68_64 = 0;
    }
    v3 = (struct class_146197d60 *)a1->f0xf8_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
        a1->f0xf8_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x100_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x100_64 = 0;
    }
    v5 = (struct class_146197d60 *)a1->f0x70_64;
    if (v5 != NULL) {
        sub_14529c130(v5);
        a1->f0x70_64 = 0;
    }
    v6 = (struct class_146197d60 *)a1->f0x78_64;
    if (v6 != NULL) {
        sub_14529c130(v6);
        a1->f0x78_64 = 0;
    }
    v7 = (struct class_146197d60 *)a1->f0xb0_64;
    if (v7 != NULL) {
        sub_14529c130(v7);
        a1->f0xb0_64 = 0;
    }
    v8 = (struct class_146197d60 *)a1->f0xb8_64;
    if (v8 != NULL) {
        sub_14529c130(v8);
        a1->f0xb8_64 = 0;
    }
    v9 = (struct class_146197d60 *)a1->f0x80_64;
    if (v9 != NULL) {
        sub_14529c130(v9);
        a1->f0x80_64 = 0;
    }
    v10 = (struct class_146197d60 *)a1->f0x88_64;
    if (v10 != NULL) {
        sub_14529c130(v10);
        a1->f0x88_64 = 0;
    }
    v11 = (struct class_146197d60 *)a1->f0x90_64;
    if (v11 != NULL) {
        sub_14529c130(v11);
        a1->f0x90_64 = 0;
    }
    v12 = (struct class_146197d60 *)a1->f0xa8_64;
    if (v12 != NULL) {
        sub_14529c130(v12);
        a1->f0xa8_64 = 0;
    }
    v13 = (struct class_146197d60 *)a1->f0xb190_64;
    if (v13 != NULL) {
        sub_14529c130(v13);
        a1->f0xb190_64 = 0;
    }
    v14 = (struct class_146197d60 *)a1->f0x98_64;
    if (v14 != NULL) {
        sub_14529c130(v14);
        a1->f0x98_64 = 0;
    }
    v15 = (struct class_146197d60 *)a1->f0xa0_64;
    if (v15 != NULL) {
        sub_14529c130(v15);
        a1->f0xa0_64 = 0;
    }
    v16 = (struct s_144faf600_0 *)a1->f0xc8_64;
    if (v16 != NULL) {
        sub_144faf600(v16);
        a1->f0xc8_64 = 0;
    }
    v17 = (struct s_144faf600_0 *)a1->f0xd8_64;
    if (v17 != NULL) {
        sub_144faf600(v17);
        a1->f0xd8_64 = 0;
    }
    v18 = (struct class_146197d60 *)a1->f0x120_64;
    if (v18 != NULL) {
        sub_14529c130(v18);
        a1->f0x120_64 = 0;
    }
    v19 = (struct class_146197d60 *)a1->f0x128_64;
    if (v19 != NULL) {
        sub_14529c130(v19);
        a1->f0x128_64 = 0;
    }
    v20 = (struct class_146197d60 *)a1->f0x130_64;
    if (v20 != NULL) {
        sub_14529c130(v20);
        a1->f0x130_64 = 0;
    }
    v21 = (struct class_146197d60 *)a1->f0x9d330_64;
    if (v21 != NULL) {
        sub_14529c130(v21);
        a1->f0x9d330_64 = 0;
    }
    v22 = (struct class_146197d60 *)a1->f0xe8_64;
    if (v22 != NULL) {
        sub_14529c130(v22);
        a1->f0xe8_64 = 0;
    }
    sub_142e658b0((void *)a1 + 0x2d1c8); return;
}

void sub_142e658b0(struct s_142e658b0_0 *a1)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;

    if (a1->f0x0_8 != 1) {
        return;
    }
    v1 = (struct class_146197d60 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_14529c130(v1);
        a1->f0x20_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x28_64 = 0;
    }
    v3 = (struct class_146197d60 *)a1->f0x30_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
        a1->f0x30_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x38_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x38_64 = 0;
    }
    v5 = (struct class_146197d60 *)a1->f0x40_64;
    if (v5 != NULL) {
        sub_14529c130(v5);
        a1->f0x40_64 = 0;
    }
    v6 = (struct class_146197d60 *)a1->f0x70_64;
    if (v6 != NULL) {
        sub_14529c130(v6);
        a1->f0x70_64 = 0;
    }
    return;
}

void sub_142e65950(struct s_142e65950_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_141b78860_0 *v5;

    if (a1->f0x0_8 != 1) {
        return;
    }
    v1 = (struct s_141b78860_0 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x48_64 = 0;
    }
    v2 = (struct s_141b78860_0 *)a1->f0x50_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        a1->f0x50_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x58_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x58_64 = 0;
    }
    v4 = (struct s_141b78860_0 *)a1->f0x60_64;
    if (v4 != NULL) {
        sub_141b78860(v4);
        a1->f0x60_64 = 0;
    }
    v5 = (struct s_141b78860_0 *)a1->f0x68_64;
    if (v5 != NULL) {
        sub_141b78860(v5);
        a1->f0x68_64 = 0;
    }
    return;
}
