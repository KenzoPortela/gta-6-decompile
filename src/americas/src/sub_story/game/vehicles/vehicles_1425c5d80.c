#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d80.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_1425c5d80(struct s_1425c5d80_0 *a1)
{
    struct class_146197d60 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_144faf600_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_144faf600_0 *v16;
    struct s_141b78860_0 *v17;
    struct s_144faf600_0 *v18;
    struct s_142493d70_0 *v19;
    struct s_1425c5d80_32 *v20;
    struct s_144faf600_0 *v21;
    struct s_144faf600_0 *v22;
    struct s_144faf600_0 *v23;

    v1 = (struct class_146197d60 *)a1->f0x0_64;
    v2 = (struct s_141b78860_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
    }
    if (v1 != NULL) {
        sub_14529c130(v1);
    }
    *(uint128_u *)a1 = 0;
    v3 = (struct s_141b78860_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x18_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)a1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        a1->f0x10_64 = 0;
    }
    v5 = (struct s_141b78860_0 *)a1->f0x28_64;
    if (v5 != NULL) {
        sub_141b78860(v5);
        a1->f0x28_64 = 0;
    }
    v6 = (struct s_144faf600_0 *)a1->f0x20_64;
    if (v6 != NULL) {
        sub_144faf600(v6);
        a1->f0x20_64 = 0;
    }
    v7 = (struct s_141b78860_0 *)a1->f0x38_64;
    if (v7 != NULL) {
        sub_141b78860(v7);
        a1->f0x38_64 = 0;
    }
    v8 = (struct s_144faf600_0 *)a1->f0x30_64;
    if (v8 != NULL) {
        sub_144faf600(v8);
        a1->f0x30_64 = 0;
    }
    v9 = (struct s_141b78860_0 *)a1->f0x48_64;
    if (v9 != NULL) {
        sub_141b78860(v9);
        a1->f0x48_64 = 0;
    }
    v10 = (struct s_144faf600_0 *)a1->f0x40_64;
    if (v10 != NULL) {
        sub_144faf600(v10);
        a1->f0x40_64 = 0;
    }
    v11 = (struct s_141b78860_0 *)a1->f0x70_64;
    if (v11 != NULL) {
        sub_141b78860(v11);
        a1->f0x70_64 = 0;
    }
    v12 = (struct s_144faf600_0 *)a1->f0x50_64;
    if (v12 != NULL) {
        sub_144faf600(v12);
        a1->f0x50_64 = 0;
    }
    v13 = (struct s_141b78860_0 *)a1->f0x78_64;
    if (v13 != NULL) {
        sub_141b78860(v13);
        a1->f0x78_64 = 0;
    }
    v14 = (struct s_144faf600_0 *)a1->f0x58_64;
    if (v14 != NULL) {
        sub_144faf600(v14);
        a1->f0x58_64 = 0;
    }
    v15 = (struct s_141b78860_0 *)a1->f0x80_64;
    if (v15 != NULL) {
        sub_141b78860(v15);
        a1->f0x80_64 = 0;
    }
    v16 = (struct s_144faf600_0 *)a1->f0x60_64;
    if (v16 != NULL) {
        sub_144faf600(v16);
        a1->f0x60_64 = 0;
    }
    v17 = (struct s_141b78860_0 *)a1->f0x88_64;
    if (v17 != NULL) {
        sub_141b78860(v17);
        a1->f0x88_64 = 0;
    }
    v18 = (struct s_144faf600_0 *)a1->f0x68_64;
    if (v18 != NULL) {
        sub_144faf600(v18);
        a1->f0x68_64 = 0;
    }
    v19 = (struct s_142493d70_0 *)a1->f0x90_64;
    if (v19 != NULL) {
        sub_142493d70(v19);
        a1->f0x90_64 = 0;
    }
    v20 = (struct s_1425c5d80_32 *)a1->f0x98_64;
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_144faf600_0 *)v20->f0x0_64;
    if (v21 != NULL) {
        sub_144faf600(v21);
        v20->f0x0_64 = 0;
    }
    v22 = (struct s_144faf600_0 *)v20->f0x8_64;
    if (v22 != NULL) {
        sub_144faf600(v22);
        v20->f0x8_64 = 0;
    }
    v23 = (struct s_144faf600_0 *)v20->f0x10_64;
    if (v23 != NULL) {
        sub_144faf600(v23);
        v20->f0x10_64 = 0;
    }
    sub_142495980(v20);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 64);
    a1->f0x98_64 = 0;
    return;
}
