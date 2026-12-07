#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f4a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/scene/scene_14133cec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/scene/scene_142c1d960.h"
#include "americas/src/sub_story/game/scene/scene_142c1df60.h"
#include "americas/src/sub_story/game/scene/scene_142c1e100.h"
#include "americas/src/sub_story/game/peds/peds_142c1e1c0.h"
#include "americas/src/sub_story/game/peds/peds_142c1e210.h"
#include "americas/src/sub_story/game/peds/peds_142c1e260.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e330.h"
#include "americas/src/sub_story/game/task/ai_142c1e6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec00.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec60.h"
#include "americas/src/sub_story/game/stats/stats_142c1ecb0.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed90.h"
#include "americas/src/sub_story/game/stats/stats_142c1ee30.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f040.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f090.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145798840.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a270.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a2d0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a20d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a2150.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a3370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/stats/stats_145aab440.h"
#include "americas/src/sub_story/game/physics/physics_145ec5130.h"

struct class_14634ce48 *sub_142c1f4a0(void)
{
    struct class_14634ce48 *v1;

    v1 = (struct class_14634ce48 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634ce48_vtbl *)((void *)&g_14634ce48));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142c1f4e0(uint64_t a1, struct class_14634ce48 *a2)
{
    if (a2 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)a2))->ctor();
        a2->vt = ((struct class_14634ce48_vtbl *)((void *)&g_14634ce48));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14634ce48 *class_14634ce48::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_14634ce48_vtbl *)((void *)&g_14634ce48));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = this->f0x10_64;
        v3 = (uint32_t)v1 << 6;
        v4 = 24;
        for (;;) {
            ((struct class_14634aba8 *)((struct class_14634aba8 *)(v2 + v4)))->dtor();
            if (v4 - v3 != -40) {
                v4 = v4 + 64;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14634ce48__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4540));
}

struct class_14659e650 *sub_142c1f5a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4468));
}

void *sub_142c1f5b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_142c1f600(v1);
    }
    return v1;
}

void sub_142c1f5e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1f600(a2); return;
}

void sub_142c1f5f0(uint64_t a1, void *a2)
{
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a2 + 24)))->dtor(); return;
}

void *sub_142c1f600(void *a1)
{
    *(uint64_u *)a1 = 0x4096b852c096b852;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)a1 + 24)))->ctor();
    return a1;
}

struct class_14659e650 *sub_142c1f630(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e42b0));
}

void *sub_142c1f640(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_14133cec0(v1);
    }
    return v1;
}

void sub_142c1f670(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14133cec0(a2); return;
}

struct class_14659e650 *sub_142c1f680(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3f80));
}

struct class_14659e650 *sub_142c1f690(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3e90));
}

struct class_14659e650 *sub_142c1f6a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3e30));
}

void sub_142c1f6b0(uint64_t a1, struct s_142c1f6c0_0 *a2)
{
    sub_142c1f6c0(a2); return;
}

void sub_142c1f6c0(struct s_142c1f6c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128); return;
}

struct class_14659e650 *sub_142c1f700(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3d40));
}

void sub_142c1f710(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140f063b0(a2); return;
}

struct class_14659e650 *sub_142c1f720(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3ba0));
}

struct class_14659e650 *sub_142c1f730(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e39e8));
}

struct s_1401bd1f0_0 *sub_142c1f740(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1401bd1f0(v1, 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        sub_145aab440(((struct s_145aab440_0 *)(((char *)((void *)v1)) + 32)));
    }
    return v1;
}

void sub_142c1f790(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1401bd1f0(a2, 0, 0);
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        sub_145aab440(((struct s_145aab440_0 *)(((char *)((void *)a2)) + 32))); return;
    }
    return;
}

uint64_t sub_142c1f7d0(uint64_t a1, struct s_142c1f7d0_1 *a2)
{
    uint64_t v1;

    sub_145ec5130(((struct s_145ec5130_0 *)(((char *)((void *)a2)) + 32)));
    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return sub_1403c9020(a2);
}

