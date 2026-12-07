#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525bff0.h"
#include "americas/src/sub_story/game/physics/physics_14525c000.h"
#include "americas/src/sub_story/game/physics/physics_14525c1a0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_14041cd20(struct s_14041cde0_0 *a1)
{
    sub_14041cde0(a1); return;
}

void sub_14041cd30(void)
{
    void *v1;
    uint64_t v2;
    struct s_14041d170_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_14041cee0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)v1 + 4776))));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_14041d170(v3); return;
}

void sub_14041cde0(struct s_14041cde0_0 *a1)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v5, v6, v7, v9, v12, v13, v14;
    uint16_t v3, v10;
    struct s_14041cde0_32 *v4;
    struct s_144e6cf90_0 *v8;
    struct s_14041cde0_33 *v11;

    if (*(uint16_u *)&g_148527c38 == 0) {
        return;
    }
    if (*(uint16_u *)&g_148527c3a == 0) {
        return;
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148527c28));
    v2 = sub_144e6cf90(v1);
    v3 = *(uint16_u *)&g_148527c38;
    v4 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 3))));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_64;
    }
    if (v3 != 0) {
        v6 = (uint32_t)v3 >> 2;
        v7 = (uint64_t)a1 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(a1, v3, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148527c30));
    v9 = sub_144e6cf90(v8);
    v10 = *(uint16_u *)&g_148527c3a;
    v11 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v9 << 3))));
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x28_64;
    }
    if (v10 != 0) {
        v13 = (uint32_t)v10 >> 2;
        v14 = (uint64_t)a1 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(a1, v10, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_14041cee0(struct s_14041cee0_0 *a1)
{
    struct s_14041cee0_32 *v1;
    uint16_t v2, v11, v16, v20, v25;
    uint64_t v3, v4, v5, v9, v12, v14, v15, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28, v29;
    struct s_14041cee0_33 *v6;
    struct s_14041cee0_34 *v7, *v8;
    void *v10;
    struct s_14041cee0_36 *v13;

    v1 = (struct s_14041cee0_32 *)sub_1450ce160(2);
    v2 = *(uint16_u *)&g_1484dce12;
    if (v2 != 0) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = (struct s_14041cee0_33 *)sub_145339b50();
    if (v6 == NULL) {
        v7 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149f361d0));
        v8 = v7;
    } else if (*(uint8_t *)&g_149dd8f64 != 0) {
        v7 = (struct s_14041cee0_34 *)v6->f0x8_64;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_1450d3fb0())) + 8)));
    } else if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 0x40) == 0) {
        v7 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149f361d0));
        v8 = v7;
    } else {
        v7 = (struct s_14041cee0_34 *)v6->f0x8_64;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_1450d3fb0())) + 8)));
    }
    v9 = ((uint64_t)(sub_14525bff0()));
    if (v9 != 0) {
        v10 = (void *)(v9 + 8);
    } else {
        v10 = (void *)&g_149f361d0;
    }
    v11 = *(uint16_u *)&g_1484dce28;
    if (v7 == NULL) {
        v12 = 0;
    } else {
        v12 = v7->f0x28_64;
    }
    v13 = ((struct s_14002eb40_36 *)(*(ptr_u *)v10));
    if (v11 != 0) {
        v14 = (uint32_t)v11 >> 2;
        v15 = (uint64_t)a1 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(a1, v11, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(uint16_u *)&g_1484dce2a;
    if (v8 == NULL) {
        v17 = 0;
    } else {
        v17 = v8->f0x28_64;
    }
    if (v16 != 0) {
        v18 = (uint32_t)v16 >> 2;
        v19 = (uint64_t)a1 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v17) {
            *(uint64_u *)v19 = v17;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(a1, v16, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = *(uint16_u *)&g_1484dce2c;
    if (v13 == NULL) {
        v21 = 0;
    } else {
        v21 = v13->f0x28_64;
    }
    if (v20 != 0) {
        v22 = (uint32_t)v20 >> 2;
        v23 = (uint64_t)a1 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v21) {
            *(uint64_u *)v23 = v21;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(a1, v20, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v22 << 1) + 0x6200) = 0;
        }
    }
    v24 = ((uint64_t)(sub_145339b60()));
    v25 = *(uint16_u *)&g_1484dcbe4;
    v26 = v24 != 0 ? v24 + 8 : (uint64_t)&g_14a958670;
    if (v25 != 0) {
        v27 = (uint32_t)v25 >> 2;
        v28 = *(uint64_u *)(*(uint64_u *)v26 + 40);
        v29 = (uint64_t)a1 + (v27 << 3) + 64;
        if (*(uint64_u *)v29 != v28) {
            *(uint64_u *)v29 = v28;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(a1, v25, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v27 << 1) + 0x6200) = 0;
        }
    }
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_14525c000();
    if (*(uint64_u *)&g_148527aa0 == 0) {
        return;
    }
    sub_14041d160(a1); return;
}

