#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143283bc0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"

void class_1463def08::sub_143283bc0()
{
    struct class_1463def08 *self = this;
    struct s_143283bc0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_143283bc0_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct class_146197d60 *v9;
    struct s_141b78860_0 *v10;
    struct class_146197d60 *v11;
    struct class_1461e0498 *v12;
    struct class_146197d60 *v13;
    struct s_141b78860_0 *v14;
    struct class_146197d60 *v15;
    struct s_141b78860_0 *v16;
    struct class_146197d60 *v17;
    struct s_141b78860_0 *v18;
    struct class_146197d60 *v19;
    struct s_141b78860_0 *v20;
    struct class_146197d60 *v21;
    struct s_141b78860_0 *v22;
    struct class_146197d60 *v23;
    struct s_141b78860_0 *v24;
    struct class_146197d60 *v25;
    struct s_141b78860_0 *v26;
    struct s_141b78860_0 *v27;
    struct class_146197d60 *v28;
    struct class_1461e0498 *v29;
    struct class_146197d60 *v30;
    struct s_141b78860_0 *v31;
    struct class_146197d60 *v32;
    struct class_146197d60 *v33;
    struct s_141b78860_0 *v34;
    struct class_146197d60 *v35;
    struct s_141b78860_0 *v36;

    v1 = (struct s_143283bc0_32 *)self->f0x2f8_64;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v5 = (struct s_143283bc0_33 *)self->f0x300_64;
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
    }
    v9 = (struct class_146197d60 *)self->f0x248_64;
    v10 = (struct s_141b78860_0 *)self->f0x258_64;
    if (v10 != NULL) {
        sub_141b78860(v10);
    }
    if (v9 != NULL) {
        sub_14529c130(v9);
    }
    self->f0x258_64 = 0;
    self->f0x248_64 = 0;
    v11 = (struct class_146197d60 *)self->f0x250_64;
    v12 = (struct class_1461e0498 *)self->f0x260_64;
    if (v12 != NULL) {
        sub_141b78860(((struct s_1406eb740_2 *)(v12)));
    }
    if (v11 != NULL) {
        sub_14529c130(v11);
    }
    self->f0x260_64 = 0;
    self->f0x250_64 = 0;
    v13 = (struct class_146197d60 *)self->f0x340_64;
    v14 = (struct s_141b78860_0 *)self->f0x348_64;
    if (v14 != NULL) {
        sub_141b78860(v14);
    }
    if (v13 != NULL) {
        sub_14529c130(v13);
    }
    *(uint128_t *)&self->f0x340_64 = 0;
    v15 = (struct class_146197d60 *)self->f0x350_64;
    v16 = (struct s_141b78860_0 *)self->f0x360_64;
    if (v16 != NULL) {
        sub_141b78860(v16);
    }
    if (v15 != NULL) {
        sub_14529c130(v15);
    }
    self->f0x360_64 = 0;
    self->f0x350_64 = 0;
    v17 = (struct class_146197d60 *)self->f0x358_64;
    v18 = (struct s_141b78860_0 *)self->f0x368_64;
    if (v18 != NULL) {
        sub_141b78860(v18);
    }
    if (v17 != NULL) {
        sub_14529c130(v17);
    }
    self->f0x368_64 = 0;
    self->f0x358_64 = 0;
    v19 = (struct class_146197d60 *)self->f0x268_64;
    v20 = (struct s_141b78860_0 *)self->f0x270_64;
    if (v20 != NULL) {
        sub_141b78860(v20);
    }
    if (v19 != NULL) {
        sub_14529c130(v19);
    }
    *(uint128_u *)&self->f0x268_64 = 0;
    v21 = (struct class_146197d60 *)self->f0x278_64;
    v22 = (struct s_141b78860_0 *)self->f0x280_64;
    if (v22 != NULL) {
        sub_141b78860(v22);
    }
    if (v21 != NULL) {
        sub_14529c130(v21);
    }
    *(uint128_u *)&self->f0x278_64 = 0;
    v23 = (struct class_146197d60 *)self->f0x288_64;
    v24 = (struct s_141b78860_0 *)self->f0x290_64;
    if (v24 != NULL) {
        sub_141b78860(v24);
    }
    if (v23 != NULL) {
        sub_14529c130(v23);
    }
    *(uint128_u *)&self->f0x288_64 = 0;
    v25 = (struct class_146197d60 *)self->f0x298_64;
    v26 = (struct s_141b78860_0 *)self->f0x2a0_64;
    if (v26 != NULL) {
        sub_141b78860(v26);
    }
    if (v25 != NULL) {
        sub_14529c130(v25);
    }
    *(uint128_u *)&self->f0x298_64 = 0;
    v27 = (struct s_141b78860_0 *)self->f0x2b8_64;
    v28 = (struct class_146197d60 *)self->f0x2c8_64;
    if (v27 != NULL) {
        sub_141b78860(v27);
    }
    if (v28 != NULL) {
        sub_14529c130(v28);
    }
    self->f0x2b8_64 = 0;
    self->f0x2c8_64 = 0;
    v29 = (struct class_1461e0498 *)self->f0x2c0_64;
    v30 = (struct class_146197d60 *)self->f0x2d0_64;
    if (v29 != NULL) {
        sub_141b78860(((struct s_1406eb740_2 *)(v29)));
    }
    if (v30 != NULL) {
        sub_14529c130(v30);
    }
    self->f0x2c0_64 = 0;
    self->f0x2d0_64 = 0;
    v31 = (struct s_141b78860_0 *)self->f0x2a8_64;
    v32 = (struct class_146197d60 *)self->f0x2b0_64;
    if (v31 != NULL) {
        sub_141b78860(v31);
    }
    if (v32 != NULL) {
        sub_14529c130(v32);
    }
    *(uint128_u *)&self->f0x2a8_64 = 0;
    v33 = (struct class_146197d60 *)self->f0x2d8_64;
    v34 = (struct s_141b78860_0 *)self->f0x2e0_64;
    if (v34 != NULL) {
        sub_141b78860(v34);
    }
    if (v33 != NULL) {
        sub_14529c130(v33);
    }
    *(uint128_u *)&self->f0x2d8_64 = 0;
    v35 = (struct class_146197d60 *)self->f0x2e8_64;
    v36 = (struct s_141b78860_0 *)self->f0x2f0_64;
    if (v36 != NULL) {
        sub_141b78860(v36);
    }
    if (v35 != NULL) {
        sub_14529c130(v35);
    }
    *(uint128_u *)&self->f0x2e8_64 = 0;
    ((struct class_1461e0360 *)((struct class_1461e0360 *)((uint64_t)self + 880)))->ctor_4(); return;
}
