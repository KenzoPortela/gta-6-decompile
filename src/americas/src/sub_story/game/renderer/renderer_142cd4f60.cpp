#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd4f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/text/text_1407e6df0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/system/system_142cd4f00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146360160::vf19(struct s_142cd4f60_1 *a2)
{
    struct s_142cd4fd0_0 *v1;
    uint8_t v2, v3;
    uint8_t local_48[24];
    uint8_t local_28[32];

    v1 = (struct s_142cd4fd0_0 *)a2->f0x108_64;
    if (v1 != NULL) {
        v2 = this->f0x10_8;
        v3 = this->f0x11_8;
        *(uint64_u *)&local_48[16] = this->f0x48_64;
        *(uint128_t *)local_48 = *(uint128_u *)(((char *)((void *)this)) + 56);
        *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)this)) + 20);
        sub_142cd4fd0(v1, this->f0xc_32, this->f0x8_32, ((struct s_14012ea30_0 *)(local_28)), ((uint64_t)(local_48)), v2, v3);
    }
    return;
}

void sub_142cd4fd0(struct s_142cd4fd0_0 *a1, uint128_t a2, uint32_t a3, struct s_142cd4fd0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    struct s_142cd4fd0_32 *v1;
    uint32_t v2, v3, v12, v19;
    struct s_142cd4fd0_33 *v4;
    uint64_t v5, v10, v13, v16, v30;
    void *v6, *v17, *v18, *v21;
    struct s_142cd4fd0_34 *v7, *v8, *v32;
    struct s_1407e7cc0_0 *v9;
    uint8_t v11, v14, v15, v23, v26, v27, v29;
    struct s_142cd4fd0_35 *v20;
    struct s_142cd4fd0_37 *v22;
    struct s_142cd4fd0_36 *v24;
    struct s_142cd4fd0_38 *v25;
    struct s_142cd4fd0_39 *v28;
    bool v31;
    struct s_142cd4fd0_40 *v33;
    struct s_142cd4fd0_42 *v34;
    struct s_142cd4fd0_43 *v35;
    uint8_t local_20e8[78];
    uint8_t local_209a[26];
    uint32_t local_2080;
    uint32_t local_207c;
    uint128_t local_2078;
    uint8_t local_2068[16];
    uint8_t local_2058[8192];

    __chkstk();
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x0_32 & 0x1ffff;
    *(ptr_u *)&local_209a[18] = a1;
    v3 = a1->f0x68_32;
    v4 = (struct s_142cd4fd0_33 *)a5;
    *(uint32_u *)&local_209a[14] = a3;
    v5 = v2 * v1->f0x8_32;
    v6 = (void *)v1->f0x0_64;
    v7 = (struct s_142cd4fd0_34 *)sub_144f200a0(v3);
    v8 = ((struct s_1400016d0_33 *)(((char *)(v6)) + v5));
    local_2078 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_2078, local_2068);
    v9 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_207c = 16;
    local_2080 = 16;
    v10 = sub_1453e2820(v9, local_2068, a2, ((uint64_t)(local_2058)), 5, ((uint64_t)(&local_207c)), ((uint64_t)(&local_2080)), 0);
    v11 = 1;
    v12 = (rbp & 0xffffffffffffff00) | 1;
    if (a4->f0x0_32 == 0 && a4->f0x4_32 == 0 && a4->f0x8_32 == 0 && a4->f0xc_32 == 0 && a4->f0x10_32 == 0 && a4->f0x14_32 == 0 && a4->f0x18_32 == 0) {
        v12 = (rbp & 0xffffffffffffff00) | (uint8_t)(a4->f0x1c_32 != 0);
    }
    v13 = v4->f0x0_64;
    *(ptr_u *)&local_209a[2] = a4;
    if (v13 == 0 && v4->f0x8_64 == 0) {
        v11 = v4->f0x10_64 != 0;
    }
    if ((int32_t)v10 < 1) {
        return;
    }
    v14 = (uint8_t)v12 ^ 1;
    v15 = v14;
    *(uint8_t *)&local_20e8[76] = v11 ^ 1;
    *(uint8_t *)&local_20e8[77] = (uint8_t)v12 | v11;
    v16 = 0;
    do {
        v17 = (void *)(*(uint64_u *)(*(uint64_u *)(local_20e8 + (v16 << 3) + 144) - 32) & 0xfffffffffffffff0);
        if (v8 != v17) {
            if (v7 != v17) {
                v18 = ((char *)(v17)) + 156;
                if ((uint8_t)sub_144e23920(*(uint32_u *)v18) == 0) {
                    if ((uint8_t)sub_141235c50(v8, ((struct s_1400016d0_33 *)(v17)), 1, __noarg) != 0) {
                        if ((uint16_t)*(uint32_u *)(((char *)(v17)) + 160) == (uint16_t)v8->f0xa0_32) {
                            v19 = *(uint32_u *)v18;
                            v20 = (struct s_142cd4fd0_35 *)sub_144fa1860(v19);
                            v21 = (void *)sub_144e23bb0(v19);
                            if (((v21 == NULL) | v14) != 0) {
                                v22 = (struct s_142cd4fd0_37 *)__clobbered_rdx;
                                v23 = v15;
                            } else {
                                v24 = (struct s_142cd4fd0_36 *)sub_145130f70(v21, 0);
                                if (v24 == NULL) {
                                    v22 = (struct s_142cd4fd0_37 *)__clobbered_rdx;
                                    v23 = v15;
                                } else {
                                    v22 = ((struct s_1400542f0_0 *)(*(ptr_u *)&local_209a[2]));
                                    if ((~v24->f0x50_32 & v22->f0x0_32) != 0) {
                                        v23 = v15;
                                    } else {
                                        v22 = ((struct s_1400542f0_0 *)(*(ptr_u *)&local_209a[2]));
                                        if ((~v24->f0x54_32 & v22->f0x4_32) != 0) {
                                            v23 = v15;
                                        } else {
                                            v22 = ((struct s_1400542f0_0 *)(*(ptr_u *)&local_209a[2]));
                                            if ((~v24->f0x58_32 & v22->f0x8_32) != 0) {
                                                v23 = v15;
                                            } else {
                                                v22 = ((struct s_1400542f0_0 *)(*(ptr_u *)&local_209a[2]));
                                                if ((~v24->f0x5c_32 & v22->f0xc_32) != 0) {
                                                    v23 = v15;
                                                } else {
                                                    v22 = ((struct s_1400542f0_0 *)(*(ptr_u *)&local_209a[2]));
                                                    if ((~v24->f0x60_32 & v22->f0x10_32) != 0) {
                                                        v23 = v15;
                                                    } else {
                                                        v22 = ((struct s_1400542f0_0 *)(*(ptr_u *)&local_209a[2]));
                                                        if ((~v24->f0x64_32 & v22->f0x14_32) != 0) {
                                                            v23 = v15;
                                                        } else {
                                                            v22 = ((struct s_1400542f0_0 *)(*(ptr_u *)&local_209a[2]));
                                                            if ((~v24->f0x68_32 & v22->f0x18_32) != 0) {
                                                                v23 = v15;
                                                            } else {
                                                                v25 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_209a[2]));
                                                                v23 = ((~v24->f0x6c_32 & v25->f0x1c_32) == 0) | v14;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v26 = *(uint8_t *)&local_20e8[76];
                            if (((v20 == NULL) | v26) != 0) {
                                v27 = v26;
                            } else {
                                v28 = (struct s_142cd4fd0_39 *)a5;
                                if ((~v20->f0xe40_64 & v28->f0x0_64) != 0 || (~v20->f0xe48_64 & v28->f0x8_64) != 0) {
                                    v29 = 0;
                                } else {
                                    v30 = ~v20->f0xe50_64 & v28->f0x10_64;
                                    v29 = v30 == 0;
                                }
                                v27 = v29 | *(uint8_t *)&local_20e8[76];
                            }
                            if (*(uint8_t *)&local_20e8[77] != 0) {
                                if (a6 == 0) {
                                    if (((v23 | v27) & 1) == 0) goto continue_b19;
                                } else if ((v23 & v27) == 0) goto continue_b19;
                            }
                            v31 = a7 != 0;
                            v32 = v31 ? v8 : v7;
                            v8 = v31 ? v7 : v8;
                            if ((uint8_t)sub_14506d5a0(v19) != 0) {
                                v33 = (struct s_142cd4fd0_40 *)sub_140871a00();
                                if (v33 != NULL) {
                                    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v33))->ctor(v32, 2, v8, 0, 0xffffffff);
                                    v33->f0xc4_32 = *(uint32_u *)&local_209a[14];
                                    sub_140871790(*(uint32_u *)v18, v33);
                                }
                            }
                            if (*(uint64_u *)(*(uint64_u *)&local_209a[18] + 4120) != 0) {
                                v7 = v32;
                                goto continue_b19;
                            }
                            sub_145302b30(local_209a, 1);
                            v34 = (struct s_142cd4fd0_42 *)sub_1413fc510();
                            if (v34 != NULL) {
                                v35 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_209a[18]));
                                sub_1413fc020(v35, ((struct s_14099eae0_40 *)(v34)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 13);
                                v34->f0x38_8 = (uint8_t)(v35->f0x12d8_32 >> 14) & 1;
                                sub_14546b690(((char *)((void *)v34)) + 8, v8);
                                sub_142cc08c0(((struct s_14099eae0_40 *)(v34)), v35->f0x12a4_32);
                                v34->f0x20_32 = v35->f0x12a8_32;
                                v34->f0x24_32 = v35->f0x12b0_32;
                                v34->f0x3b_8 = (uint8_t)sub_140377170(v35->f0x12d8_64);
                            }
                            sub_140133500(*(uint8_t *)local_209a, *(uint8_t *)&local_209a[1]);
                            v7 = v32;
                        }
                    }
                }
            }
        }
    continue_b19:
        v16 = v16 + 1;
    } while ((uint32_t)v10 != v16);
    return;
}
