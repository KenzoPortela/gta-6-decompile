#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14093ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06620.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06730.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/physics/physics_141171fe0.h"
#include "americas/src/sub_story/game/peds/peds_1414aaf50.h"
#include "americas/src/sub_story/game/peds/peds_1414ab020.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/animation/animation_141bcb250.h"
#include "americas/src/sub_story/game/scene/scene_141da65a0.h"
#include "americas/src/sub_story/game/system/system_141e6c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/physics/physics_145a018c0.h"
#include "americas/src/sub_story/game/animation/animation_145b56160.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c1d0.h"
#include "americas/src/sub_story/game/peds/peds_145b93400.h"
#include "americas/src/sub_story/game/renderer/renderer_145c04080.h"
#include "americas/src/sub_story/game/renderer/renderer_145c040b0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5870.h"
#include "americas/src/sub_story/game/peds/peds_145ef5b40.h"

void sub_1439ce850(void)
{
    uint64_t v1, v2, v5, v6, v8, v9, v10, v11, v14, v15, v18, v20, v21, v23, v26, v27, v28, v29, v31,
        v32, v33, v35, v36, v38, v40, v43, v47, v48, v55, v56;
    struct s_1439cedc0_0 *v3;
    uint32_t v4, v7, v13, v25, v30, v34, v42, v44, v52, v54;
    void *v12, *v16, *v17, *v22, *v50;
    uint16_t v19, v24, v39, v41, v49, v51, v53;
    struct s_1400b2470_0 *v37;
    struct s_1439ce850_32 *v45, *v46;
    bool v57;

    v1 = 0;
    do {
        v2 = (v1 << 3) + (uint64_t)g_14aaf4228;
        v3 = ((struct s_1439cedc0_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1439cedc0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 + 1;
    } while (v1 != 128);
    sub_145a018c0(((struct class_146520a48 *)(&g_14aaf40a0)));
    sub_145b56160();
    sub_145ef5870();
    v4 = *(uint32_u *)&g_14ab2bb94;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 * 272;
        v6 = 0;
        do {
            *(uint64_u *)(g_14ab2bba0 + v6) = 64;
            v6 = v6 + 272;
        } while (v5 != v6);
    }
    *(uint64_u *)&g_14ab2bb90 = 256;
    *(uint64_u *)&g_14ab2b968 = 128;
    v7 = *(uint32_u *)&g_14ab1a924;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 272;
        v9 = 0;
        do {
            *(uint64_u *)(g_14ab1a930 + v9) = 64;
            v9 = v9 + 272;
        } while (v8 != v9);
    }
    *(uint64_u *)&g_14ab1a920 = 256;
    *(uint64_u *)&g_14ab1a718 = 128;
    *(uint128_u *)&g_14ab1a708 = 0;
    *(uint32_u *)&g_14ab1a5fc = 0;
    v10 = *(uint64_u *)&g_14ab1a600;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_14ab1a5f8 = 0;
    *(uint64_u *)&g_14ab1a600 = 0;
    v11 = *(uint64_u *)&g_14ab1a4f8;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint128_u *)&g_14ab1a4f8 = 0;
    v12 = *(ptr_u *)&g_14ab1a488;
    v13 = *(uint32_u *)&g_14ab1a484;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        v15 = 0;
        do {
            v16 = ((char *)(v12)) + v15;
            *(uint32_u *)(((char *)(v16)) + 4) = 0;
            v17 = ((char *)(v16)) + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 24;
        } while (v14 != v15);
        v12 = *(ptr_u *)&g_14ab1a488;
    }
    *(uint32_u *)&g_14ab1a484 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    *(uint32_u *)&g_14ab1a480 = 0;
    *(uint64_u *)&g_14ab1a488 = 0;
    v19 = *(uint16_u *)&g_14ab0604a;
    v20 = __clobbered_rdx;
    v21 = __clobbered_r11;
    for (;;) {
        if (v19 != 0xffff) {
            v22 = *(ptr_u *)&g_14ab06050;
            v23 = v19;
        } else {
            v24 = atomic_xchg16((uint64_t)&g_14ab06048, 0xffff);
            v25 = (v20 & 0xffffffffffff0000) | v24;
            if (v24 == 0xffff) {
                *(uint64_u *)&g_14ab06038 = 0;
                *(uint32_u *)&g_14ab03024 = 0;
                v26 = *(uint64_u *)&g_14ab03028;
                if (((v26 == 0) | (v26 == (uint64_t)&g_14ab03030)) == 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)&g_14ab03020 = 512;
                *(uint64_u *)&g_14ab03028 = 0;
                *(uint32_u *)&g_14aafeef0 = 64;
                *(uint32_u *)&g_14aafeef4 = 0;
                *(uint32_u *)&g_14aafadec = 0;
                *(uint32_u *)&g_14aafade8 = 64;
                *(uint32_u *)&g_14aaf8de4 = 0;
                *(uint32_u *)&g_14aaf8de0 = 1024;
                (void)(atomic_xchg32((uint64_t)&g_14aaf6ddc, 0));
                *(uint32_u *)&g_14aaf6dd8 = 1024;
                *(uint32_u *)&g_14aaf6bd4 = 0;
                *(uint32_u *)&g_14aaf6bd0 = 128;
                *(uint32_u *)&g_14aaf6b54 = 0;
                v27 = *(uint64_u *)&g_14aaf6b58;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)&g_14aaf6b50 = 0;
                *(uint64_u *)&g_14aaf6b58 = 0;
                v28 = *(uint64_u *)&g_14aaf6b30;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint128_t *)&g_14aaf6b30 = 0;
                if (*(uint16_u *)&g_14aaf6b2a != 0) {
                    v29 = *(uint64_u *)&g_14aaf6b20;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                }
                *(uint32_u *)&g_14aaf691c = 0;
                *(uint32_u *)&g_14aaf6918 = 128;
                v30 = *(uint32_u *)&g_14aaf6314;
                if (v30 != 0) {
                    v31 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
                    v32 = 0;
                    do {
                        if (*(uint16_u *)(g_14aaf6322 + v32) == 0) goto continue_b46;
                        v33 = *(uint64_u *)(g_14aaf6318 + v32);
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                    continue_b46:
                        v32 = v32 + 24;
                    } while (v31 != v32);
                }
                *(uint32_u *)&g_14aaf6314 = 0;
                *(uint32_u *)&g_14aaf6310 = 64;
                v34 = *(uint32_u *)&g_14aaf4704;
                if (__builtin_expect(!!(v34 != 0), 0)) {
                    v35 = (uint64_t)v34 * 112;
                    v36 = 0;
                    do {
                        v37 = (struct s_1400b2470_0 *)sub_144fab510();
                        v38 = v36 + (uint64_t)g_14aaf476c;
                        v39 = *(uint16_u *)v38;
                        if (v39 >= 8964) goto continue_b61;
                        v40 = ((uint64_t)v39 << 1) + (uint64_t)g_149e4a210;
                        v41 = atomic_add16(v40, 0xffff);
                        if (v41 == 1) {
                            sub_1400b2470(v37, v39);
                        }
                    continue_b61:
                        *(uint16_u *)v38 = 0xffff;
                        v36 = v36 + 112;
                    } while (v35 != v36);
                }
                *(uint32_u *)&g_14aaf4704 = 0;
                *(uint32_u *)&g_14aaf4700 = 64;
                sub_1439cee50(((struct s_1439cee50_0 *)(&g_14aaf41c0)));
                v42 = *(uint32_u *)&g_14aaf41a8;
                if (v42 != 0) {
                    v43 = 0;
                    v44 = v42;
                    do {
                        v45 = ((struct s_1439ce850_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aaf41a0 + (v43 << 3))));
                        if (v45 == NULL) goto continue_b53;
                        do {
                            v46 = (struct s_1439ce850_32 *)v45->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 24);
                            v45 = v46;
                        } while (v45 != NULL);
                        v44 = *(uint32_u *)&g_14aaf41a8;
                    continue_b53:
                        v43 = v43 + 1;
                    } while (v43 < v44);
                }
                v47 = *(uint64_u *)&g_14aaf41a0;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint64_u *)&g_14aaf41a0 = 0;
                *(uint32_u *)&g_14aaf41b0 = 0;
                *(uint32_u *)&g_14aaf41a8 = 0;
                *(uint32_u *)&g_14aaf4194 = 0;
                v48 = *(uint64_u *)&g_14aaf4198;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)&g_14aaf4190 = 0;
                *(uint64_u *)&g_14aaf4198 = 0;
                sub_1439cefa0(((struct s_1439cefa0_0 *)(&g_14aaf4178)));
                sub_1439cefa0(((struct s_1439cefa0_0 *)(&g_14aaf4160)));
                ((struct class_146520a48 *)((struct class_146520a48 *)&g_14aaf40a0))->dtor(); return;
            }
            v22 = *(ptr_u *)&g_14ab06050;
            v49 = 0xffff;
            for (;;) {
                v23 = (uint16_t)v25;
                v19 = v25;
                v50 = ((char *)(v22)) + (v23 << 1);
                *(uint16_u *)v50 = v49;
                v51 = *(uint16_u *)v50;
                if (v51 != 0xffff) {
                    v25 = v51;
                    v49 = v19;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14ab0604a = v25;
        }
        v52 = *(uint32_u *)&g_14ab06044;
        v53 = *(uint16_u *)(((char *)(v22)) + (v23 << 1));
        v21 = *(uint64_u *)&g_14ab06038;
        v54 = v19 * v52;
        v20 = (uint64_t)(uint16_t)(v54 / v52) << 32;
        v55 = *(uint64_u *)&g_14ab06030;
        for (;;) {
            *(uint16_u *)(v21 + v54) = (uint16_t)(v55 >> 32);
            v56 = atomic_cas64((uint64_t)&g_14ab06030, v55, (uint32_t)(v55 + 1) | (((v55 & 0xffff000000000000) | v20) + 0x1000000000000));
            v57 = v55 == v56;
            if (v55 != v56) {
                v55 = v57 ? v55 : v56;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14ab0604a = v53;
        v19 = v53;
    }
}

void sub_1439cedc0(struct s_1439cedc0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x170c_32 = 0;
    v1 = a1->f0x1710_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1708_32 = 0;
    a1->f0x1710_64 = 0;
    if (a1->f0x1702_16 != 0) {
        v2 = a1->f0x16f8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x16d0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x16d0_64 = 0;
    a1->f0x16d8_32 = 0;
    a1->f0x1410_64 = 128;
    return;
}

void sub_1439cee50(struct s_1439cee50_0 *a1)
{
    uint32_t v1, v3, v5, v7, v12;
    uint64_t v2, v6, v8, v9, v10, v13, v14, v15;
    void *v4, *v11;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_1439cf310(((struct s_140e067c0_0 *)(((char *)(v4)) + 144)));
                sub_1439cf310(((struct s_140e067c0_0 *)(((char *)(v4)) + 568)));
                sub_1439cf310(((struct s_140e067c0_0 *)(((char *)(v4)) + 992)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x14_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(uint64_u *)(a1->f0x18_64 + (v6 << 3));
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 48);
                v7 = a1->f0x14_32;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (a1->f0x5a_16 != 0) {
        v9 = a1->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x42_16 != 0) {
        v10 = a1->f0x38_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = (void *)a1->f0x28_64;
    v12 = a1->f0x24_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 5;
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = ((char *)(v11)) + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
        v11 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v14 = a1->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1439cefa0(struct s_1439cefa0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v8;
    struct s_1439cefa0_32 *v5;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1439cefa0_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b10;
            v5->f0x3c_32 = 0;
            v6 = v5->f0x40_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v5->f0x38_32 = 0;
            v5->f0x40_64 = 0;
            v5->f0x2c_32 = 0;
            v7 = v5->f0x30_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            v5->f0x28_32 = 0;
            v5->f0x30_64 = 0;
            v5->f0x14_32 = 0;
            v8 = v5->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 72);
        continue_b10:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1439cf070(struct s_1439cf070_0 *a1)
{
    struct s_1439cf070_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16;
    struct s_1439cf070_33 *v6;
    struct s_1439cf070_34 *v11;

    v1 = (struct s_1439cf070_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v1->f0x234_32 = 0;
        v2 = v1->f0x238_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x230_32 = 0;
        v1->f0x238_64 = 0;
        sub_1439cf310(((struct s_140e067c0_0 *)(((char *)((void *)v1)) + 208)));
        v1->f0xb4_32 = 0;
        v3 = v1->f0xb8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0xb0_32 = 0;
        v1->f0xb8_64 = 0;
        v1->f0x94_32 = 0;
        v4 = v1->f0x98_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1->f0x90_32 = 0;
        v1->f0x98_64 = 0;
        v1->f0x64_32 = 0;
        v5 = v1->f0x68_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    a1->f0xb0_64 = 0;
    v6 = (struct s_1439cf070_33 *)a1->f0xb8_64;
    if (v6 != NULL) {
        v6->f0x234_32 = 0;
        v7 = v6->f0x238_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v6->f0x230_32 = 0;
        v6->f0x238_64 = 0;
        sub_1439cf310(((struct s_140e067c0_0 *)(((char *)((void *)v6)) + 208)));
        v6->f0xb4_32 = 0;
        v8 = v6->f0xb8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v6->f0xb0_32 = 0;
        v6->f0xb8_64 = 0;
        v6->f0x94_32 = 0;
        v9 = v6->f0x98_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v6->f0x90_32 = 0;
        v6->f0x98_64 = 0;
        v6->f0x64_32 = 0;
        v10 = v6->f0x68_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
    }
    a1->f0xb8_64 = 0;
    v11 = (struct s_1439cf070_34 *)a1->f0xc0_64;
    if (v11 != NULL) {
        v11->f0x234_32 = 0;
        v12 = v11->f0x238_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v11->f0x230_32 = 0;
        v11->f0x238_64 = 0;
        sub_1439cf310(((struct s_140e067c0_0 *)(((char *)((void *)v11)) + 208)));
        v11->f0xb4_32 = 0;
        v13 = v11->f0xb8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v11->f0xb0_32 = 0;
        v11->f0xb8_64 = 0;
        v11->f0x94_32 = 0;
        v14 = v11->f0x98_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v11->f0x90_32 = 0;
        v11->f0x98_64 = 0;
        v11->f0x64_32 = 0;
        v15 = v11->f0x68_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 64);
    }
    a1->f0xc0_64 = 0;
    sub_1439cf3a0(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 112)));
    a1->f0x40_64 = (uint64_t)&g_146520eb8;
    a1->f0x5c_32 = 0;
    v16 = a1->f0x60_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    return;
}

void sub_1439cf310(struct s_144fb0780_0 *a1)
{
    sub_144fb0780(a1);
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 32)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 64)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 96)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 128)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 160)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 192)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 224)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 256)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 288)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 320))); return;
}

