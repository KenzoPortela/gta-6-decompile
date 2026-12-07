#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9630.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"
#include "americas/src/sub_story/game/audio/audio_144ecf400.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf710.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/script/script_1453c7cc0.h"
#include "americas/src/sub_story/game/script/script_1453c7d00.h"
#include "americas/src/sub_story/game/audio/audio_14576b1b0.h"
#include "americas/src/sub_story/game/audio/audio_14576b240.h"

void sub_141568460(uint32_t a1)
{
    uint32_t v1, v3, v5, v9, v11, v15, v24, v32, v35;
    struct s_141568460_32 *v2;
    int32_t v4, v21, v29;
    void *v6, *v12, *v19, *v23, *v25, *v27, *v31, *v33;
    struct s_1413af8f0_0 *v7;
    int64_t v8;
    uint64_t v10, v17, v18, v20, v22, v26, v28, v30, v34, v37, v38, v39;
    struct s_141568460_34 *v13, *v14;
    struct s_144ecf6c0_0 *v16;
    struct s_141568460_33 *v36;

    v1 = *(uint32_u *)&g_14aac05e0;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14aac05d8 + ((uint64_t)(a1 % v1) << 3));
        for (;;) {
            if (v2 == NULL) break;
            if (v2->f0x0_32 != a1) goto continue_141568781;
            v3 = v2->f0xc_32;
            v4 = v3 - 1;
            if (v4 < 0) {
                v5 = v3;
            } else {
                v6 = (void *)v2 + 16;
                v7 = (void *)v2 + (uint64_t)(uint32_t)v4 * 48 + 16;
                v8 = (uint64_t)(uint32_t)v4 + 1;
                for (;;) {
                    if ((uint8_t)sub_141568800(&g_14aabc4b0, 0, v7, 1) == 0) goto continue_b28;
                    sub_144ecf6c0(v7);
                    v9 = v2->f0xc_32;
                    v10 = v9 - 1;
                    if ((uint32_t)v8 != v9) {
                        sub_1413af8f0(v7, v6 + v10 * 48);
                        v10 = v2->f0xc_32 - 1;
                    }
                    v2->f0xc_32 = v10;
                    sub_144ecf6c0(v6 + v10 * 48);
                continue_b28:
                    if (v8 > 1) {
                        v7 = (void *)v7 - 48;
                        v8 = v8 - 1;
                    } else {
                        break;
                    }
                }
                v5 = v2->f0xc_32;
            }
            if (v5 != 0) break;
            v11 = *(uint32_u *)&g_14aac05e0;
            if (v11 == 0) break;
            v12 = (void *)(*(uint64_u *)&g_14aac05d8 + ((uint64_t)(a1 % v11) << 3));
            v13 = *(ptr_u *)v12;
            if (v13 == NULL) break;
            if (v13->f0x0_32 != a1) {
                for (;;) {
                    v14 = (struct s_141568460_34 *)v13->f0x130_64;
                    if (v14 == NULL) goto break_b3;
                    if (v14->f0x0_32 == a1) {
                        v12 = (void *)v13 + 304;
                        v13 = v14;
                        break;
                    }
                    v13 = v14;
                }
            }
            *(uint64_u *)v12 = v13->f0x130_64;
            v15 = v13->f0xc_32;
            if (v15 != 0) {
                v16 = (void *)v13 + 16;
                v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
                for (;;) {
                    sub_144ecf6c0(v16);
                    v16 = (void *)v16 + 48;
                    v18 = v17 - 48;
                    if (v17 == 48) break;
                    v17 = v18;
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
            *(uint32_u *)&g_14aac05e8 = *(uint32_u *)&g_14aac05e8 - 1;
            break;
        continue_141568781:
            v2 = (struct s_141568460_32 *)v2->f0x130_64;
        }
    }
break_b3:
    v19 = *(ptr_u *)&g_14aac05f8;
    v20 = (uint64_t)*(uint32_u *)&g_14aac05f4 + 1;
    for (;;) {
        v21 = v20 - 2;
        if (v21 < 0) break;
        v20 = v20 - 1;
        v22 = (uint64_t)((uint32_t)v21 & 0x7fffffff) * 48;
        v23 = v19 + v22;
        if (*(uint32_u *)(v23 + 8) == a1) {
            if ((uint8_t)sub_141568800(&g_14aabc4b0, 1, v23, 1) == 0) break;
            sub_144ecf6c0(*(uint64_u *)&g_14aac05f8 + v22);
            v24 = *(uint32_u *)&g_14aac05f4;
            v25 = *(ptr_u *)&g_14aac05f8;
            v26 = v24 - 1;
            if (v24 != (uint32_t)v20) {
                sub_1413af8f0(v25 + v22, v25 + v26 * 48);
                v26 = *(uint32_u *)&g_14aac05f4 - 1;
                v25 = *(ptr_u *)&g_14aac05f8;
            }
            *(uint32_u *)&g_14aac05f4 = v26;
            sub_144ecf6c0(v25 + v26 * 48);
            break;
        }
    }
    v27 = *(ptr_u *)&g_14aac0608;
    v28 = (uint64_t)*(uint32_u *)&g_14aac0604 + 1;
    for (;;) {
        v29 = v28 - 2;
        if (v29 < 0) break;
        v28 = v28 - 1;
        v30 = (uint64_t)((uint32_t)v29 & 0x7fffffff) * 48;
        v31 = v27 + v30;
        if (*(uint32_u *)(v31 + 8) == a1) {
            if ((uint8_t)sub_141568800(&g_14aabc4b0, 1, v31, 1) == 0) break;
            sub_144ecf6c0(*(uint64_u *)&g_14aac0608 + v30);
            v32 = *(uint32_u *)&g_14aac0604;
            v33 = *(ptr_u *)&g_14aac0608;
            v34 = v32 - 1;
            if (v32 != (uint32_t)v28) {
                sub_1413af8f0(v33 + v30, v33 + v34 * 48);
                v34 = *(uint32_u *)&g_14aac0604 - 1;
                v33 = *(ptr_u *)&g_14aac0608;
            }
            *(uint32_u *)&g_14aac0604 = v34;
            sub_144ecf6c0(v33 + v34 * 48);
            break;
        }
    }
    v35 = *(uint32_u *)&g_14aabc4c4;
    if (v35 == 0) {
        return;
    }
    v36 = (struct s_141568460_33 *)g_14aabc4d0;
    v37 = 0;
    while (v36->f0x30_32 != a1) {
        v37 = v37 + 1;
        if (v35 == v37) {
            return;
        }
        v36 = (void *)v36 + 80;
    }
    sub_145115970(v36);
    v38 = *(uint32_u *)&g_14aabc4c4 - 1;
    if (v37 != v38) {
        sub_141569020(v36, g_14aabc4d0 + v38 * 80);
        v37 = *(uint32_u *)&g_14aabc4c4 - 1;
        v38 = v37;
    }
    *(uint32_u *)&g_14aabc4c4 = v38;
    v39 = v37 * 80;
    sub_145115970(g_14aabc4d0 + v39);
    sub_1451159a0((void *)&g_14aabc4e0 + v39); return;
}

