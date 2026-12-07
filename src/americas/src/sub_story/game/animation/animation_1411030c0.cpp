#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71ef0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"

struct class_146500c50 *class_146500c50::deleting_dtor(uint32_t a2)
{
    sub_1411030f0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void sub_1411030f0(struct class_146500c50 *a1)
{
    uint64_t v1;

    sub_141103150(a1->f0x5c_32, a1->f0x34_32);
    sub_144fefc30(((char *)((void *)a1)) + 88);
    a1->f0x4c_32 = 0;
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    sub_1411031a0(((struct s_1411031a0_0 *)(((char *)((void *)a1)) + 32)));
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}

uint64_t sub_141103150(uint32_t a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31f0)));
    if (a2 + a1 > a1) {
        v1 = *(ptr_u *)&g_148fc3258;
        v2 = a1;
        v3 = a2;
        do {
            v4 = ((char *)(v1)) + ((uint64_t)(v2 >> 5) << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31f0)))));
}

void sub_1411031a0(struct s_1411031a0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x20_32;
    if (v1 >= 0) {
        sub_141103310((uint32_t)v1, a1->f0x4_32);
        a1->f0x20_32 = 0xffffffff;
    }
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = 16;
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(uint32_u *)(a1->f0x18_64 + v3);
            if (v6 != 0) {
                sub_141103250(v6);
                sub_141103360(*(uint32_u *)(a1->f0x18_64 + v3));
                v5 = a1->f0x14_32;
            }
            v4 = v4 + 1;
            v3 = v3 + 48;
        } while (v4 < v5);
    }
    a1->f0x14_32 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141103250(uint32_t a1)
{
    int32_t v1, v2, v6, v10, v11, v15;
    uint64_t v3, v4;
    void *v5, *v9, *v13, *v14;
    uint8_t v7, v8;
    bool v12;

    v1 = *(uint32_u *)&g_148fc3210;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3218;
    v4 = v2 & a1;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        v9 = (void *)(v3 + 16);
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v9 - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v10 = *(uint32_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a1) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    v11 = ((uint64_t)v5 - v3) >> 4;
    for (;;) {
        v12 = v1 == v11;
        if (v12) break;
        v13 = (void *)(v3 + ((uint64_t)v11 << 4));
        if (*(uint32_u *)v13 == 0) goto continue_1411032e7;
        if (v12) break;
        v14 = ((char *)(v13)) + 12;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 != 1) break;
        sub_144fefc30(((char *)(v13)) + 8); return;
    continue_1411032e7:
        v11 = v11 + 1;
    }
    return;
}

void sub_141103310(uint32_t a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14983c168)));
    if (a2 + a1 > a1) {
        v1 = *(ptr_u *)&g_14983c158;
        v2 = a1;
        v3 = a2;
        do {
            v4 = ((char *)(v1)) + ((uint64_t)(v2 >> 5) << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14983c168))); return;
}