void sub_1439cf3a0(struct s_144fb0780_0 *a1)
{
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 32)));
    sub_144fb0780(a1); return;
}

struct class_146520eb8 *class_146520eb8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146520eb8_vtbl *)((void *)&g_146520eb8));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_146520eb8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be2770));
}

struct class_146520a48 *class_146520a48::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_1439cf460(void *a1)
{
    struct s_1439cf070_0 *v1;

    v1 = ((struct s_1439cf070_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1439cf070(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
        *(uint64_u *)a1 = 0;
    }
    return;
}

struct class_146520a48 *sub_1439cf4a0(void)
{
    struct class_146520a48 *v1;

    v1 = (struct class_146520a48 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146520a48 *)(v1))->ctor();
    }
    return v1;
}

void sub_1439cf4d0(uint64_t a1, struct class_146520a48 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146520a48 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14659e650 *sub_1439cf4e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be5760));
}

void *sub_1439cf4f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0x3f800000;
    }
    return v1;
}

struct class_14659e650 *sub_1439cf520(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be5710));
}

struct class_14659e650 *sub_1439cf530(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be5680));
}

struct s_145c040b0_0 *sub_1439cf540(void)
{
    struct s_145c040b0_0 *v1;

    v1 = (struct s_145c040b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c040b0(v1);
    }
    return v1;
}