int32_t sub_141568800(struct s_141568800_0 *a1, uint32_t a2, struct s_141568800_2 *a3, uint8_t a4)
{
    struct s_141568800_32 *v1;
    uint32_t v2, v5, v7, v13, v15, v16, v18, v20;
    uint64_t v3, v12, v19;
    void *v4, *v21, *v22;
    struct s_141568800_34 *v6;
    int32_t v8;
    struct s_1453c7d00_0 *v9;
    struct s_141568ba0_0 *v10;
    struct s_141568ba0_0 *v11;
    struct s_145271670_0 *v14;
    struct s_141568800_33 *v17;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    local_44 = 0;
    v1 = (struct s_141568800_32 *)sub_14082d490(a1, a2, &local_44);
    v2 = local_44;
    if (v2 == 0) {
        if (a4 == 0) {
            return 0;
        }
        return sub_141568d80(a1, a3);
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)v1 + 48;
        if ((uint8_t)sub_1451158d0(v4, a3) != 0) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            if (a4 == 0) {
                return 0;
            }
            return sub_141568d80(a1, a3);
        }
        v1 = (void *)v1 + 128;
    }
    if (a3->f0x18_32 == 8) {
        sub_141568d80(a1, a3);
    }
    local_61 = a4;
    if (a2 == 2) {
        v5 = v1->f0x58_32;
        v3 = v1->f0x50_32;
        local_60 = v1->f0x54_32;
        if ((int32_t)v5 >= 0) {
            v6 = *(ptr_u *)&g_14a924088;
            if (v6->f0x14_32 > v5) {
                local_50 = (int64_t)(int32_t)v5 * 2080 + v6->f0x18_64;
                goto L_141568aa1;
            }
        }
        local_50 = 0;
    L_141568aa1:
        local_58 = 0;
        v7 = v5;
        v8 = 0xffffffff;
    } else {
        v7 = (int16_t)sub_144de76f0(&g_14aa341a0, a2, 0);
        v9 = (struct s_1453c7d00_0 *)((void * (*)(FD_ANYARGS))sub_1453c7cc0)(a2, 0, 0);
        local_50 = (uint64_t)v9;
        local_60 = (uint32_t)sub_1453c7d00(v9, (uint32_t)v3);
        v8 = (int16_t)sub_144de76f0(&g_14aa341a0, a2, 1);
        local_58 = sub_1453c7cc0(a2, 1);
    }
    if (v1->f0x7d_8 != 1) {
        v10 = NULL;
    } else {
        v10 = (struct s_141568ba0_0 *)sub_144ecf620(a1, v7, (uint32_t)v3, local_60);
    }
    local_5c = v8;
    if (v8 > -1 && v1->f0x7d_8 == 1) {
        v11 = (struct s_141568ba0_0 *)sub_144ecf620(a1, local_5c, (uint32_t)v3, local_60);
    } else {
        v11 = NULL;
    }
    if (v10 == NULL || (uint64_t)v10 != a3->f0x0_64 || (v11 != NULL && (void *)v11 != v10)) {
        sub_141568b60(v1);
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    v12 = sub_141568ba0(v10, local_50, v7, (uint32_t)v3, local_60);
    v13 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v12 == 0) {
        return v13;
    }
    v14 = (struct s_145271670_0 *)local_58;
    if (v14 != NULL && v11 != NULL) {
        if ((uint8_t)sub_141568ba0(v11, v14, local_5c, (uint32_t)v3, local_60) == 0) {
            return v13;
        }
    }
    if (local_61 == 0) {
        v15 = a1->f0x40e8_32;
        v16 = v1->f0x38_32;
        if (v15 != 0) {
            v17 = *(ptr_u *)(a1->f0x40e0_64 + ((uint64_t)(v16 % v15) << 3));
            for (; v17 != NULL; v17 = v17->f0x18_64) {
                if (v16 != v17->f0x0_32) continue;
                v18 = v17->f0xc_32;
                if (v18 != v17->f0x8_32) {
                    v19 = v18;
                } else {
                    v20 = v18 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1413af600)((void *)v17 + 8, (v18 > 1 ? v20 : 1) + v18, (uint8_t)v20);
                    v19 = v17->f0xc_32;
                }
                v21 = (void *)v17->f0x10_64;
                v17->f0xc_32 = v19 + 1;
                if (v21 == NULL) {
                    sub_141568b60(v1);
                    return v13;
                }
                v22 = v21 + (uint64_t)(uint32_t)v19 * 48;
                *(uint64_u *)(v22 + 8) = 0xfffffffffffcffff;
                *(uint32_u *)(v22 + 16) = 0xffffffff;
                *(uint64_u *)(v22 + 32) = 0xffffffffffffffff;
                *(uint32_u *)(v22 + 40) = 0xffffffff;
                sub_144ecf790(v22, v4);
                sub_141568b60(v1);
                return v13;
            }
        }
        local_48 = v16;
        sub_14576b1b0(sub_14576b240((void *)a1 + 0x40e0, &local_48) + 8, v4);
    } else {
        sub_141568f60(v10, v4);
    }
    sub_141568b60(v1);
    return v13;
}