void sub_14041d160(struct s_14041d400_1 *a1)
{
    sub_14041d400(((struct s_14041d400_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_14041d170(struct s_14041d170_0 *a1)
{
    struct s_14041d170_32 *v1;
    uint16_t v2, v11, v16, v20, v25;
    uint64_t v3, v4, v5, v9, v12, v14, v15, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28, v29;
    struct s_14041d170_33 *v6;
    struct s_14041d170_34 *v7, *v8;
    void *v10;
    struct s_14041d170_36 *v13;

    v1 = (struct s_14041d170_32 *)sub_1450ce160(2);
    v2 = *(uint16_u *)&g_1484dce12;
    if (v2 != 0) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144e2f870(a1, v2, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = (struct s_14041d170_33 *)sub_145339b50();
    if (v6 == NULL) {
        v7 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149f361d0));
        v8 = v7;
    } else if (*(uint8_t *)&g_149dd8f64 != 0) {
        v7 = (struct s_14041d170_34 *)v6->f0x8_64;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_1450d3fb0())) + 8)));
    } else if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 0x40) == 0) {
        v7 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149f361d0));
        v8 = v7;
    } else {
        v7 = (struct s_14041d170_34 *)v6->f0x8_64;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_1450d3fb0())) + 8)));
    }
    v9 = ((uint64_t)(sub_14525bff0()));
    if (v9 != 0) {
        v10 = (void *)(v9 + 8);
    } else {
        v10 = (void *)&g_149f361d0;
    }
    v11 = *(uint16_u *)&g_1484dce28;
    if (v7 == NULL) {
        v12 = 0;
    } else {
        v12 = v7->f0x28_64;
    }
    v13 = ((struct s_14002eb40_36 *)(*(ptr_u *)v10));
    if (v11 != 0) {
        v14 = (uint32_t)v11 >> 2;
        v15 = (uint64_t)a1 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144e2f870(a1, v11, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(uint16_u *)&g_1484dce2a;
    if (v8 == NULL) {
        v17 = 0;
    } else {
        v17 = v8->f0x28_64;
    }
    if (v16 != 0) {
        v18 = (uint32_t)v16 >> 2;
        v19 = (uint64_t)a1 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v17) {
            *(uint64_u *)v19 = v17;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144e2f870(a1, v16, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = *(uint16_u *)&g_1484dce2c;
    if (v13 == NULL) {
        v21 = 0;
    } else {
        v21 = v13->f0x28_64;
    }
    if (v20 != 0) {
        v22 = (uint32_t)v20 >> 2;
        v23 = (uint64_t)a1 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v21) {
            *(uint64_u *)v23 = v21;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144e2f870(a1, v20, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v22 << 1) + 0x6200) = 0;
        }
    }
    v24 = ((uint64_t)(sub_145339b60()));
    v25 = *(uint16_u *)&g_1484dcbe4;
    v26 = v24 != 0 ? v24 + 8 : (uint64_t)&g_14a958670;
    if (v25 != 0) {
        v27 = (uint32_t)v25 >> 2;
        v28 = *(uint64_u *)(*(uint64_u *)v26 + 40);
        v29 = (uint64_t)a1 + (v27 << 3) + 64;
        if (*(uint64_u *)v29 != v28) {
            *(uint64_u *)v29 = v28;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144e2f870(a1, v25, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v27 << 1) + 0x6200) = 0;
        }
    }
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_14525c000();
    if (*(uint64_u *)&g_148527aa0 == 0) {
        return;
    }
    sub_14041d3f0(a1); return;
}