void sub_1439cf570(uint64_t a1, struct s_145c040b0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c040b0(a2); return;
    }
    return;
}

void sub_1439cf580(uint64_t a1, struct s_1439cee50_0 *a2)
{
    sub_1439cee50(a2); return;
}

void sub_1439cf590(struct s_1439cf590_0 *a1, struct class_146520ec8 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9, v12;
    void *v6, *v8, *v10, *v11, *v13;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 5);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 5;
            v8 = ((char *)(v6)) + 8;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 != NULL) {
                    *(ptr_u *)v10 = (void *)&g_146520ec8;
                    v11 = ((char *)(v8)) + v9;
                    *(uint128_u *)(((char *)(v10)) + 8) = *(uint128_u *)v11;
                    *(uint64_u *)(((char *)(v10)) + 24) = *(uint64_u *)(((char *)(v11)) + 16);
                }
                v9 = v9 + 32;
            } while (v7 != v9);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v13 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 5));
        *(ptr_u *)v13 = (void *)&g_146520ec8;
        *(uint128_u *)(((char *)(v13)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(uint64_u *)(((char *)(v13)) + 24) = a2->f0x18_64;
    }
    return;
}

struct class_14659e650 *class_146520ec8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be21b0));
}

void sub_1439cf6a0(uint64_t a1, struct s_1439cefa0_0 *a2)
{
    sub_1439cefa0(a2); return;
}