void sub_141568b60(struct s_141568b60_0 *a1)
{
    sub_1451159a0(a1);
    a1->f0x70_64 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    sub_144ecf6c0((void *)a1 + 48);
    a1->f0x7b_32 = 0;
    a1->f0x78_32 = 0;
    return;
}

int8_t sub_141568ba0(struct s_141568ba0_0 *a1, struct s_145271670_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_141568ba0_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_88[28];
    uint8_t local_68[44];

    *(uint64_u *)&local_68[8] = 0xfffffffffffcffff;
    *(uint32_u *)&local_68[16] = 0xffffffff;
    *(uint64_u *)&local_68[32] = 0xffffffffffffffff;
    *(uint32_u *)&local_68[40] = 0xffffffff;
    sub_144ecf6c0(local_68);
    v1 = (struct s_141568ba0_32 *)sub_14079a670(a1->f0x2018_64, a1->f0x2038_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a5;
    if ((uint8_t)sub_144ecf710(a1, a3, a4, v2, local_68) == 0 || v1->f0x20_32 != 5) {
        return 0;
    }
    if (a2 != NULL) {
        *(uint64_u *)&local_88[16] = 0;
        *(uint64_u *)local_88 = 0x57808000000;
        *(uint32_u *)&local_88[24] = 0;
        sub_145271670(a2, (uint8_t)v2, local_88);
        v3 = *(ptr_u *)&local_88[16];
        if (v3 != NULL) {
            VCALL(v3, 2)(v3);
        }
    }
    sub_141568ca0(a1, a3, a4, v2);
    return 1;
}

void sub_141568ca0(struct s_141568ca0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6;
    void *v2, *v3, *v5, *v7, *v8;
    uint64_t v4, v9;
    struct s_1409519a0_0 *v10;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (void *)a1 + 68;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(v3 - 4) != a2 || *(uint32_u *)(v3 - 8) != a3 || *(uint32_u *)v3 != a4) goto continue_141568ccf;
            v5 = v3 - 60;
            v6 = v1 - 1;
            v7 = v3 - 12;
            *(uint64_u *)v7 = 0xffffffff;
            *(uint64_u *)(v7 + 8) = 0xffffffffffffffff;
            if (v6 != (uint32_t)v4) {
                v8 = v2 + ((uint64_t)v6 << 6);
                sub_1413af8f0(v5, v8);
                *(uint128_u *)v7 = *(uint128_u *)(v8 + 48);
                v9 = a1->f0x4_32 - 1;
                v4 = v9;
            } else {
                v9 = v6;
            }
            a1->f0x4_32 = v4;
            sub_144ecf6c0(v2 + (v9 << 6));
            if (a1->f0x4_32 != 0) break;
            goto L_b9;
        continue_141568ccf:
            v4 = v4 + 1;
            if (v1 == v4) break;
            v3 = v3 + 64;
        }
        return;
    }