void sub_141103360(uint32_t a1)
{
    uint32_t v1, v3, v6, v11, v13, v16, v24, v28, v30, v33, v37, v41, v42, v44, v45, v54, v58, v60, v63,
        v67, v70, v71;
    void *v2, *v9, *v19, *v21, *v26, *v27, *v48, *v51, *v56, *v57;
    uint64_t v4, v5, v10, v12, v15, v17, v18, v20, v22, v23, v29, v31, v35, v36, v38, v39, v40, v43, v46,
        v47, v49, v52, v53, v59, v61, v65, v66, v68, v69;
    uint8_t v7, v8, v14, v50;
    bool v25, v55;
    struct s_141103360_32 *v32, *v34;
    struct s_141103360_33 *v62, *v64;

    v1 = *(uint32_u *)&g_148fc3220;
    if (__builtin_expect(!!(((a1 == 0) | (v1 == 0)) != 0), 0)) {
        v2 = NULL;
    } else {
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_148fc3228;
        v5 = v3 & a1;
        v2 = (void *)(v4 + v5 * 56);
        v6 = *(uint32_u *)v2;
        v7 = v6 != 0;
        v8 = v7;
        if (((v6 != a1) & v7) == 1) {
            v9 = (void *)(v4 + 56);
            for (;;) {
                v5 = ((uint32_t)((v5 * 56 + (uint64_t)v9 - v4) >> 3) * 0xb6db6db7) & v3;
                v10 = v5 * 56;
                v2 = (void *)(v4 + v10);
                v11 = *(uint32_u *)v2;
                v8 = v11 != 0;
                if (v11 == 0) break;
                if (v11 == a1) break;
            }
        }
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v2 = NULL;
        }
    }
    v12 = v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 8;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31d0)));
    v13 = *(uint32_u *)&g_148fc3230;
    if (v13 == 0) {
        v14 = __clobbered_r11;
    } else {
        v15 = *(uint64_u *)(v12 + 16);
        if (v15 == 0) {
            v14 = __clobbered_r11;
        } else {
            v16 = v13 - 1;
            v17 = *(uint64_u *)&g_148fc3238;
            v18 = v16 & (uint32_t)v15;
            v19 = (void *)(v17 + (v18 << 4));
            v20 = *(uint64_u *)v19;
            v14 = v20 != 0;
            if (__builtin_expect(!!(v20 != 0 && v20 != v15), 0)) {
                v21 = (void *)(v17 + 16);
                do {
                    v18 = (uint32_t)(((v18 << 4) + (uint64_t)v21 - v17) >> 4) & v16;
                    v22 = v18 << 4;
                    v19 = (void *)(v17 + v22);
                    v23 = *(uint64_u *)v19;
                    v14 = v23 != 0;
                } while (v23 != 0 && v23 != v15);
            }
            if (v14 != 0) {
                v24 = ((uint64_t)v19 - v17) >> 4;
                for (;;) {
                    v25 = v13 == v24;
                    if (v25) break;
                    v26 = (void *)(v17 + ((uint64_t)v24 << 4));
                    if (*(uint64_u *)v26 == 0) goto continue_1411034ae;
                    if (v25) break;
                    v27 = ((char *)(v26)) + 12;
                    v28 = atomic_add32((uint64_t)v27, 0xffffffff);
                    if (v28 != 1) break;
                    for (;;) {
                        v29 = v24;
                        if (*(uint64_u *)(v17 + (v29 << 4)) != 0) break;
                        v30 = v24 + 1;
                        if (v13 == v30) {
                            v29 = v13;
                            break;
                        }
                        v24 = v30;
                    }
                    v31 = *(uint64_u *)&g_148fc3238;
                    v32 = (struct s_141103360_32 *)(v17 + (v29 << 4));
                    v33 = *(uint32_u *)&g_148fc3230;
                    v34 = (struct s_141103360_32 *)(v31 + ((uint64_t)((uint32_t)(((uint64_t)v32 - v31 + 16) >> 4) & (v33 - 1)) << 4));
                    v35 = v34->f0x0_64;
                    v36 = v33;
                    while (v35 != 0) {
                        v37 = v36 - 1;
                        v38 = (uint32_t)v36;
                        v39 = ((uint64_t)((uint32_t)v35 & v37) << 4) + v31;
                        v40 = (((uint64_t)v32 < v39 ? v38 : 0) << 4) + (uint64_t)v32 - v39;
                        v14 = v40 >> 4;
                        if ((uint32_t)(v40 >> 4) >= (uint32_t)(((((uint64_t)v34 >= v39 ? 0 : v38) << 4) + (uint64_t)v34 - v39) >> 4)) {
                            v41 = v37;
                        } else {
                            v32->f0x0_64 = v35;
                            sub_1450c0820(((char *)((void *)v32)) + 8, ((char *)((void *)v34)) + 8);
                            v32->f0xc_32 = v34->f0xc_32;
                            v42 = *(uint32_u *)&g_148fc3230;
                            v31 = *(uint64_u *)&g_148fc3238;
                            v41 = v42 - 1;
                            v36 = v42;
                            v32 = v34;
                        }
                        v34 = (struct s_141103360_32 *)(v31 + ((uint64_t)(v41 & (uint32_t)(((uint64_t)v34 - v31 + 16) >> 4)) << 4));
                        v35 = v34->f0x0_64;
                    }
                    v32->f0x0_64 = 0;
                    sub_144e3af50(((char *)((void *)v32)) + 8);
                    *(uint32_u *)&g_148fc3234 = *(uint32_u *)&g_148fc3234 - 1;
                    break;
                continue_1411034ae:
                    v24 = v24 + 1;
                }
            }
        }
    }
    v43 = *(uint64_u *)(v12 + 24);
    if (v43 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0))); return;
    }
    v44 = *(uint32_u *)&g_148fc3230;
    if (v44 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0))); return;
    }
    v45 = v44 - 1;
    v46 = *(uint64_u *)&g_148fc3238;
    v47 = v45 & (uint32_t)v43;
    v48 = (void *)(v46 + (v47 << 4));
    v49 = *(uint64_u *)v48;
    v50 = v49 != 0;
    if (__builtin_expect(!!(v49 != 0 && v49 != v43), 0)) {
        v51 = (void *)(v46 + 16);
        do {
            v47 = (uint32_t)(((v47 << 4) + (uint64_t)v51 - v46) >> 4) & v45;
            v52 = v47 << 4;
            v48 = (void *)(v46 + v52);
            v53 = *(uint64_u *)v48;
            v50 = v53 != 0;
        } while (v53 != 0 && v53 != v43);
    }
    if (v50 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0))); return;
    }
    v54 = ((uint64_t)v48 - v46) >> 4;
    for (;;) {
        v55 = v44 == v54;
        if (v55) break;
        v56 = (void *)(v46 + ((uint64_t)v54 << 4));
        if (*(uint64_u *)v56 == 0) goto continue_14110366c;
        if (v55) break;
        v57 = ((char *)(v56)) + 12;
        v58 = atomic_add32((uint64_t)v57, 0xffffffff);
        if (v58 != 1) break;
        for (;;) {
            v59 = v54;
            if (*(uint64_u *)(v46 + (v59 << 4)) != 0) break;
            v60 = v54 + 1;
            if (v44 == v60) {
                v59 = v44;
                break;
            }
            v54 = v60;
        }
        v61 = *(uint64_u *)&g_148fc3238;
        v62 = (struct s_141103360_33 *)(v46 + (v59 << 4));
        v63 = *(uint32_u *)&g_148fc3230;
        v64 = (struct s_141103360_33 *)(v61 + ((uint64_t)((uint32_t)(((uint64_t)v62 - v61 + 16) >> 4) & (v63 - 1)) << 4));
        v65 = v64->f0x0_64;
        v66 = v63;
        while (v65 != 0) {
            v67 = v66 - 1;
            v68 = (uint32_t)v66;
            v69 = ((uint64_t)((uint32_t)v65 & v67) << 4) + v61;
            if ((uint32_t)(((((uint64_t)v62 < v69 ? v68 : 0) << 4) + (uint64_t)v62 - v69) >> 4) >= (uint32_t)(((((uint64_t)v64 >= v69 ? 0 : v68) << 4) + (uint64_t)v64 - v69) >> 4)) {
                v70 = v67;
            } else {
                v62->f0x0_64 = v65;
                sub_1450c0820(((char *)((void *)v62)) + 8, ((char *)((void *)v64)) + 8);
                v62->f0xc_32 = v64->f0xc_32;
                v71 = *(uint32_u *)&g_148fc3230;
                v61 = *(uint64_u *)&g_148fc3238;
                v70 = v71 - 1;
                v66 = v71;
                v62 = v64;
            }
            v64 = (struct s_141103360_33 *)(v61 + ((uint64_t)(v70 & (uint32_t)(((uint64_t)v64 - v61 + 16) >> 4)) << 4));
            v65 = v64->f0x0_64;
        }
        v62->f0x0_64 = 0;
        sub_144e3af50(((char *)((void *)v62)) + 8);
        *(uint32_u *)&g_148fc3234 = *(uint32_u *)&g_148fc3234 - 1;
        break;
    continue_14110366c:
        v54 = v54 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0))); return;
}