struct s_145c04080_0 *sub_1439cf6b0(void)
{
    struct s_145c04080_0 *v1;

    v1 = (struct s_145c04080_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c04080(v1);
    }
    return v1;
}

void sub_1439cf6e0(uint64_t a1, struct s_145c04080_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c04080(a2); return;
    }
    return;
}

void sub_1439cf6f0(uint64_t a1, struct s_1439cf6f0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_1439cf6f0_32 *v4, *v5;

    v1 = a2->f0x48_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1439cf6f0_32 *)(*(ptr_u *)(a2->f0x40_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1439cf6f0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x48_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x40_64 = 0;
    a2->f0x50_32 = 0;
    a2->f0x48_32 = 0;
    a2->f0x34_32 = 0;
    v7 = a2->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_1439cefa0(((struct s_1439cefa0_0 *)(((char *)((void *)a2)) + 24)));
    sub_1439cefa0(((struct s_1439cefa0_0 *)(a2))); return;
}

struct class_14659e650 *sub_1439cf790(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be5178));
}

struct class_14659e650 *sub_1439cf7a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be5040));
}

struct s_1439cf7b0_16 *sub_1439cf7b0(void)
{
    struct s_1439cf7b0_16 *v1;
    v256_t v2;

    v1 = (struct s_1439cf7b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x1d632ba1;
        *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 32) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 40) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v1)) + 48) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v1)) + 56) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 64) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 72) = 0x3f800000;
        v2 = *(v256_t *)&g_1461621e0;
        *(uint128_t *)(((char *)((void *)v1)) + 80) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 96) = v2;
        v1->f0x80_32 = 0;
    }
    return v1;
}

