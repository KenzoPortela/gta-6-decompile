#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cfaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140310c00.h"
#include "americas/src/sub_story/game/peds/peds_1407c3470.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/audio/audio_1408f6ad0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c53c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d02f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a2e50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2990.h"

void sub_1451cfaa0(struct s_1451cfaa0_0 *a1, struct s_1451cfaa0_1 *a2)
{
    uint32_t v1, v6, v9, v10, v13, v16, v17, v20, v21, v22, v23, v26, v27, v30, v31, v41, v42;
    struct s_145454950_0 *v2;
    uint64_t v3, v7, v11, v12, v14, v18, v24, v28, v37, v38, v40, v48;
    void *v4, *v5, *v34, *v43, *v44, *v45;
    struct s_1451cfaa0_33 *v8;
    struct s_1451cfaa0_36 *v15;
    struct s_1451cfaa0_37 *v19;
    struct s_1451cfaa0_34 *v25;
    struct s_1451cfaa0_35 *v29;
    struct s_140310c00_0 *v32;
    int32_t v33;
    int64_t v35, v36;
    struct s_140310c00_1 *v39;
    struct s_1451cfaa0_39 *v46;
    struct s_1408b0940_0 *v47;
    struct s_1451cfaa0_43 *v49;
    uint8_t local_1a8[48];
    uint8_t local_174[20];
    uint8_t local_160[32];

    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_174[12] = a2;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1);
    *(uint64_u *)&local_160[24] = 32;
    *(ptr_u *)&local_174[4] = v2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_145454950(v2, local_160);
        v4 = *(ptr_u *)&local_160[8];
        v5 = *(ptr_u *)&local_160[16];
        if (v4 == v5) {
            v3 = 0;
        } else {
            for (;;) {
                v6 = *(uint32_u *)v4;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 != 0x1ffff) {
                    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                            v10 = v8->f0x30_32;
                            if ((v9 & v10) == v10) {
                                v11 = v8->f0x0_64;
                                if (v11 != 0) {
                                    *(ptr_u *)local_160 = v4;
                                    v3 = 0;
                                    v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                                    for (;;) {
                                        if (__builtin_expect(!!((uint32_t)v3 == 32), 1)) {
                                            v3 = 32;
                                            goto break_b27;
                                        }
                                        if (__builtin_expect(!!((uint8_t)sub_1451cfff0(a1, v12) != 0), 0)) {
                                            v4 = v4 + 4;
                                            for (;;) {
                                                if (v4 == v5) goto break_b27;
                                                v13 = *(uint32_u *)v4;
                                                v14 = (uint64_t)v13 & 0x1ffff;
                                                if (v14 != 0x1ffff) {
                                                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                                                    if (v15 != NULL) {
                                                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                                        if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                                                            v17 = v15->f0x30_32;
                                                            if ((v16 & v17) != v17) {
                                                                v18 = 0;
                                                                goto continue_b49;
                                                            }
                                                            v18 = v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                                                            goto continue_b49;
                                                        }
                                                    }
                                                }
                                                v18 = 0;
                                            continue_b49:
                                                if (v18 != 0) {
                                                    if ((uint32_t)v14 == 0x1ffff) goto break_b27;
                                                    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                                                    if (v19 == NULL) goto break_b27;
                                                    v20 = *(uint32_u *)(v19->f0x28_64 + (v14 << 2));
                                                    if (((v20 >> 17) & 0x3ff) != v13 >> 22) goto break_b27;
                                                    v21 = v19->f0x30_32;
                                                    if ((v20 & v21) != v21) goto break_b27;
                                                    v12 = v19->f0x8_32 * (uint32_t)v14 + v19->f0x0_64;
                                                    break;
                                                }
                                                v4 = v4 + 4;
                                            }
                                        } else {
                                            v22 = v3 + 1;
                                            *(uint32_u *)&local_160[28] = v22;
                                            *(uint64_u *)(local_1a8 + ((uint64_t)(uint32_t)v3 << 3) + 104) = v12;
                                            v4 = v4 + 4;
                                            for (;;) {
                                                if (__builtin_expect(!!(v4 == v5), 1)) {
                                                    v3 = v22;
                                                    goto break_b27;
                                                }
                                                v23 = *(uint32_u *)v4;
                                                v24 = (uint64_t)v23 & 0x1ffff;
                                                if (v24 != 0x1ffff) {
                                                    v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                                                    if (v25 != NULL) {
                                                        v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                                                        if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                                                            v27 = v25->f0x30_32;
                                                            if ((v26 & v27) != v27) {
                                                                v28 = 0;
                                                                goto continue_b18;
                                                            }
                                                            v28 = v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64;
                                                            goto continue_b18;
                                                        }
                                                    }
                                                }
                                                v28 = 0;
                                            continue_b18:
                                                if (v28 == 0) {
                                                    v4 = v4 + 4;
                                                } else {
                                                    break;
                                                }
                                            }
                                            if ((uint32_t)v24 == 0x1ffff) {
                                                v3 = v22;
                                                goto break_b27;
                                            }
                                            v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                                            if (v29 == NULL) {
                                                v3 = v22;
                                                goto break_b27;
                                            }
                                            v30 = *(uint32_u *)(v29->f0x28_64 + (v24 << 2));
                                            if (((v30 >> 17) & 0x3ff) != v23 >> 22) {
                                                v3 = v22;
                                                goto break_b27;
                                            }
                                            v31 = v29->f0x30_32;
                                            if ((v30 & v31) != v31) {
                                                v3 = v22;
                                                goto break_b27;
                                            }
                                            v12 = v29->f0x8_32 * (uint32_t)v24 + v29->f0x0_64;
                                            v3 = v22;
                                        }
                                        if (v12 == 0) goto break_b27;
                                    }
                                }
                            }
                        }
                    }
                }
                v4 = v4 + 4;
                if (v4 == v5) {
                    v3 = 0;
                    break;
                }
            }
        }
    }