L_b9:
    v10 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 8224);
    if (v10 != NULL) {
        sub_1409519a0(v10, 1, 0x7585d45d);
    }
    sub_1412a9630(a1); return;
}

int32_t sub_141568d80(struct s_141568d80_0 *a1, struct s_141568d80_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v12, v19;
    struct s_141568d80_32 *v3;
    uint64_t v7, v8, v10, v13, v14, v20;
    struct s_141568f60_0 *v9;
    void *v11, *v15;
    struct s_141568d80_33 *v16, *v17;
    struct s_144ecf6c0_0 *v18;

    v1 = a1->f0x40e8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x8_32;
    v3 = *(ptr_u *)(a1->f0x40e0_64 + ((uint64_t)(v2 % v1) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v2 != v3->f0x0_32) {
        v3 = (struct s_141568d80_32 *)v3->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if (v3->f0xc_32 == 0) {
        v4 = v1;
        v5 = v2;
        v6 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        for (;;) {
            if ((uint8_t)sub_1451158d0(v3->f0x10_64 + v7, a2) == 0) goto continue_141568def;
            v9 = (struct s_141568f60_0 *)a2->f0x0_64;
            if (v9 == NULL) {
                v6 = 0;
            } else {
                v6 = (uint32_t)sub_141568f60(v9, a2);
            }
            v10 = v8 * 48;
            sub_144ecf6c0(v3->f0x10_64 + v10);
            v11 = (void *)v3->f0x10_64;
            v12 = v3->f0xc_32 - 1;
            if (v12 == (uint32_t)v8) {
                v13 = v12;
            } else {
                sub_1413af8f0(v11 + v10, v11 + (uint64_t)v12 * 48);
                v13 = v3->f0xc_32 - 1;
                v8 = v13;
                v11 = (void *)v3->f0x10_64;
            }
            v3->f0xc_32 = v8;
            sub_144ecf6c0(v11 + v13 * 48);
            v14 = v3->f0xc_32;
            break;
        continue_141568def:
            v14 = v3->f0xc_32;
            v8 = v8 + 1;
            if (v8 >= v14) {
                v6 = 0;
                break;
            }
            v7 = v7 + 48;
        }
        if ((uint32_t)v14 != 0) {
            return v6;
        }
        v4 = a1->f0x40e8_32;
        v5 = a2->f0x8_32;
    }
    if (v4 == 0) {
        return v6;
    }
    v15 = (void *)(a1->f0x40e0_64 + ((uint64_t)(v5 % v4) << 3));
    v16 = *(ptr_u *)v15;
    if (v16 == NULL) {
        return v6;
    }
    if (v5 != v16->f0x0_32) {
        for (;;) {
            v17 = (struct s_141568d80_33 *)v16->f0x18_64;
            if (v17 == NULL) {
                return v6;
            }
            if (v5 != v17->f0x0_32) {
                v16 = v17;
            } else {
                break;
            }
        }
        v15 = (void *)v16 + 24;
        v16 = v17;
    }
    *(uint64_u *)v15 = v16->f0x18_64;
    v18 = (struct s_144ecf6c0_0 *)v16->f0x10_64;
    v19 = v16->f0xc_32;
    if (v19 != 0) {
        v20 = ((uint64_t)v19 << 4) + ((uint64_t)v19 << 5);
        do {
            sub_144ecf6c0(v18);
            v18 = (void *)v18 + 48;
            v20 = v20 - 48;
        } while (v20 != 0);
        v18 = (struct s_144ecf6c0_0 *)v16->f0x10_64;
    }
    v16->f0xc_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(v18);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 32);
    a1->f0x40f0_32 = a1->f0x40f0_32 - 1;
    return v6;
}

int8_t sub_141568f60(struct s_141568f60_0 *a1, struct s_1451158d0_1 *a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint32_t v5;

    if (a1->f0x200c_32 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_1451158d0(a1->f0x2010_64 + v1, a2) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x200c_32) {
            return 0;
        }
        v1 = v1 + 48;
    }
    v3 = v2 * 48;
    sub_144ecf6c0(a1->f0x2010_64 + v3);
    v4 = (void *)a1->f0x2010_64;
    v5 = a1->f0x200c_32 - 1;
    if (v5 == (uint32_t)v2) {
        v6 = v5;
    } else {
        sub_1413af8f0(v4 + v3, v4 + (uint64_t)v5 * 48);
        v6 = a1->f0x200c_32 - 1;
        v2 = v6;
        v4 = (void *)a1->f0x2010_64;
    }
    a1->f0x200c_32 = v2;
    sub_144ecf6c0(v4 + v6 * 48);
    return 1;
}

struct s_141569020_0 *sub_141569020(struct s_141569020_0 *a1, struct s_141569020_1 *a2)
{
    if ((void *)a1 != a2) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        sub_145115a00((void *)a1 + 16, (void *)a2 + 16);
        a1->f0x40_64 = a2->f0x40_64;
        sub_145115970(a2);
    }
    return a1;
}