uint128_t sub_1439cf820(uint128_t a1, struct s_1439cf820_1 *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        a2->f0x0_64 = 0x1d632ba1;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 32) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a2)) + 48) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a2)) + 56) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 64) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 72) = 0x3f800000;
        v1 = *(v256_t *)&g_1461621e0;
        *(uint128_t *)(((char *)((void *)a2)) + 80) = 0;
        *(v256_u *)(((char *)((void *)a2)) + 96) = v1;
        a2->f0x80_32 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1439cf880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be4c78));
}

uint128_t sub_1439cf890(uint128_t a1, struct s_1439cf890_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0x1d632ba1;
        a2->f0x8_32 = 0;
        a2->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        *(v256_u *)(((char *)((void *)a2)) + 40) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_1439cf8c0(uint64_t a1, struct s_1439cf8c0_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0x3c_32 = 0;
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    a2->f0x2c_32 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x14_32 = 0;
    v3 = a2->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

struct class_14659e650 *sub_1439cf920(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be4768));
}

void *sub_1439cf930(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(((char *)(v1)) + 8) = 0x3f8000003f800000;
    }
    return v1;
}

uint128_t sub_1439cf960(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
        a1 = u128(0x3f8000003f800000, 0x0);
    }
    return a1;
}

void sub_1439cf980(uint64_t a1, struct s_145b6c200_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145b6c200(a2); return;
    }
    return;
}

