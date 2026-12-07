#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_1416aac30.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146545c08 *class_146545c08::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_146546490 *class_146546490::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v6, v7, v8, v9, v10;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;

    this->vt = ((struct class_146546490_vtbl *)((void *)&g_146546490));
    v1 = (struct s_1450cb0e0_0 *)this->f0x198_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 408);
    }
    this->f0x198_64 = 0;
    this->f0x16c_32 = 0;
    v2 = this->f0x170_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0xc0_64 = (uint64_t)&g_1465c10d8;
    v3 = (struct s_1450cb0e0_0 *)this->f0x138_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 312);
    }
    this->f0x138_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x120_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 288);
    }
    this->f0x120_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x108_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 264);
    }
    this->f0x108_64 = 0;
    this->f0x30_64 = (uint64_t)&g_146559680;
    if (this->f0xba_16 != 0) {
        v6 = this->f0xb0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x7a_16 != 0) {
        v7 = this->f0x70_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x6a_16 != 0) {
        v8 = this->f0x60_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x5a_16 != 0) {
        v9 = this->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x4a_16 != 0) {
        v10 = this->f0x40_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_146545c08::dtor()
{
    uint32_t v1, v3, v5, v7, v8, v10, v12, v14, v16, v17, v19, v21, v23, v25, v26, v28, v30, v32, v34,
        v35, v37, v39, v41, v43, v44, v46, v48, v50, v52, v53, v55, v63, v68, v74;
    uint64_t v2, v4, v11, v13, v20, v22, v29, v31, v38, v40, v47, v49, v56, v57, v58, v59, v60, v61, v62,
        v65, v66, v69, v70, v73, v76;
    struct s_1418058c0_32 *v6;
    void *v9, *v18, *v27, *v36, *v45, *v54, *v64, *v71, *v72, *v75;
    struct s_1418058c0_33 *v15;
    struct s_1418058c0_34 *v24;
    struct s_1418058c0_35 *v33;
    struct s_1418058c0_36 *v42;
    struct s_1418058c0_37 *v51;
    struct s_1450cb0e0_0 *v67;

    this->vt = ((struct class_146545c08_vtbl *)((void *)&g_146545c08));
    this->f0x5f0_64 = 6;
    v1 = this->f0xd14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (uint64_t)this + (v2 << 2) + 3352;
            v5 = *(uint32_u *)v4;
            if (v5 == 0x1ffff) goto continue_b3;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b3;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b3;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v9)) + v7 * v6->f0x8_32)));
                *(uint32_u *)v4 = 0x1ffff;
                v3 = this->f0xd14_32;
            }
        continue_b3:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0xd10_64 = 4;
    v10 = this->f0xd2c_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (uint64_t)this + (v11 << 2) + 3376;
            v14 = *(uint32_u *)v13;
            if (v14 == 0x1ffff) goto continue_b7;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) goto continue_b7;
            if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b7;
            v18 = (void *)v15->f0x0_64;
            if (v18 != NULL) {
                sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v18)) + v16 * v15->f0x8_32)));
                *(uint32_u *)v13 = 0x1ffff;
                v12 = this->f0xd2c_32;
            }
        continue_b7:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    this->f0xd28_64 = 4;
    v19 = this->f0xd44_32;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = (uint64_t)this + (v20 << 2) + 3400;
            v23 = *(uint32_u *)v22;
            if (v23 == 0x1ffff) goto continue_b11;
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) goto continue_b11;
            if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b11;
            v27 = (void *)v24->f0x0_64;
            if (v27 != NULL) {
                sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v27)) + v25 * v24->f0x8_32)));
                *(uint32_u *)v22 = 0x1ffff;
                v21 = this->f0xd44_32;
            }
        continue_b11:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    this->f0xd40_64 = 4;
    v28 = this->f0xd5c_32;
    if (v28 != 0) {
        v29 = 0;
        v30 = v28;
        do {
            v31 = (uint64_t)this + (v29 << 2) + 3424;
            v32 = *(uint32_u *)v31;
            if (v32 == 0x1ffff) goto continue_b15;
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v34 = v32 & 0x1ffff;
            v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
            if ((~v35 & v33->f0x30_32) != 0) goto continue_b15;
            if ((v35 & 0x7fe0000) != (v32 & 0xfffe0000)) goto continue_b15;
            v36 = (void *)v33->f0x0_64;
            if (v36 != NULL) {
                sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v36)) + v34 * v33->f0x8_32)));
                *(uint32_u *)v31 = 0x1ffff;
                v30 = this->f0xd5c_32;
            }
        continue_b15:
            v29 = v29 + 1;
        } while (v29 < v30);
    }
    this->f0xd58_64 = 4;
    v37 = this->f0xd74_32;
    if (v37 != 0) {
        v38 = 0;
        v39 = v37;
        do {
            v40 = (uint64_t)this + (v38 << 2) + 3448;
            v41 = *(uint32_u *)v40;
            if (v41 == 0x1ffff) goto continue_b19;
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v43 = v41 & 0x1ffff;
            v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
            if ((~v44 & v42->f0x30_32) != 0) goto continue_b19;
            if ((v44 & 0x7fe0000) != (v41 & 0xfffe0000)) goto continue_b19;
            v45 = (void *)v42->f0x0_64;
            if (v45 != NULL) {
                sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v45)) + v43 * v42->f0x8_32)));
                *(uint32_u *)v40 = 0x1ffff;
                v39 = this->f0xd74_32;
            }
        continue_b19:
            v38 = v38 + 1;
        } while (v38 < v39);
    }
    this->f0xd70_64 = 4;
    v46 = this->f0xd8c_32;
    if (v46 != 0) {
        v47 = 0;
        v48 = v46;
        do {
            v49 = (uint64_t)this + (v47 << 2) + 3472;
            v50 = *(uint32_u *)v49;
            if (v50 == 0x1ffff) goto continue_b23;
            v51 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v52 = v50 & 0x1ffff;
            v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
            if ((~v53 & v51->f0x30_32) != 0) goto continue_b23;
            if ((v53 & 0x7fe0000) != (v50 & 0xfffe0000)) goto continue_b23;
            v54 = (void *)v51->f0x0_64;
            if (v54 != NULL) {
                sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v54)) + v52 * v51->f0x8_32)));
                *(uint32_u *)v49 = 0x1ffff;
                v48 = this->f0xd8c_32;
            }
        continue_b23:
            v47 = v47 + 1;
        } while (v47 < v48);
    }
    this->f0xd88_64 = 4;
    v55 = this->f0xd0c_32;
    if (v55 != 0) {
        v56 = ((uint64_t)v55 << 3) + ((uint64_t)v55 << 4);
        v57 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v57 + 3344) = 4;
            v57 = v57 + 24;
        } while (v56 != v57);
    }
    this->f0xd08_64 = 6;
    this->f0xa30_64 = (uint64_t)&g_146559660;
    if (this->f0xa8a_16 != 0) {
        v58 = this->f0xa80_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    if (this->f0xa7a_16 != 0) {
        v59 = this->f0xa70_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    if (this->f0xa6a_16 != 0) {
        v60 = this->f0xa60_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    if (this->f0xa5a_16 != 0) {
        v61 = this->f0xa50_64;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    }
    if (this->f0xa4a_16 != 0) {
        v62 = this->f0xa40_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    this->f0x798_64 = (uint64_t)&g_146546430;
    v63 = this->f0x7cc_32;
    if (v63 != 0) {
        v64 = ((char *)((void *)this)) + 2000;
        v65 = ((uint64_t)v63 << 5) + ((uint64_t)v63 << 6);
        for (;;) {
            VCALL(v64, 0)(v64, 0);
            v64 = ((char *)(v64)) + 96;
            v66 = v65 - 96;
            if (v65 == 96) break;
            v65 = v66;
        }
    }
    this->f0x7c8_64 = 6;
    v67 = (struct s_1450cb0e0_0 *)this->f0x790_64;
    if (v67 != NULL) {
        sub_1450cb0e0(v67, ((char *)((void *)this)) + 1936);
    }
    this->f0x790_64 = 0;
    v68 = this->f0x664_32;
    if (v68 != 0) {
        v69 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 5);
        v70 = 0;
        do {
            v71 = ((char *)((void *)this)) + v70;
            *(uint32_u *)(((char *)(v71)) + 1676) = 0;
            v72 = ((char *)(v71)) + 1680;
            v73 = *(uint64_u *)v72;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint32_u *)(((char *)(v71)) + 1672) = 0;
            *(uint64_u *)v72 = 0;
            v70 = v70 + 48;
        } while (v69 != v70);
    }
    this->f0x660_64 = 6;
    this->f0x5f0_64 = 6;
    this->f0x3a0_64 = 6;
    v74 = this->f0x34_32;
    if (v74 != 0) {
        v75 = ((char *)((void *)this)) + 64;
        v76 = ((uint64_t)v74 << 4) + ((uint64_t)v74 << 7);
        do {
            VCALL(v75, 0)(v75, 0);
            v75 = ((char *)(v75)) + 144;
            v76 = v76 - 144;
        } while (v76 != 0);
    }
    this->f0x30_64 = 6;
    return;
}