struct class_14659e650 *sub_142c1f810(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e3878));
}

struct s_142c1fe10_0 *sub_142c1f820(void)
{
    struct s_142c1fe10_0 *v1;

    v1 = (struct s_142c1fe10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(536, 8);
    if (v1 != NULL) {
        sub_142c1fe10(v1);
    }
    return v1;
}

void sub_142c1f850(uint64_t a1, struct s_142c1fe10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1fe10(a2); return;
}

void sub_142c1f860(uint64_t a1, struct s_142c1f860_1 *a2)
{
    uint16_t v1, v5, v11, v16, v20, v24, v28, v32, v36, v40, v44, v49, v53, v58, v62, v66, v70, v74, v78,
        v82;
    uint64_t v2, v3, v4, v7, v8, v10, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23, v27, v29, v30,
        v31, v33, v34, v35, v38, v41, v42, v43, v45, v46, v47, v48, v50, v51, v52, v54, v55, v56, v57,
        v59, v60, v61, v63, v64, v65, v67, v68, v69, v71, v72, v73, v75, v76, v77, v79, v80, v81, v83,
        v84, v85;
    void *v6, *v9, *v25;
    struct class_14634b128 *v26;
    struct s_142c1f860_32 *v37, *v39;

    v1 = a2->f0x212_16;
    if (v1 != 0) {
        v2 = a2->f0x208_64;
        v3 = (uint64_t)v1 * 0xffffffffffffffd8;
        v4 = 8;
        for (;;) {
            ((struct class_14634a6d8 *)((struct class_14634a6d8 *)(v2 + v4)))->dtor();
            if (v3 + v4 != -32) {
                v4 = v4 + 40;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x1fa_16;
    if (v5 != 0) {
        v6 = (void *)a2->f0x1f0_64;
        v7 = (uint64_t)v5 * 40;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            *(ptr_u *)(((char *)(v9)) + 8) = (void *)&g_14634ce28;
            if (*(uint16_u *)(((char *)(v9)) + 34) == 0) goto continue_b10;
            v10 = *(uint64_u *)(((char *)(v9)) + 24);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b10:
            v8 = v8 + 40;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v11 = a2->f0x1e2_16;
    if (v11 != 0) {
        v12 = a2->f0x1d8_64;
        v13 = (uint64_t)v11 * 0xffffffffffffffb8;
        v14 = 8;
        for (;;) {
            ((struct class_14634a4c8 *)((struct class_14634a4c8 *)(v12 + v14)))->dtor();
            if (v13 + v14 != -64) {
                v14 = v14 + 72;
            } else {
                break;
            }
        }
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a2->f0x1ca_16 != 0) {
        v15 = a2->f0x1c0_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    v16 = a2->f0x1b2_16;
    if (v16 != 0) {
        v17 = a2->f0x1a8_64;
        v18 = (uint64_t)v16 * 0xffffffffffffffd0;
        v19 = 8;
        for (;;) {
            ((struct class_14634a518 *)((struct class_14634a518 *)(v17 + v19)))->dtor();
            if (v18 + v19 != -40) {
                v19 = v19 + 48;
            } else {
                break;
            }
        }
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v20 = a2->f0x19a_16;
    if (v20 != 0) {
        v21 = a2->f0x190_64;
        v22 = (uint64_t)v20 * 0xffffffffffffffd8;
        v23 = 8;
        for (;;) {
            ((struct class_14634a4e8 *)((struct class_14634a4e8 *)(v21 + v23)))->dtor();
            if (v22 + v23 != -32) {
                v23 = v23 + 40;
            } else {
                break;
            }
        }
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    v24 = a2->f0x182_16;
    if (v24 != 0) {
        v25 = (void *)a2->f0x178_64;
        v26 = ((struct class_14634b128 *)(((char *)(v25)) + 24));
        v27 = (uint64_t)v24 * 56;
        do {
            *(ptr_u *)(((char *)((void *)v26)) - 16) = (void *)&g_14634ce38;
            ((struct class_14634b128 *)(v26))->dtor();
            v26 = ((struct class_14634b128 *)(((char *)((void *)v26)) + 56));
            v27 = v27 - 56;
        } while (v27 != 0);
        if (v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
    }
    v28 = a2->f0x16a_16;
    if (v28 != 0) {
        v29 = a2->f0x160_64;
        v30 = (uint64_t)v28 * 0xffffffffffffff40;
        v31 = 8;
        for (;;) {
            ((struct class_14634a4d8 *)((struct class_14634a4d8 *)(v29 + v31)))->dtor();
            if (v30 + v31 != -184) {
                v31 = v31 + 192;
            } else {
                break;
            }
        }
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    v32 = a2->f0x152_16;
    if (v32 != 0) {
        v33 = a2->f0x148_64;
        v34 = (uint64_t)v32 * 0xffffffffffffffb8;
        v35 = 8;
        for (;;) {
            ((struct class_14634a4c8 *)((struct class_14634a4c8 *)(v33 + v35)))->dtor();
            if (v34 + v35 != -64) {
                v35 = v35 + 72;
            } else {
                break;
            }
        }
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    v36 = a2->f0x13a_16;
    if (v36 != 0) {
        v37 = (struct s_142c1f860_32 *)a2->f0x130_64;
        v38 = (uint64_t)v36 * 40 + (uint64_t)v37;
        v39 = v37;
        do {
            v39->f0x8_64 = (uint64_t)&g_14634ce48;
            v40 = v39->f0x22_16;
            if (v40 == 0) goto continue_b53;
            v41 = v39->f0x18_64;
            v42 = (uint32_t)v40 << 6;
            v43 = 24;
            for (;;) {
                ((struct class_14634aba8 *)((struct class_14634aba8 *)(v41 + v43)))->dtor();
                if (v43 - v42 != -40) {
                    v43 = v43 + 64;
                } else {
                    break;
                }
            }
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
        continue_b53:
            v39 = ((struct s_142c1f860_32 *)(((char *)((void *)v39)) + 40));
        } while ((uint64_t)v39 != v38);
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
    }
    v44 = a2->f0x122_16;
    if (v44 != 0) {
        v45 = a2->f0x118_64;
        v46 = (uint64_t)v44 * 0xffffffffffffffc8;
        v47 = 8;
        for (;;) {
            ((struct class_14634a6b8 *)((struct class_14634a6b8 *)(v45 + v47)))->dtor();
            if (v46 + v47 != -48) {
                v47 = v47 + 56;
            } else {
                break;
            }
        }
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a2->f0x10a_16 != 0) {
        v48 = a2->f0x100_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    v49 = a2->f0xf2_16;
    if (v49 != 0) {
        v50 = a2->f0xe8_64;
        v51 = (uint64_t)v49 * 0xffffffffffffffd8;
        v52 = 8;
        for (;;) {
            ((struct class_14634a680 *)((struct class_14634a680 *)(v50 + v52)))->dtor();
            if (v51 + v52 != -32) {
                v52 = v52 + 40;
            } else {
                break;
            }
        }
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    v53 = a2->f0xda_16;
    if (v53 != 0) {
        v54 = a2->f0xd0_64;
        v55 = (uint64_t)v53 * 0xffffffffffffffd0;
        v56 = 8;
        for (;;) {
            ((struct class_14634a6a8 *)((struct class_14634a6a8 *)(v54 + v56)))->dtor();
            if (v55 + v56 != -40) {
                v56 = v56 + 48;
            } else {
                break;
            }
        }
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    if (a2->f0xc2_16 != 0) {
        v57 = a2->f0xb8_64;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    v58 = a2->f0xaa_16;
    if (v58 != 0) {
        v59 = a2->f0xa0_64;
        v60 = (uint64_t)v58 * 0xffffffffffffffc8;
        v61 = 8;
        for (;;) {
            ((struct class_14634a698 *)((struct class_14634a698 *)(v59 + v61)))->dtor();
            if (v60 + v61 != -48) {
                v61 = v61 + 56;
            } else {
                break;
            }
        }
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    v62 = a2->f0x92_16;
    if (v62 != 0) {
        v63 = a2->f0x88_64;
        v64 = (uint64_t)v62 * 0xffffffffffffffd8;
        v65 = 8;
        for (;;) {
            ((struct class_14634a680 *)((struct class_14634a680 *)(v63 + v65)))->dtor();
            if (v64 + v65 != -32) {
                v65 = v65 + 40;
            } else {
                break;
            }
        }
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    v66 = a2->f0x7a_16;
    if (v66 != 0) {
        v67 = a2->f0x70_64;
        v68 = (uint32_t)v66 << 6;
        v69 = 8;
        for (;;) {
            ((struct class_14634a670 *)((struct class_14634a670 *)(v67 + v69)))->dtor();
            if (v69 - v68 != -56) {
                v69 = v69 + 64;
            } else {
                break;
            }
        }
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
    }
    v70 = a2->f0x62_16;
    if (v70 != 0) {
        v71 = a2->f0x58_64;
        v72 = (uint64_t)v70 * 0xffffffffffffffc8;
        v73 = 8;
        for (;;) {
            ((struct class_14634a508 *)((struct class_14634a508 *)(v71 + v73)))->dtor();
            if (v72 + v73 != -48) {
                v73 = v73 + 56;
            } else {
                break;
            }
        }
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
    }
    v74 = a2->f0x4a_16;
    if (v74 != 0) {
        v75 = a2->f0x40_64;
        v76 = (uint64_t)v74 * 0xffffffffffffffb8;
        v77 = 8;
        for (;;) {
            ((struct class_14634a608 *)((struct class_14634a608 *)(v75 + v77)))->dtor();
            if (v76 + v77 != -64) {
                v77 = v77 + 72;
            } else {
                break;
            }
        }
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
    }
    v78 = a2->f0x32_16;
    if (v78 != 0) {
        v79 = a2->f0x28_64;
        v80 = (uint64_t)v78 * 0xffffffffffffffa0;
        v81 = 8;
        for (;;) {
            ((struct class_14634a4f8 *)((struct class_14634a4f8 *)(v79 + v81)))->dtor();
            if (v80 + v81 != -88) {
                v81 = v81 + 96;
            } else {
                break;
            }
        }
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
    }
    v82 = a2->f0x1a_16;
    if (v82 == 0) {
        return;
    }
    v83 = a2->f0x10_64;
    v84 = (uint64_t)v82 * 0xffffffffffffffa0;
    v85 = 8;
    for (;;) {
        ((struct class_14634a4f8 *)((struct class_14634a4f8 *)(v83 + v85)))->dtor();
        if (v84 + v85 != -88) {
            v85 = v85 + 96;
        } else {
            break;
        }
    }
    if (v83 != 0) {
        sub_144d9c130(v83); return;
    }
    return;
}

struct s_142c1fe10_0 *sub_142c1fe10(struct s_142c1fe10_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x50_8 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x68_8 = 1;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x80_8 = 1;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xc8_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xe0_8 = 1;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0xf8_8 = 1;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x110_8 = 1;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x128_8 = 1;
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0;
    a1->f0x140_8 = 1;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x158_8 = 1;
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0;
    a1->f0x170_8 = 1;
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0;
    a1->f0x188_8 = 1;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_32 = 0;
    a1->f0x1a0_8 = 1;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1b8_8 = 1;
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x1d0_8 = 1;
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_32 = 0;
    a1->f0x1e8_8 = 1;
    a1->f0x208_64 = 0;
    a1->f0x210_32 = 0;
    a1->f0x200_8 = 1;
    return a1;
}