void sub_1439cf990(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = 144;
    while (v1 != 1416) {
        sub_1439cf310(((struct s_140e067c0_0 *)(a2 + v1)));
        v1 = v1 + 424;
    }
    return;
}

struct class_14659e650 *sub_1439cf9c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be41d0));
}

struct s_1439cfa20_0 *sub_1439cf9d0(void)
{
    struct s_1439cfa20_0 *v1;

    v1 = (struct s_1439cfa20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(424, 8);
    if (v1 != NULL) {
        sub_1439cfa20(v1);
    }
    return v1;
}

void sub_1439cfa00(uint64_t a1, struct s_1439cfa20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1439cfa20(a2); return;
}

void sub_1439cfa10(uint64_t a1, void *a2)
{
    sub_1439cf310(((struct s_140e067c0_0 *)(((char *)(a2)) + 72))); return;
}

struct s_1439cfa20_0 *sub_1439cfa20(struct s_1439cfa20_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146175e00;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    a1->f0x40_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    sub_140e06730(((struct s_140e067c0_0 *)(((char *)((void *)a1)) + 72)));
    return a1;
}

struct class_14659e650 *sub_1439cfa70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be4030));
}

void *sub_1439cfa80(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_146175e00;
        *(uint64_u *)(((char *)(v1)) + 32) = 0xbf800000;
        *(uint64_u *)(((char *)(v1)) + 40) = 0x3f80000000000000;
    }
    return v1;
}

uint128_t sub_1439cfac0(uint128_t a1, void *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146175e00;
        *(v256_u *)a2 = v1;
        *(uint64_u *)(((char *)(a2)) + 32) = 0xbf800000;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f80000000000000;
        a1 = trunc128_256(v1);
    }
    return a1;
}

struct class_14659e650 *sub_1439cfaf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be3f40));
}

struct s_1439cfb00_16 *sub_1439cfb00(void)
{
    struct s_1439cfb00_16 *v1;

    v1 = (struct s_1439cfb00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xbf800000bf800000;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->f0x10_32 = 0x3f800000;
    }
    return v1;
}

uint128_t sub_1439cfb30(uint128_t a1, struct s_1439cfb30_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0xbf800000bf800000;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->f0x10_32 = 0x3f800000;
        a1 = 0xbf800000bf800000;
    }
    return a1;
}

struct class_14659e650 *sub_1439cfb50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be3e20));
}

struct s_1439cfb60_16 *sub_1439cfb60(void)
{
    struct s_1439cfb60_16 *v1;

    v1 = (struct s_1439cfb60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0x3f80000000000000;
        v1->f0x10_64 = 0x3e80000000000000;
        v1->f0x18_32 = 0xbf800000;
    }
    return v1;
}

uint128_t sub_1439cfba0(uint128_t a1, struct s_1439cfba0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f80000000000000;
        a2->f0x10_64 = 0x3e80000000000000;
        a2->f0x18_32 = 0xbf800000;
        a1 = u128(0x3f80000000000000, 0x0);
    }
    return a1;
}

struct class_14659e650 *sub_1439cfbd0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be3cb0));
}