break_b27:
    v32 = *(ptr_u *)&local_174[12];
    v33 = a1->f0x4_32 - 1;
    if (v33 > -1) {
        v34 = (void *)a1 + (uint64_t)(uint32_t)v33 * 24 + 25;
        v35 = (uint64_t)(uint32_t)v33 + 1;
        for (;;) {
            if (*(uint8_t *)v34 != 1) {
                sub_1456b2990(a1, v34 - 17);
            } else if (*(uint8_t *)(v34 - 1) == 0) {
                sub_1456b2990(a1, v34 - 17);
            } else {
                *(uint8_t *)v34 = 0;
            }
            v34 = v34 - 24;
            v36 = v35 - 1;
            if (v35 < 2) break;
            v35 = v36;
        }
    }
    if (*(uint64_u *)&local_174[4] == 0) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)v3 == 0), 1)) {
        return;
    }
    v37 = (uint64_t)(uint32_t)v3 << 3;
    v38 = 0;
    do {
        if (a1->f0x4_32 == a1->f0x0_32) break;
        v39 = *(ptr_u *)(local_1a8 + v38 + 104);
        if ((uint8_t)sub_1451d0050(a1, v32, v39, local_160, local_174) == 0) goto continue_b33;
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v41 = a1->f0x4_32;
        v42 = v41 + 1;
        a1->f0x4_32 = v42;
        v43 = (void *)a1 + (uint64_t)v41 * 24;
        v44 = v43 + 8;
        *(uint64_u *)v44 = 0;
        v45 = v43 + 16;
        *(uint64_u *)v45 = 0xffffffff00000000;
        *(uint16_u *)(v43 + 24) = 257;
        v46 = (struct s_1451cfaa0_39 *)((void * (*)(FD_ANYARGS))sub_141551060)((uint8_t)v42);
        if (v46 != NULL) {
            v46->f0x0_64 = 0xffffffffffffffff;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                *(ptr_u *)&local_1a8[40] = v46;
                sub_1455db994();
                v46 = *(ptr_u *)&local_1a8[40];
            }
            if (*(uint64_u *)v40 == 0) {
                v46->f0x8_32 = 0;
            }
            v46->f0xc_64 = 0x1ffff0001ffff;
            v46->f0x14_32 = 0x1ffff;
            v46->f0x18_8 = v46->f0x18_8 & 0xfc;
        }
        *(ptr_u *)v44 = v46;
        sub_1452a2e50(v46, 9);
        v47 = *(ptr_u *)v44;
        if (__builtin_expect(!!(v47 == NULL), 0)) {
            v48 = sub_141551060();
            *(uint64_u *)&local_1a8[40] = v48;
            if (__builtin_expect(!!(v48 != 0), 0)) {
                *(uint64_u *)*(uint64_u *)&local_1a8[40] = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v40 == 0) {
                    *(uint32_u *)(*(uint64_u *)&local_1a8[40] + 8) = 0;
                }
                v49 = *(ptr_u *)&local_1a8[40];
                v49->f0xc_64 = 0x1ffff0001ffff;
                v49->f0x14_32 = 0x1ffff;
                v49->f0x18_8 = v49->f0x18_8 & 0xfc;
            }
            v47 = *(ptr_u *)&local_1a8[40];
            *(ptr_u *)v44 = v47;
        }
        sub_1408b0940(v47, v39, *(uint64_u *)&local_174[4], 1);
        v32 = *(ptr_u *)&local_174[12];
        *(uint32_u *)v45 = *(uint32_u *)local_160;
        *(uint32_u *)(v43 + 20) = *(uint32_u *)local_174;
    continue_b33:
        v38 = v38 + 8;
    } while (v37 != v38);
    return;
}

