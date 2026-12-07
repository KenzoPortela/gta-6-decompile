#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d45d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

struct class_14619ce68 *class_14619ce68::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14619ce68::dtor()
{
    uint32_t v1, v3, v8, v18, v19, v21;
    uint64_t v2, v9, v12, v13, v20, v24, v25, v26, v27;
    struct s_1422d4600_32 *v4, *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1422d4600_33 *v7;
    void *v10, *v14, *v15;
    int32_t v11;
    struct s_1450cb0e0_0 *v16;
    struct s_1422d4600_34 *v17;
    struct s_1422d4600_35 *v22, *v23;
    struct s_1458fb770_0 *v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v49;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;

    this->vt = ((struct class_14619ce68_vtbl *)((void *)&g_14619ce68));
    v1 = this->f0xf70_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1422d4600_32 *)(*(ptr_u *)(this->f0xf68_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b10;
            do {
                v5 = (struct s_1422d4600_32 *)v4->f0x120_64;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 248)));
                v6 = (struct s_1450cb0e0_0 *)v4->f0x80_64;
                if (v6 != NULL) {
                    sub_1450cb0e0(v6, ((char *)((void *)v4)) + 128);
                }
                v4->f0x80_64 = 0;
                v7 = (struct s_1422d4600_33 *)v4->f0x30_64;
                if (v7 == NULL) goto continue_b8;
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 3)(v7, 1);
                }
            continue_b8:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0xf70_32;
        continue_b10:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v9 = this->f0xf68_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0xf68_64 = 0;
    this->f0xf78_32 = 0;
    this->f0xf70_32 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 3920)));
    ((struct class_14619fa10 *)((struct class_14619fa10 *)((uint64_t)this + 544)))->dtor();
    v10 = (void *)this->f0x160_64;
    v11 = this->f0x15c_32;
    if (v11 != 0) {
        v12 = ((int64_t)v11 << 6) + ((int64_t)v11 << 9);
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            v15 = ((char *)(v14)) + 288;
            *(uint64_u *)(((char *)(v14)) + 432) = 32;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                sub_1450cb0e0(v16, v15);
            }
            *(uint64_u *)v15 = 0;
            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v14)) + 208)));
            if (v17 == NULL) goto continue_b20;
            v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v17, 3)(v17, 1);
            }
        continue_b20:
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v14)) + 112)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v14)) + 96)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v14)) + 80)));
            sub_1403c9020(((struct s_140008d40_0 *)(v14)));
            v13 = v13 + 576;
        } while (v12 != v13);
        v10 = (void *)this->f0x160_64;
    }
    this->f0x15c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    v19 = this->f0x148_32;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = ((struct s_1422d4600_35 *)(*(ptr_u *)(this->f0x140_64 + (v20 << 3))));
            if (v22 == NULL) goto continue_b32;
            do {
                v23 = (struct s_1422d4600_35 *)v22->f0xa0_64;
                if (v22->f0x8a_16 == 0) goto continue_b30;
                v24 = v22->f0x80_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            continue_b30:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 168);
                v22 = v23;
            } while (v22 != NULL);
            v21 = this->f0x148_32;
        continue_b32:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v25 = this->f0x140_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x140_64 = 0;
    this->f0x150_32 = 0;
    this->f0x148_32 = 0;
    if (this->f0x132_16 != 0) {
        v26 = this->f0x128_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (this->f0x122_16 != 0) {
        v27 = this->f0x118_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    v28 = (struct s_1458fb770_0 *)this->f0x110_64;
    if (v28 != NULL) {
        sub_1458fb770(v28, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 240)));
    }
    v29 = (struct s_1450cb0e0_0 *)this->f0xc8_64;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, ((char *)((void *)this)) + 200);
    }
    this->f0xc8_64 = 0;
    v30 = (struct s_1450cb0e0_0 *)this->f0xc0_64;
    if (v30 != NULL) {
        sub_1450cb0e0(v30, ((char *)((void *)this)) + 192);
    }
    this->f0xc0_64 = 0;
    v31 = (struct s_1450cb0e0_0 *)this->f0xb8_64;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, ((char *)((void *)this)) + 184);
    }
    this->f0xb8_64 = 0;
    v32 = (struct s_1450cb0e0_0 *)this->f0xb0_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)this)) + 176);
    }
    this->f0xb0_64 = 0;
    v33 = (struct s_1450cb0e0_0 *)this->f0xa8_64;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, ((char *)((void *)this)) + 168);
    }
    this->f0xa8_64 = 0;
    v34 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, ((char *)((void *)this)) + 160);
    }
    this->f0xa0_64 = 0;
    v35 = (struct s_1450cb0e0_0 *)this->f0x98_64;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, ((char *)((void *)this)) + 152);
    }
    this->f0x98_64 = 0;
    v36 = (struct s_1450cb0e0_0 *)this->f0x90_64;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, ((char *)((void *)this)) + 144);
    }
    this->f0x90_64 = 0;
    v37 = (struct s_1450cb0e0_0 *)this->f0x88_64;
    if (v37 != NULL) {
        sub_1450cb0e0(v37, ((char *)((void *)this)) + 136);
    }
    this->f0x88_64 = 0;
    v38 = (struct s_1450cb0e0_0 *)this->f0x80_64;
    if (v38 != NULL) {
        sub_1450cb0e0(v38, ((char *)((void *)this)) + 128);
    }
    this->f0x80_64 = 0;
    v39 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    v40 = (struct s_1450cb0e0_0 *)this->f0x70_64;
    if (v40 != NULL) {
        sub_1450cb0e0(v40, ((char *)((void *)this)) + 112);
    }
    this->f0x70_64 = 0;
    v41 = (struct s_1450cb0e0_0 *)this->f0x68_64;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, ((char *)((void *)this)) + 104);
    }
    this->f0x68_64 = 0;
    v42 = (struct s_1450cb0e0_0 *)this->f0x60_64;
    if (v42 != NULL) {
        sub_1450cb0e0(v42, ((char *)((void *)this)) + 96);
    }
    this->f0x60_64 = 0;
    v43 = (struct s_1450cb0e0_0 *)this->f0x58_64;
    if (v43 != NULL) {
        sub_1450cb0e0(v43, ((char *)((void *)this)) + 88);
    }
    this->f0x58_64 = 0;
    v44 = (struct s_1450cb0e0_0 *)this->f0x50_64;
    if (v44 != NULL) {
        sub_1450cb0e0(v44, ((char *)((void *)this)) + 80);
    }
    this->f0x50_64 = 0;
    v45 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v45 != NULL) {
        sub_1450cb0e0(v45, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    v46 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v46 != NULL) {
        sub_1450cb0e0(v46, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    v47 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v47 != NULL) {
        sub_1450cb0e0(v47, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v48 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v48 != NULL) {
        sub_1450cb0e0(v48, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v49 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v49 != NULL) {
        sub_1450cb0e0(v49, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v50 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v50 != NULL) {
        sub_1450cb0e0(v50, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    v51 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v51 != NULL) {
        sub_1450cb0e0(v51, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    v52 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v52 != NULL) {
        sub_1450cb0e0(v52, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    return;
}
