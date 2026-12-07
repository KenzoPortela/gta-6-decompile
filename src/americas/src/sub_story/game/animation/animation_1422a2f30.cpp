#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422a2f30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619bac0 *class_14619bac0::deleting_dtor(uint32_t a2)
{
    this->sub_1422a2f60();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_14619bac0::sub_1422a2f60()
{
    struct class_14619bac0 *self = this;
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34;
    uint32_t v2, v8, v14, v20, v26, v32;
    uint64_t v3, v5, v6, v9, v11, v12, v15, v17, v18, v21, v23, v24, v27, v29, v30, v33, v35, v36, v37,
        v38, v39, v40, v41;

    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3376)));
    v1 = (void *)self->f0xd28_64;
    v2 = self->f0xd24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 104;
        v4 = ((char *)(v1)) + 15;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v1)) + v5 + 96);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 104;
        } while (v3 != v5);
        v1 = (void *)self->f0xd28_64;
    }
    self->f0xd24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0xd20_32 = 0;
    self->f0xd28_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3160)));
    v7 = (void *)self->f0xc50_64;
    v8 = self->f0xc4c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 104;
        v10 = ((char *)(v7)) + 15;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v7)) + v11 + 96);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v10 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 104;
        } while (v9 != v11);
        v7 = (void *)self->f0xc50_64;
    }
    self->f0xc4c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    self->f0xc48_32 = 0;
    self->f0xc50_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2944)));
    v13 = (void *)self->f0xb78_64;
    v14 = self->f0xb74_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 104;
        v16 = ((char *)(v13)) + 15;
        v17 = 0;
        do {
            v18 = *(uint64_u *)(((char *)(v13)) + v17 + 96);
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)v16 + v17) & 0xfffffffffffffff0);
            }
            v17 = v17 + 104;
        } while (v15 != v17);
        v13 = (void *)self->f0xb78_64;
    }
    self->f0xb74_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    self->f0xb70_32 = 0;
    self->f0xb78_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2728)));
    v19 = (void *)self->f0xaa0_64;
    v20 = self->f0xa9c_32;
    if (v20 != 0) {
        v21 = (uint64_t)v20 * 104;
        v22 = ((char *)(v19)) + 15;
        v23 = 0;
        do {
            v24 = *(uint64_u *)(((char *)(v19)) + v23 + 96);
            if (v24 != 0) {
                ((fn_t)v24)(((uint64_t)v22 + v23) & 0xfffffffffffffff0);
            }
            v23 = v23 + 104;
        } while (v21 != v23);
        v19 = (void *)self->f0xaa0_64;
    }
    self->f0xa9c_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    self->f0xa98_32 = 0;
    self->f0xaa0_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2512)));
    v25 = (void *)self->f0x9c8_64;
    v26 = self->f0x9c4_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 * 104;
        v28 = ((char *)(v25)) + 15;
        v29 = 0;
        do {
            v30 = *(uint64_u *)(((char *)(v25)) + v29 + 96);
            if (v30 != 0) {
                ((fn_t)v30)(((uint64_t)v28 + v29) & 0xfffffffffffffff0);
            }
            v29 = v29 + 104;
        } while (v27 != v29);
        v25 = (void *)self->f0x9c8_64;
    }
    self->f0x9c4_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    self->f0x9c0_32 = 0;
    self->f0x9c8_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2296)));
    v31 = (void *)self->f0x8f0_64;
    v32 = self->f0x8ec_32;
    if (v32 != 0) {
        v33 = (uint64_t)v32 * 104;
        v34 = ((char *)(v31)) + 15;
        v35 = 0;
        do {
            v36 = *(uint64_u *)(((char *)(v31)) + v35 + 96);
            if (v36 != 0) {
                ((fn_t)v36)(((uint64_t)v34 + v35) & 0xfffffffffffffff0);
            }
            v35 = v35 + 104;
        } while (v33 != v35);
        v31 = (void *)self->f0x8f0_64;
    }
    self->f0x8ec_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    self->f0x8e8_32 = 0;
    self->f0x8f0_64 = 0;
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2080)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1888)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1696)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1504)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1312)));
    v37 = self->f0x508_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint128_u *)&self->f0x508_64 = 0;
    self->f0x4fc_32 = 0;
    v38 = self->f0x500_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    self->f0x4f8_32 = 0;
    self->f0x500_64 = 0;
    self->f0x4ec_32 = 0;
    v39 = self->f0x4f0_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    self->f0x4e8_32 = 0;
    self->f0x4f0_64 = 0;
    self->f0x4dc_32 = 0;
    v40 = self->f0x4e0_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    self->f0x4d8_32 = 0;
    self->f0x4e0_64 = 0;
    self->f0x4cc_32 = 0;
    v41 = self->f0x4d0_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    self->f0x4c8_32 = 0;
    self->f0x4d0_64 = 0;
    ((struct class_146186550 *)((struct class_146186550 *)self))->dtor(); return;
}

void sub_1422a3380(void)
{
    struct s_1422a2f60_0 *v1;

    v1 = ((struct class_14619bac0 *)(*(ptr_u *)&g_147455e68));
    if (v1 != NULL) {
        ((struct class_14619bac0 *)(v1))->sub_1422a2f60();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_147455e68 = 0;
    return;
}