struct class_14659e650 *sub_1439cfbe0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be3bd8));
}

void sub_1439cfbf0(uint64_t a1, struct s_1414aaf80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414aaf80(a2); return;
}

void sub_1439cfc00(uint64_t a1, struct s_1439cf070_0 *a2)
{
    sub_1439cf070(a2); return;
}

struct class_14659e650 *sub_1439cfc10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be3838));
}

void sub_1439cfc20(uint64_t a1, struct s_140e06650_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e06650(a2); return;
}

void sub_1439cfc30(uint64_t a1, struct s_1439cfc30_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x234_32 = 0;
    v1 = a2->f0x238_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x230_32 = 0;
    a2->f0x238_64 = 0;
    sub_1439cf310(((struct s_140e067c0_0 *)(((char *)((void *)a2)) + 208)));
    a2->f0xb4_32 = 0;
    v2 = a2->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0xb0_32 = 0;
    a2->f0xb8_64 = 0;
    a2->f0x94_32 = 0;
    v3 = a2->f0x98_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x90_32 = 0;
    a2->f0x98_64 = 0;
    a2->f0x64_32 = 0;
    v4 = a2->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x60_32 = 0;
    a2->f0x68_64 = 0;
    return;
}

void sub_1439cfce0(struct s_1439cfce0_0 *a1)
{
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x234_32 == 0), 0)) {
        local_18 = u128(0x3f8000003f800000, 0x0);
        sub_1439cfd20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 560)), ((struct s_140007b80_0 *)(&local_18)));
    }
    return;
}

void sub_1439cfd20(struct s_1439cfd20_0 *a1, struct s_1439cfd20_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8;
    void *v6, *v9, *v10, *v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        v6 = (void *)a1->f0x8_64;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v6)) + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)(((char *)(v10)) + 8);
                }
                v8 = v8 + 16;
            } while (v7 != v8);
        }
        if (v6 == NULL) {
            v2 = v5;
        } else {
            sub_144d9c130(((uint64_t)(v6)));
            v2 = a1->f0x4_32;
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v11 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 4));
        *(uint64_u *)v11 = a2->f0x0_64;
        *(uint64_u *)(((char *)(v11)) + 8) = a2->f0x8_64;
    }
    return;
}

void sub_1439cfdf0(struct s_1439cfdf0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x74_32 = 0;
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x54_32 = 0;
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

struct class_14659e650 *sub_1439cfe60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be35d0));
}

struct s_140e067c0_0 *sub_1439cfe70(void)
{
    struct s_140e067c0_0 *v1;

    v1 = (struct s_140e067c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_1414ab020(v1);
    }
    return v1;
}

void sub_1439cfea0(uint64_t a1, struct s_140e067c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414ab020(a2); return;
}

void sub_1439cfeb0(uint64_t a1, struct s_144fb0780_0 *a2)
{
    sub_1439cf3a0(a2); return;
}

struct class_14659e650 *sub_1439cfec0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be34c8));
}

struct s_140e067c0_0 *sub_1439cfed0(void)
{
    struct s_140e067c0_0 *v1;

    v1 = (struct s_140e067c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 8);
    if (v1 != NULL) {
        sub_140e06730(v1);
    }
    return v1;
}

void sub_1439cff00(uint64_t a1, struct s_140e067c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e06730(a2); return;
}

void sub_1439cff10(uint64_t a1, struct s_144fb0780_0 *a2)
{
    sub_1439cf310(a2); return;
}

struct class_14659e650 *sub_1439cff20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be3090));
}

struct s_145ef5b40_0 *sub_1439cff30(void)
{
    struct s_145ef5b40_0 *v1;

    v1 = (struct s_145ef5b40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        sub_145ef5b40(v1);
    }
    return v1;
}

void sub_1439cff60(uint64_t a1, struct s_145ef5b40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145ef5b40(a2); return;
}

void sub_1439cff70(uint64_t a1, struct s_1439cfdf0_0 *a2)
{
    sub_1439cfdf0(a2); return;
}