int8_t sub_1451cfff0(struct s_1451cfff0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_1451cfff0_32 *v2;
    uint64_t v3, v5;
    struct s_14534beb0_0 *v4;
    uint8_t v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 8;
        v3 = 0;
        for (;;) {
            v4 = (struct s_14534beb0_0 *)v2->f0x0_64;
            if (v4 != NULL) {
                v5 = sub_1401eddf0(v4);
                if (v5 == a2) {
                    v2->f0x11_8 = 1;
                    v6 = 1;
                    break;
                }
            }
            v3 = v3 + 1;
            v2 = (void *)v2 + 24;
            if (v3 >= v1) {
                v6 = 0;
                break;
            }
        }
    } else {
        v6 = 0;
    }
    return v6;
}

int32_t sub_1451d0050(void *a1, struct s_140310c00_0 *a2, struct s_140310c00_1 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    v2 = sub_144fc0450(a2);
    v3 = sub_144fc00c0(a3);
    if (v2 != 0) {
        if ((uint32_t)v3 <= 299) {
            *(uint32_u *)a4 = *(uint8_t *)(v2 + (uint32_t)v3 + 20);
        }
    }
    *(uint32_u *)v1 = (uint32_t)sub_144fc0140(a2, a3);
    if (__builtin_expect(!!((uint8_t)sub_1451d0140(a2, a3) != 0), 0)) {
        v4 = *(uint32_u *)v1;
        v5 = *(uint32_u *)a4;
        if ((uint8_t)sub_1451d0110(a1, v5, v4) != 0) {
            return sub_140310c00(a2, a3, v5, v4);
        }
    }
    return 0;
}

int8_t sub_1451d0110(void *a1, int32_t a2, uint32_t a3)
{
    return *(uint8_t *)(a3 < 4 ? (uint64_t)a1 + a3 + 782 : (uint64_t)a1 + a2 + 776);
}

int8_t sub_1451d0140(struct s_1451d0140_0 *a1, struct s_1451d0140_1 *a2)
{
    struct s_1451d0140_32 *v1;
    struct s_1451d02f0_0 *v2;
    uint32_t v3;
    struct s_1451d0140_33 *v4;
    int32_t v5;
    uint64_t v6, v7;

    v1 = (struct s_1451d0140_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x11_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f4e390(a2, 2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e23920(a2->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1451d02f0_0 *)sub_144fdf400(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1451d02f0(v2, a2) == 0) {
            v3 = a1->f0x9c_32;
            if (__builtin_expect(!!(sub_1451d0230(v3, a2) != 0), 0)) {
                v4 = (struct s_1451d0140_33 *)sub_144da10f0(v3);
                if (v4 != NULL && (v4->f0x3c2_8 & 4) != 0) {
                    v5 = v4->f0x3b8_32;
                    if (v5 >= 1) {
                        v6 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 850) << 16 == 0x1920000) {
                                return 0;
                            }
                            v6 = v6 + 1;
                        } while ((uint64_t)v5 != v6);
                    }
                }
            }
        }
    }
    v7 = sub_144da28f0(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        if ((uint8_t)sub_144f862f0() != 0) {
            return 0;
        }
        v7 = sub_144f862d0();
        if ((uint8_t)v7 != 0) {
            return 0;
        }
    }
    return 1;
}