void sub_14041d3f0(struct s_14041d690_1 *a1)
{
    sub_14041d690(((struct s_14041d400_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_14041d400(struct s_14041d400_0 *a1, struct s_14041d400_1 *a2)
{
    struct s_14041d400_32 *v1;
    uint16_t v2, v7, v9, v12, v15, v18, v22, v27, v32;
    uint64_t v3, v4, v5, v6, v8, v10, v11, v13, v14, v16, v17, v19, v20, v21, v23, v24, v25, v28, v29,
        v30, v33, v34, v35;
    struct s_14041d400_35 *v26;
    struct s_14041d400_37 *v31;

    v1 = (struct s_14041d400_32 *)sub_1450ce160(2);
    v2 = a1->f0x90_16;
    if (v2 != 0) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a2 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a2, v2, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = ((uint64_t)(sub_14525c1a0()));
    v7 = a1->f0x78_16;
    if (v7 != 0) {
        v8 = (uint64_t)a2 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v9 = a1->f0x7a_16;
    if (v9 != 0) {
        v10 = *(uint64_u *)&g_1485644d0;
        v11 = (uint64_t)a2 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v12 = a1->f0x6e_16;
    if (v12 != 0) {
        v13 = a1->f0x18_64;
        v14 = (uint64_t)a2 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v15 = a1->f0x6a_16;
    if (v15 != 0) {
        v16 = a1->f0x28_64;
        v17 = (uint64_t)a2 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
        }
    }
    v18 = a1->f0x6c_16;
    if (v18 != 0) {
        v19 = a1->f0x30_64;
        v20 = (uint32_t)v18 >> 2;
        v21 = (uint64_t)a2 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(a2, v18, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = a1->f0x8a_16;
    if (v22 != 0) {
        v23 = (uint32_t)v22 >> 2;
        v24 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v25 = (uint64_t)a2 + (v23 << 3) + 64;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(a2, v22, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v23 << 1) + 0x6200) = 0;
        }
    }
    v26 = (struct s_14041d400_35 *)sub_1452159a0();
    v27 = a1->f0x8e_16;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        v29 = *(uint64_u *)(v26->f0x8_64 + 40);
        v30 = (uint64_t)a2 + (v28 << 3) + 64;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(a2, v27, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v28 << 1) + 0x6200) = 0;
        }
    }
    v31 = (struct s_14041d400_37 *)sub_14525c1b0();
    v32 = a1->f0x92_16;
    if (v32 != 0) {
        v33 = v31->f0x28_64;
        v34 = (uint32_t)v32 >> 2;
        v35 = (uint64_t)a2 + (v34 << 3) + 64;
        if (*(uint64_u *)v35 != v33) {
            *(uint64_u *)v35 = v33;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(a2, v32, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v34 << 1) + 0x6200) = 0;
        }
    }
    sub_14041d920(0); return;
}

void sub_14041d690(struct s_14041d690_0 *a1, struct s_14041d690_1 *a2)
{
    struct s_14041d690_32 *v1;
    uint16_t v2, v7, v9, v12, v15, v18, v22, v27, v32;
    uint64_t v3, v4, v5, v6, v8, v10, v11, v13, v14, v16, v17, v19, v20, v21, v23, v24, v25, v28, v29,
        v30, v33, v34, v35;
    struct s_14041d690_35 *v26;
    struct s_14041d690_37 *v31;

    v1 = (struct s_14041d690_32 *)sub_1450ce160(2);
    v2 = a1->f0x90_16;
    if (v2 != 0) {
        v3 = v1->f0x28_64;
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a2 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144e2f870(a2, v2, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    v6 = ((uint64_t)(sub_14525c1a0()));
    v7 = a1->f0x78_16;
    if (v7 != 0) {
        v8 = (uint64_t)a2 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v9 = a1->f0x7a_16;
    if (v9 != 0) {
        v10 = *(uint64_u *)&g_1485644d0;
        v11 = (uint64_t)a2 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v12 = a1->f0x6e_16;
    if (v12 != 0) {
        v13 = a1->f0x18_64;
        v14 = (uint64_t)a2 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v15 = a1->f0x6a_16;
    if (v15 != 0) {
        v16 = a1->f0x28_64;
        v17 = (uint64_t)a2 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
        }
    }
    v18 = a1->f0x6c_16;
    if (v18 != 0) {
        v19 = a1->f0x30_64;
        v20 = (uint32_t)v18 >> 2;
        v21 = (uint64_t)a2 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144e2f870(a2, v18, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = a1->f0x8a_16;
    if (v22 != 0) {
        v23 = (uint32_t)v22 >> 2;
        v24 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v25 = (uint64_t)a2 + (v23 << 3) + 64;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144e2f870(a2, v22, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v23 << 1) + 0x6200) = 0;
        }
    }
    v26 = (struct s_14041d690_35 *)sub_1452159a0();
    v27 = a1->f0x8e_16;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        v29 = *(uint64_u *)(v26->f0x8_64 + 40);
        v30 = (uint64_t)a2 + (v28 << 3) + 64;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144e2f870(a2, v27, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v28 << 1) + 0x6200) = 0;
        }
    }
    v31 = (struct s_14041d690_37 *)sub_14525c1b0();
    v32 = a1->f0x92_16;
    if (v32 != 0) {
        v33 = v31->f0x28_64;
        v34 = (uint32_t)v32 >> 2;
        v35 = (uint64_t)a2 + (v34 << 3) + 64;
        if (*(uint64_u *)v35 != v33) {
            *(uint64_u *)v35 = v33;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144e2f870(a2, v32, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v34 << 1) + 0x6200) = 0;
        }
    }
    sub_14041d920(0); return;
}
