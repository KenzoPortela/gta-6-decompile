#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/physics/physics_14211f470.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_142e89cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb74e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/system/system_14501d910.h"
#include "americas/src/sub_story/game/system/system_1454f3be0.h"
#include "americas/src/sub_story/game/task/ai_145efaa20.h"
#include "americas/src/sub_story/game/network/network_141666420.h"

void sub_140152eb0(struct s_140152eb0_0 *a1, uint8_t a2)
{
    struct s_140152eb0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_4;

    if (a1 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e8e208));
        v2 = a1->f0x14_32;
        v3 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        local_4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        sub_1401533a0(((struct class_146683730 *)(&g_14a9ecd60)), &local_4, v2, a2);
    }
    return;
}

uint64_t sub_140152f10(struct s_140152f10_0 *a1, uint32_t a2, struct s_140153070_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140152f10_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 3) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 71);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140153070(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf40));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140153070(struct s_140153070_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint64_t v7, v8, v9;
    uint32_t local_c;

    v1 = atomic_cas32((uint64_t)&a1->f0x60_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x60_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    a1->f0xf0_16 = 0xffff;
    a1->f0xf8_64 = 0;
    v7 = a1->f0x100_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_8 = 0;
    a1->f0x60_32 = 0;
    if (a1->f0x122_16 != 0) {
        v8 = a1->f0x118_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v9 = a1->f0x100_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    ((struct class_14650f7a0 *)((struct class_14650f7a0 *)a1))->ctor(); return;
}

void class_14650f7a0::ctor()
{
    struct s_1409fd2e0_0 *v1;
    uint32_t v2;
    uint16_t v3, v5;
    uint64_t v4, v7, v8, v9, v10, v11, v12;
    struct s_140153160_32 *v6;

    this->vt = ((struct class_14650f7a0_vtbl *)((void *)&g_14650f7a0));
    v1 = (struct s_1409fd2e0_0 *)this->f0xd8_64;
    if (v1 != NULL) {
        v2 = this->f0x84_32;
        if (v2 != -1) {
            sub_1409fd2e0(v1, v2, this);
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    v3 = this->f0x58_16;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_140153160_32 *)(*(ptr_u *)(this->f0x50_64 + (v4 << 3))));
            if (v6 == NULL) goto continue_b13;
            if (v6->f0x22_16 != 0) {
                v7 = v6->f0x18_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            if (v6->f0x12_16 != 0) {
                v8 = v6->f0x8_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 80);
            v5 = this->f0x58_16;
        continue_b13:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    this->f0x58_16 = 0;
    this->f0x6c_32 = 0;
    v9 = this->f0x70_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if (this->f0x5a_16 != 0) {
        v10 = this->f0x50_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x4a_16 != 0) {
        v11 = this->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x3a_16 != 0) {
        v12 = this->f0x30_64;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

uint64_t class_146535210::vf9(uint16_t a2)
{
    void *v1, *v5, *v9, *v10, *v12;
    uint64_t v2, v11, v13;
    uint32_t v3, v4, v6, v7, v8, v14;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 56;
    if ((*(uint8_t *)(((char *)(v1)) + 0x5074) & 1) == 0) {
        return ((struct class_1465351b0 *)(this))->sub_14501d910(a2);
    }
    v2 = sub_145efaa20(((char *)((void *)this)) + 0x13040, *(uint32_u *)(((char *)(v1)) + 0x5070));
    if (v2 == 0) {
        v3 = this->f0x13040_32;
        v4 = v3;
    } else {
        v5 = ((char *)((void *)this)) + 0x13048;
        v6 = this->f0x13040_32;
        v7 = (uint32_t)((v2 - (uint64_t)v5) >> 3) * 0xaaaaaaab;
        if (v6 != v7) {
            v4 = v7;
            for (;;) {
                if (*(uint32_u *)(((char *)(v5)) + (uint64_t)v4 * 24) != -1) {
                    v3 = v6;
                    break;
                }
                v8 = v4 + 1;
                if (v6 == v8) {
                    v3 = v6;
                    v4 = v3;
                    break;
                }
                v4 = v8;
            }
        } else {
            v4 = v7;
            v3 = v7;
        }
    }
    v9 = ((char *)((void *)this)) + (uint64_t)v4 * 24;
    v10 = ((char *)(v9)) + 0x13050;
    v11 = sub_142e8a8a0(((struct s_140095400_0 *)(v10)), ((struct s_142e8a8a0_1 *)(((char *)(v1)) + 0x5058)));
    if (*(uint64_u *)v10 != 0 || *(uint64_u *)(((char *)(v9)) + 0x13058) != 0) {
        return v11;
    }
    v12 = ((char *)((void *)this)) + 0x13048;
    if (v4 == v3) {
        return ((uint64_t)(sub_143bb78f0(((struct s_140005030_32 *)(((char *)((void *)this)) + 0x13040)), ((struct s_14011cb40_33 *)(((char *)(v12)) + (uint64_t)v3 * 24)))));
    }
    for (;;) {
        v13 = v4;
        if (*(uint32_u *)(((char *)(v12)) + v13 * 24) != -1) break;
        v14 = v4 + 1;
        if (v3 == v14) {
            return ((uint64_t)(sub_143bb78f0(((struct s_140005030_32 *)(((char *)((void *)this)) + 0x13040)), ((struct s_14011cb40_33 *)(((char *)(v12)) + (uint64_t)v3 * 24)))));
        }
        v4 = v14;
    }
    v3 = v13;
    return ((uint64_t)(sub_143bb78f0(((struct s_140005030_32 *)(((char *)((void *)this)) + 0x13040)), ((struct s_14011cb40_33 *)(((char *)(v12)) + (uint64_t)v3 * 24)))));
}

void sub_1401533a0(struct s_1401533a0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v5, v7, v11, v12, v15, v16, v18, v23, v24, v27, v29, v31, v42, v44, v46;
    bool v4, v25, v28, v33, v37, v43, v48, v52;
    uint64_t v6, v8, v13, v14, v20, v21, v26, v41;
    struct s_1401533a0_32 *v9;
    struct s_1401533a0_33 *v10;
    void *v17, *v19, *v39, *v40;
    uint8_t v22;
    int64_t v30, v32, v34, v35, v36, v45, v47, v49, v50, v51;
    struct s_1454f3be0_0 *v38;
    uint8_t local_91;
    uint8_t local_90[32];
    uint8_t local_70[40];
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    *(uint32_u *)&local_90[12] = a3;
    *(ptr_u *)&local_70[32] = a2;
    *(ptr_u *)&local_90[24] = local_70;
    *(uint64_u *)&local_90[16] = 4;
    v2 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e713e8, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x71ac_32;
            local_91 = a4;
            if (v5 != 0) {
                v6 = 0;
                v7 = v5;
                do {
                    v8 = a1->f0x71b0_64 + (v6 << 3);
                    v9 = ((struct s_1401533a0_32 *)(*(ptr_u *)v8));
                    v10 = (struct s_1401533a0_33 *)v9->f0xd0_64;
                    if (v10 == NULL) {
                        v11 = 0x1ffff;
                    } else {
                        v11 = v10->f0x18_32;
                    }
                    if (v11 != v1) goto continue_b34;
                    if ((v9->f0x104_8 & 2) != 0) goto continue_b34;
                    v12 = *(uint32_u *)&local_90[20];
                    if (v12 != *(uint32_u *)&local_90[16]) {
                        v13 = v12;
                        v14 = *(uint64_u *)&local_90[24];
                    } else {
                        v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                        if (v15 < 5) {
                            v16 = v12;
                            v14 = (uint64_t)local_70;
                        } else {
                            v14 = sub_144d9c140(8, (uint64_t)v15 << 3);
                            v16 = *(uint32_u *)&local_90[20];
                        }
                        v17 = *(ptr_u *)&local_90[24];
                        if (v16 != 0) {
                            memcpy(((void *)(v14)), v17, (uint64_t)v16 << 3);
                            v17 = *(ptr_u *)&local_90[24];
                        }
                        if (((v17 == NULL) | ((void *)local_70 == v17)) == 0) {
                            sub_144d9c130(((uint64_t)(v17)));
                        }
                        *(uint64_u *)&local_90[24] = v14;
                        *(uint32_u *)&local_90[16] = v15;
                        v13 = *(uint32_u *)&local_90[20];
                    }
                    *(uint32_u *)&local_90[20] = v13 + 1;
                    *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = *(uint64_u *)v8;
                    v7 = a1->f0x71ac_32;
                continue_b34:
                    v6 = v6 + 1;
                } while (v6 < v7);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e713e8)));
            v18 = *(uint32_u *)&local_90[20];
            if (v18 != 0) {
                v19 = *(ptr_u *)&local_90[24];
                v20 = (uint64_t)v18 << 3;
                v21 = 0;
                do {
                    sub_141acefe0(a1, ((struct s_14003ef50_0 *)(*(uint64_u *)(((char *)(v19)) + v21))));
                    v21 = v21 + 8;
                } while (v20 != v21);
            }
            v22 = local_91;
            if (v22 != 0) {
                v23 = *(uint32_u *)&g_149e71418;
                for (;;) {
                    if ((v23 & 0x10000ff) == 0) {
                        v24 = atomic_cas32((uint64_t)&g_149e71418, v23, v23 | 0x1000000);
                        v25 = v23 == v24;
                        if (v23 == v24) break;
                        v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                    } else {
                        v26 = v23;
                        v27 = atomic_cas32((uint64_t)&g_149e71418, v23, v23 + 0x10000);
                        v28 = v23 == v27;
                        if (v23 != v27) {
                            v23 = v28 ? v26 : (uint64_t)v27;
                            continue;
                        }
                        v29 = ((uint32_t)*(uint64_u *)&g_149e71428 >> 7) & 0xffffff;
                        if (v29 != 0) {
                            v30 = *(uint64_u *)&g_149e71428;
                            v31 = v29;
                            for (;;) {
                                if (v30 < 4294967296) {
                                    pause();
                                    v30 = *(uint64_u *)&g_149e71428;
                                } else {
                                    v32 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                                    v33 = v30 == v32;
                                    v34 = v33 ? v30 : v32;
                                    if (v30 == v34) goto L_b56;
                                    v30 = v34;
                                }
                                if (v31 == 1) break;
                                v31 = v31 - 1;
                            }
                        }
                        v35 = *(uint64_u *)&g_149e71428;
                        do {
                            *(uint64_u *)local_90 = v35;
                            for (; v35 <= 4294967295; v35 = *(uint64_u *)local_90) {
                                if ((uint8_t)sub_140006180(&g_149e71428, 1, local_90) != 0) goto L_b56;
                            }
                            v36 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                            v37 = v35 == v36;
                            v35 = v37 ? v35 : v36;
                        } while (*(uint64_u *)local_90 != (uint64_t)v35);
                    L_b56:
                        v23 = v26;
                    }
                }
            }
            v38 = (struct s_1454f3be0_0 *)a1->f0x7b88_64;
            v39 = *(ptr_u *)&local_70[32];
            if (v38 != NULL) {
                sub_1454f3be0(v38, *(uint32_u *)v39);
            }
            local_44 = *(uint32_u *)v39;
            sub_14486a4a0(&local_44);
            sub_14211f470(*(uint32_u *)v39, *(uint32_u *)&local_90[12]);
            sub_14268d440(((struct s_1400f70b0_0 *)(&g_149e71418)), v22);
            *(uint32_u *)&local_90[20] = 0;
            v40 = *(ptr_u *)&local_90[24];
            if ((void *)local_70 != v40 && v40 != NULL) {
                sub_144d9c130(((uint64_t)(v40)));
            }
            return;
        }
        v41 = v2;
        v42 = atomic_cas32((uint64_t)&g_149e713e8, v2, v2 + 256);
        v43 = v2 == v42;
        if (v2 != v42) {
            v2 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
        if (v44 != 0) {
            v45 = *(uint64_u *)&g_149e713f0;
            v46 = v44;
            for (;;) {
                if (v45 < 4294967296) {
                    pause();
                    v45 = *(uint64_u *)&g_149e713f0;
                } else {
                    v47 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) goto L_b17;
                    v45 = v49;
                }
                if (v46 == 1) break;
                v46 = v46 - 1;
            }
        }
        v50 = *(uint64_u *)&g_149e713f0;
        do {
            *(uint64_u *)local_90 = v50;
            for (; v50 <= 4294967295; v50 = *(uint64_u *)local_90) {
                if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_90) != 0) goto L_b17;
            }
            v51 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v52 = v50 == v51;
            v50 = v52 ? v50 : v51;
        } while (*(uint64_u *)local_90 != (uint64_t)v50);
    L_b17:
        v2 = v41;
    }
}
