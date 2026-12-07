#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144513750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/text/text_1412e5b00.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/audio/audio_141422a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4a40.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/system/system_1416f7d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14186a560.h"
#include "americas/src/sub_story/game/network/network_14186db90.h"
#include "americas/src/sub_story/game/text/text_141895060.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef380.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf90c0.h"
#include "americas/src/sub_story/game/text/text_141fbbc40.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffca00.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/task/ai_1436cc3e0.h"
#include "americas/src/sub_story/game/network/network_1436cc630.h"
#include "americas/src/sub_story/game/network/network_1436cd600.h"
#include "americas/src/sub_story/game/network/network_1436cd6e0.h"
#include "americas/src/sub_story/game/network/network_1436cd850.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436e7620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed7c0.h"
#include "americas/src/sub_story/game/task/ai_145a63f50.h"
#include "americas/src/sub_story/game/physics/physics_145d73400.h"
#include "americas/src/sub_story/game/task/ai_145ee37b0.h"

int32_t sub_144513750(uint32_t a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1, v2, v4;
    uint32_t v3;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    local_50 = 0;
    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_u *)a3;
    local_48 = *(uint128_t *)a2;
    return sub_1445137e0(&local_50, a1, &local_48, ((struct s_14007c4d0_32 *)(&local_38)), ((uint64_t)(&local_28)), v1, v2, v3, v4);
}

int32_t sub_1445137e0(void *a1, uint32_t a2, void *a3, struct s_1445137e0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    uint128_t v1;
    uint8_t v2, v7, v8;
    struct s_14096b6e0_1 *v3;
    struct s_1445137e0_32 *v4;
    uint32_t v5, v14, v15;
    void *v6;
    uint64_t v9, v10, v11, v12;
    struct s_140d24360_0 *v13;
    struct s_1445137e0_33 *v16;
    uint8_t local_108[21];
    uint8_t local_f0[32];
    uint8_t local_c8[21];
    uint8_t local_b0[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)a1 = 0;
    if (a2 == 0) {
        return 0;
    }
    if (a4->f0x0_32 == 0 && a4->f0x4_32 == 0 && a4->f0x8_32 == 0 && a4->f0xc_32 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1436e7620(a2) != 0) {
        return 0;
    }
    v1 = *(uint128_u *)a4;
    v2 = a7;
    if (v1 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
            return 0;
        }
        local_88 = *(uint128_t *)a3;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_108)), &local_88);
    } else {
        *(uint64_u *)local_108 = v1;
        *(uint64_u *)&local_108[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            return 0;
        }
        v3 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_108)));
        if (v3 == NULL) {
            v4 = ((struct class_1464de9c0 *)(*(ptr_u *)a1));
            goto L_b27;
        }
        v5 = a8;
        v6 = (void *)a5;
        sub_145071840(((struct s_1400ff690_0 *)(local_108)));
        v7 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7;
        if (v5 == 0) {
            if (v7 != 7) {
                v8 = a6;
                local_78 = *(uint128_t *)v6;
                sub_145430d40(((struct s_1400ff690_0 *)(local_c8)), v3, &local_78, v8);
                v9 = (uint64_t)local_c8;
            } else {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_c8)), v3);
                v9 = (uint64_t)local_c8;
            }
            v10 = *(uint64_u *)(v9 + 13);
            *(uint128_t *)local_108 = *(uint128_t *)v9;
            *(uint64_u *)&local_108[13] = v10;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_b0)));
            *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_b0[24];
        } else {
            if (v7 != 7) {
                local_58 = *(uint128_t *)v6;
                v11 = (uint64_t)&local_58;
            } else {
                local_68 = 0;
                v11 = (uint64_t)&local_68;
            }
            sub_141fd3110(((struct s_1400ff690_0 *)(local_c8)), v3, v5, ((void *)(v11)));
            v12 = *(uint64_u *)&local_c8[13];
            *(uint128_t *)local_108 = *(uint128_t *)local_c8;
            *(uint64_u *)&local_108[13] = v12;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_b0)));
            *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_b0[24];
        }
        *(uint8_t *)&local_108[20] = (*(uint8_t *)&local_108[20] & 0xfe) | a9;
    }
    v13 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    if (v2 == 0) {
        v4 = (struct s_1445137e0_32 *)sub_140c87100(v13, a2, ((struct s_1404e9720_34 *)(local_108)));
    } else {
        v4 = (struct s_1445137e0_32 *)sub_140417e80(v13, a2, ((struct s_1404e9720_34 *)(local_108)));
    }
    *(ptr_u *)a1 = v4;
L_b27:
    if (v4 == NULL) {
        v14 = 0;
    } else if ((v4->f0xd2_8 & 0x40) != 0) {
        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v4, 0);
        v14 = 0;
    } else {
        v4->f0x88_8 = v4->f0x88_8 | 1;
        ((struct class_146309740 *)((struct class_146309740 *)local_108))->ctor(v4);
        v15 = (uint32_t)sub_140d3b910(sub_140a54d90(), local_108);
        *(uint32_u *)(*(uint64_u *)a1 + 584) = v15;
        sub_144f61e80(local_c8);
        v16 = (struct s_1445137e0_33 *)sub_144f61f30(*(uint32_u *)local_c8);
        *(uint32_u *)(*(uint64_u *)a1 + 588) = v16->f0x2b8_32;
        v14 = v15;
    }
    return v14;
}

int32_t sub_144513ad0(struct s_144513ad0_0 *a1)
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3, v10;
    struct s_141aef2b0_0 *v4;
    uint8_t v6, v8, v9;
    struct s_1459ed7c0_0 *v11;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_68 = 0;
    v1 = a1->f0x48_32;
    if (v1 == 0) {
        v2 = a1->f0x44_32;
        if (v2 == 0) {
            v3 = 0;
            v4 = NULL;
        } else {
            v4 = (struct s_141aef2b0_0 *)sub_141aef380(v2);
            if (v4 == NULL) {
                v3 = 0;
                v4 = NULL;
            } else {
                sub_1436d2fa0(v4, &local_5c);
                v5 = local_5c;
                a1->f0x48_32 = v5;
                v3 = v5;
            }
        }
    } else {
        v3 = v1;
        v4 = NULL;
    }
    v6 = a1->f0x38_8;
    v7 = a1->f0x34_32;
    v8 = a1->f0x31_8;
    v9 = a1->f0x30_8;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_48 = *(uint128_u *)(((char *)((void *)a1)) + 16);
    local_58 = *(uint128_t *)a1;
    v10 = sub_1445137e0(&local_68, v3, &local_58, ((struct s_14007c4d0_32 *)(&local_48)), ((uint64_t)(&local_38)), v9, v8, v7, v6);
    v11 = (struct s_1459ed7c0_0 *)local_68;
    if (v4 != NULL) {
        sub_144513bd0(v11, v4);
    }
    sub_1459ed7c0(v11, ((struct s_1459ed7c0_1 *)(((char *)((void *)a1)) + 64)));
    return v10;
}

void sub_144513bd0(void *a1, struct s_141aef2b0_0 *a2)
{
    uint32_t v1, v4, v7, v8, v10;
    struct class_146625a20 *v2;
    struct s_14186a560_0 *v3;
    void *v5;
    uint64_t v6, v12;
    struct class_146625ab0 *v9;
    struct s_14186a560_0 *v11;
    uint8_t local_60[36];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    *(uint32_u *)local_60 = 0;
    *(uint128_u *)&local_60[8] = 0;
    *(uint128_u *)&local_60[20] = 0;
    sub_141aef2b0(a2, ((struct s_141aef2b0_1 *)(local_60)));
    v1 = *(uint32_u *)&local_60[24];
    if (v1 != 0) {
        v2 = (struct class_146625a20 *)sub_144f97130(16);
        *(uint128_t *)v2 = 0;
        v2->vt = ((struct class_146625a20_vtbl *)((void *)&g_146625a20));
        v3 = ((struct s_14186a560_0 *)(*(ptr_u *)&g_14a9b3e18));
        v2->f0x8_32 = v1;
        sub_14186a560(v3, a1, v2);
    }
    v4 = *(uint32_u *)&local_60[12];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_60[16];
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v5)) + (v6 << 2));
            if (v7 != 0) {
                sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), a1, v7, 0);
            }
            v6 = v6 + 1;
        } while (v6 < v4);
    }
    v8 = *(uint32_u *)&local_60[28];
    if (v8 != 0) {
        v9 = (struct class_146625ab0 *)sub_144f97130(24);
        v10 = *(uint32_u *)&local_60[32];
        v9->f0x10_64 = 0;
        v9->vt = ((struct class_146625ab0_vtbl *)((void *)&g_146625ab0));
        v11 = ((struct s_14186a560_0 *)(*(ptr_u *)&g_14a9b3e18));
        v9->f0xc_32 = v8;
        v9->f0x8_32 = v10;
        sub_14186a560(v11, a1, v9);
    }
    v12 = *(uint64_u *)&local_60[16];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}

void sub_144513cf0(uint32_t a1, void *a2)
{
    struct s_1436cf270_0 *v1;
    uint64_t local_38;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = (struct s_1436cf270_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        sub_1416f5ee0(((struct s_14005d3e0_1 *)(local_24)));
        local_38 = *(uint64_u *)a2;
        sub_1416f5f00(((struct s_14005d3e0_1 *)(local_24)), &local_38);
        sub_14139b400(((struct s_14139b400_0 *)(local_30)), ((struct s_14139b230_0 *)(local_24)));
        sub_1436cf270(v1, ((struct s_14139b230_0 *)(local_30)));
        sub_14139b230(((struct s_14139b230_0 *)(local_24)));
    }
    return;
}

void sub_144513d60(uint32_t a1, void *a2)
{
    struct s_1436cf120_0 *v1;
    uint64_t local_38;
    uint8_t local_30[12];
    uint8_t local_24[12];

    v1 = (struct s_1436cf120_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        sub_1416f5ee0(((struct s_14005d3e0_1 *)(local_24)));
        local_38 = *(uint64_u *)a2;
        sub_1416f5f00(((struct s_14005d3e0_1 *)(local_24)), &local_38);
        sub_14139b400(((struct s_14139b400_0 *)(local_30)), ((struct s_14139b230_0 *)(local_24)));
        sub_1436cf120(v1, ((struct s_14139b230_0 *)(local_30)));
        sub_14139b230(((struct s_14139b230_0 *)(local_24)));
    }
    return;
}

int32_t sub_144513dd0(uint32_t a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v4, v5;
    uint32_t v3;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    local_60 = 0;
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_u *)a3;
    local_58 = *(uint128_t *)a2;
    return sub_144513e70(&local_60, a1, &local_58, &local_48, ((uint64_t)(&local_38)), v1, v2, v3, v4, v5);
}

int32_t sub_144513e70(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    uint128_t v1;
    uint8_t v2, v3, v7, v9, v10;
    struct s_144513e70_32 *v4, *v17;
    struct s_14096b6e0_1 *v5;
    void *v6, *v27, *v28, *v29;
    uint32_t v8, v18, v19, v21, v22, v24, v25, v26;
    uint64_t v11, v12, v13, v14, v16, v20;
    struct s_140c86290_0 *v15;
    struct s_144513e70_33 *v23;
    uint32_t local_10c;
    uint8_t local_108[21];
    uint8_t local_f0[32];
    uint8_t local_c8[21];
    uint8_t local_b0[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)a1 = 0;
    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint128_u *)a4;
    v2 = a9;
    v3 = a7;
    if (v1 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
            return 0;
        }
        local_88 = *(uint128_t *)a3;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_108)), &local_88);
    } else {
        *(uint64_u *)local_108 = v1;
        *(uint64_u *)&local_108[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_108)));
            v4 = NULL;
            goto L_b24;
        }
        v5 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_108)));
        sub_145071840(((struct s_1400ff690_0 *)(local_108)));
        if (v5 == NULL) {
            v4 = ((struct s_144513e70_32 *)(*(ptr_u *)a1));
            goto L_b24;
        }
        v6 = (void *)a5;
        v7 = a10;
        v8 = a8;
        v9 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7;
        if (v8 == 0) {
            if (v9 != 7) {
                v10 = a6;
                local_78 = *(uint128_t *)v6;
                sub_145430d40(((struct s_1400ff690_0 *)(local_c8)), v5, &local_78, v10);
                v11 = (uint64_t)local_c8;
            } else {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_c8)), v5);
                v11 = (uint64_t)local_c8;
            }
            v12 = *(uint64_u *)(v11 + 13);
            *(uint128_t *)local_108 = *(uint128_t *)v11;
            *(uint64_u *)&local_108[13] = v12;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_b0)));
            *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_b0[24];
        } else {
            if (v9 != 7) {
                local_58 = *(uint128_t *)v6;
                v13 = (uint64_t)&local_58;
            } else {
                local_68 = 0;
                v13 = (uint64_t)&local_68;
            }
            sub_141fd3110(((struct s_1400ff690_0 *)(local_c8)), v5, v8, ((void *)(v13)));
            v14 = *(uint64_u *)&local_c8[13];
            *(uint128_t *)local_108 = *(uint128_t *)local_c8;
            *(uint64_u *)&local_108[13] = v14;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_f0)), ((struct s_1400028d0_0 *)(local_b0)));
            v7 = a10;
            *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_b0[24];
        }
        *(uint8_t *)&local_108[20] = (*(uint8_t *)&local_108[20] & 0xfe) | v7;
    }
    if (v2 != 0) {
        sub_1436d4a50(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), a2, ((struct s_1401013c0_1 *)(local_108)));
    }
    v15 = ((struct s_140c86290_0 *)(*(ptr_u *)&g_14a9b3e18));
    if (v3 == 0) {
        v4 = (struct s_144513e70_32 *)sub_1436d4920(v15, a2, ((struct s_1401013c0_1 *)(local_108)));
    } else {
        v4 = (struct s_144513e70_32 *)sub_1436d47f0(v15, a2, ((struct s_1401013c0_1 *)(local_108)));
    }
    *(ptr_u *)a1 = v4;
L_b24:
    if (v4 == NULL) {
        return 0;
    }
    v4->f0x148_8 = v4->f0x148_8 | 1;
    ((struct class_1463097a0 *)((struct class_1463097a0 *)local_108))->ctor(((struct s_140c4c800_32 *)(v4)));
    v16 = sub_140d3b910(sub_140a54d90(), local_108);
    v17 = ((struct s_144513e70_32 *)(*(ptr_u *)a1));
    v18 = v16;
    v17->f0x150_32 = v16;
    v19 = v17->f0xfc_32;
    if (v19 == 0) {
        return v18;
    }
    v20 = 0;
    v21 = v19;
    do {
        v22 = *(uint32_u *)(v17->f0x100_64 + (v20 << 2));
        if (v22 == 0x1ffff) goto continue_b32;
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((v22 ^ v25) > 0x1ffff) goto continue_b32;
        v26 = v23->f0x30_32;
        if ((v25 & v26) != v26) goto continue_b32;
        v27 = (void *)v23->f0x0_64;
        if (v27 != NULL) {
            v28 = ((char *)(v27)) + v24 * v23->f0x8_32;
            v29 = ((char *)(v28)) + 136;
            *(uint32_u *)v29 = *(uint32_u *)v29 | 1;
            ((struct class_146309740 *)((struct class_146309740 *)local_c8))->ctor(v28);
            *(uint32_u *)(((char *)(v28)) + 584) = (uint32_t)sub_140d3b910(sub_140a54d90(), local_c8);
            sub_144f61e80(&local_10c);
            *(uint32_u *)(((char *)(v28)) + 588) = *(uint32_u *)(((char *)(sub_144f61f30(local_10c))) + 696);
            v21 = v17->f0xfc_32;
        }
    continue_b32:
        v20 = v20 + 1;
    } while (v20 < v21);
    return v18;
}

int32_t sub_1445141e0(struct s_1445141e0_0 *a1)
{
    struct s_145a63f50_0 *v1;
    uint32_t v2, v4, v9, v10, v11, v12, v20, v23, v26, v27, v30, v32, v33, v34, v36, v37, v38, v40, v45,
        v51, v54, v55, v56, v60, v63, v64;
    uint8_t v3, v5, v6;
    uint64_t v7, v18, v25, v29, v39, v41, v42, v43;
    struct s_1416f7d50_0 *v8;
    struct class_146625cf0 *v13;
    struct s_1436d9160_0 *v14;
    struct s_142055010_0 *v15;
    void *v16, *v19, *v24, *v28, *v52, *v53;
    struct class_146625d20 *v17;
    struct class_146625cc0 *v21;
    struct s_1436d9160_0 *v22;
    struct s_1445141e0_32 *v31;
    struct s_1445141e0_33 *v35;
    struct s_1436d2fa0_0 *v44;
    struct s_1445141e0_34 *v46;
    int32_t v47, v49;
    bool v48;
    struct s_1445141e0_35 *v50;
    struct s_1445141e0_39 *v57;
    struct s_1436d2fa0_0 *v58;
    struct s_1445141e0_38 *v59;
    struct s_1459ed7c0_0 *v61;
    struct s_1445141e0_37 *v62;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[56];
    uint8_t local_90[20];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)local_e8 = 0;
    v1 = (struct s_145a63f50_0 *)sub_141cf90c0(a1->f0x0_32);
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[16] = 0;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint128_u *)&local_c8[16] = 0;
    *(uint128_u *)&local_c8[40] = 0;
    *(uint8_t *)local_90 = 1;
    sub_145a63f50(v1, ((struct s_145a63f50_1 *)(local_c8)));
    v2 = *(uint32_u *)&local_c8[4];
    v3 = a1->f0x48_8;
    v4 = a1->f0x44_32;
    v5 = a1->f0x41_8;
    v6 = a1->f0x40_8;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_68 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v7 = sub_144513e70(local_e8, v2, &local_78, &local_68, ((uint64_t)(&local_58)), v6, v5, v4, 0, v3);
    v8 = ((struct class_14648d780 *)(*(ptr_u *)local_e8));
    if (v8 == NULL) {
        v9 = v7;
    } else {
        v10 = a1->f0x70_32;
        *(uint32_u *)&local_e8[12] = v7;
        if (v10 != 0) {
            v11 = v10;
        } else {
            v12 = *(uint32_u *)&local_c8[8];
            a1->f0x70_32 = v12;
            v11 = v12;
        }
        if (a1->f0x50_32 == 0) {
            a1->f0x50_32 = *(uint32_u *)&local_c8[32];
        }
        if (v11 != 0) {
            v13 = (struct class_146625cf0 *)sub_144f97130(16);
            *(uint128_t *)v13 = 0;
            v13->vt = ((struct class_146625cf0_vtbl *)((void *)&g_146625cf0));
            v14 = ((struct s_1436d9160_0 *)(*(ptr_u *)&g_14a9b3e18));
            v13->f0x8_32 = v11;
            sub_1436d9160(v14, v8, v13);
        }
        v15 = (struct s_142055010_0 *)a1->f0x78_64;
        if (v15 != NULL) {
            v16 = (void *)sub_142055010(v15);
            if (v16 != NULL) {
                v17 = (struct class_146625d20 *)sub_144f97130(24);
                if (v17 != NULL) {
                    v17->f0x10_64 = 0;
                    *(uint128_t *)v17 = 0;
                    v17->vt = ((struct class_146625d20_vtbl *)((void *)&g_146625d20));
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v17)) + 8)), 0, 0);
                }
                v18 = strlen(v16);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), v16, (uint32_t)v18);
                v19 = ((char *)((void *)v17)) + 8;
                sub_1403c9020(((struct s_140008d40_0 *)(v19)));
                *(uint128_u *)v19 = *(uint128_t *)local_d8;
                *(uint128_t *)local_d8 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
                sub_1436d9160(((struct s_1436d9160_0 *)(*(uint64_u *)&g_14a9b3e18)), v8, v17);
            }
        }
        v20 = a1->f0x50_32;
        if (v20 != 0) {
            v21 = (struct class_146625cc0 *)sub_144f97130(16);
            *(uint128_t *)v21 = 0;
            v21->vt = ((struct class_146625cc0_vtbl *)((void *)&g_146625cc0));
            v22 = ((struct s_1436d9160_0 *)(*(ptr_u *)&g_14a9b3e18));
            v21->f0x8_32 = v20;
            sub_1436d9160(v22, v8, v21);
        }
        v23 = *(uint32_u *)&local_c8[44];
        if (v23 != 0) {
            v24 = *(ptr_u *)&local_c8[48];
            v25 = 0;
            do {
                v26 = *(uint32_u *)(((char *)(v24)) + (v25 << 2));
                if (v26 != 0) {
                    sub_1436d8e90(((struct s_1436d8e90_0 *)(*(uint64_u *)&g_14a9b3e18)), v8, v26, 0);
                }
                v25 = v25 + 1;
            } while (v25 < v23);
        }
        v27 = *(uint32_u *)&local_c8[20];
        if (v27 != 0) {
            v28 = *(ptr_u *)&local_c8[24];
            v29 = 0;
            do {
                v30 = *(uint32_u *)(((char *)(v28)) + (v29 << 2));
                if (v30 != 0) {
                    sub_1436d8d20(((struct s_1436d8d20_0 *)(*(uint64_u *)&g_14a9b3e18)), v8, v30, 0);
                }
                v29 = v29 + 1;
            } while (v29 < v27);
        }
        v31 = (struct s_1445141e0_32 *)a1->f0x58_64;
        if (v31 != NULL) {
            if (v31->f0x8_32 != 0) {
                v32 = 0;
                do {
                    v33 = *(uint32_u *)(((char *)((void *)v31)) + v31->f0x10_32 * v32 + 40);
                    if (v33 != 0) {
                        sub_1436d8e90(((struct s_1436d8e90_0 *)(*(uint64_u *)&g_14a9b3e18)), v8, v33, 0);
                        v31 = (struct s_1445141e0_32 *)a1->f0x58_64;
                    }
                    v34 = v32 + 1;
                    v32 = v34;
                } while (v32 < v31->f0x8_32);
            }
        }
        v35 = (struct s_1445141e0_33 *)a1->f0x68_64;
        if (v35 != NULL) {
            if (v35->f0x8_32 != 0) {
                v36 = 0;
                do {
                    v37 = *(uint32_u *)(((char *)((void *)v35)) + v35->f0x10_32 * v36 + 40);
                    if (v37 != 0) {
                        sub_1436d8d20(((struct s_1436d8d20_0 *)(*(uint64_u *)&g_14a9b3e18)), v8, v37, 0);
                        v35 = (struct s_1445141e0_33 *)a1->f0x68_64;
                    }
                    v38 = v36 + 1;
                    v36 = v38;
                } while (v36 < v35->f0x8_32);
            }
        }
        if (*(uint16_u *)&local_90[16] != 0) {
            v39 = (uint64_t)local_90;
            v40 = 0;
            do {
                v41 = v39 + 8;
                v42 = (uint64_t)v40 << 4;
                v43 = *(uint64_u *)v41 + v42;
                v44 = ((struct s_141aef2b0_0 *)(*(ptr_u *)(v43 + 8)));
                if (v44 == NULL) goto continue_b43;
                sub_1436d2fa0(v44, local_d8);
                v45 = *(uint32_u *)v43;
                v46 = (struct s_1445141e0_34 *)sub_1416f7d50(v8, *(uint32_u *)local_d8);
                if (v46 != NULL) {
                    v46->f0x448_32 = v45;
                    sub_144513bd0(v46, ((struct s_141aef2b0_0 *)(*(uint64_u *)(*(uint64_u *)v41 + v42 + 8))));
                }
            continue_b43:
                v47 = v40 + 1;
                v48 = v47 >= *(uint16_u *)(v39 + 16);
                v49 = v48 ? 0 : v47;
                v39 = v48 ? 0 : v39;
                v40 = v49;
            } while (((v39 != 0) | (v40 != 0)) != 0);
        }
        v50 = (struct s_1445141e0_35 *)a1->f0x60_64;
        if (v50 != NULL) {
            if (v50->f0x8_32 != 0) {
                v51 = 0;
                do {
                    v52 = ((char *)((void *)v50)) + v50->f0x10_32 * v51;
                    v53 = ((char *)(v52)) + 40;
                    v54 = *(uint32_u *)v53;
                    if (v54 == 0) {
                        v55 = *(uint32_u *)(((char *)(v52)) + 44);
                        if (v55 == 0) {
                            v56 = *(uint32_u *)(((char *)(v52)) + 48);
                            if (v56 == 0) goto continue_b54;
                            v57 = ((struct class_14648d780 *)(*(ptr_u *)local_e8));
                            if (sub_14186dbd0(v57->f0xfc_32, ((void *)(v57->f0x100_64)), v56) != 0) goto continue_b54;
                            sub_1416f7d50(v57, v56);
                            goto continue_b54;
                        }
                        v58 = (struct s_1436d2fa0_0 *)sub_141aef380(v55);
                        if (v58 == NULL) goto continue_b54;
                        sub_1436d2fa0(v58, local_d8);
                        v59 = ((struct class_14648d780 *)(*(ptr_u *)local_e8));
                        v60 = *(uint32_u *)local_d8;
                        v61 = (struct s_1459ed7c0_0 *)sub_14186dbd0(v59->f0xfc_32, ((void *)(v59->f0x100_64)), v60);
                        if (v61 != NULL) {
                            sub_1459ed7c0(v61, ((struct s_1459ed7c0_1 *)(v53)));
                        } else {
                            v61 = (struct s_1459ed7c0_0 *)sub_1416f7d50(v59, v60);
                            if (v61 != NULL) {
                                sub_1459ed7c0(v61, ((struct s_1459ed7c0_1 *)(v53)));
                            }
                        }
                    } else {
                        v62 = ((struct s_1402d6d20_33 *)(*(ptr_u *)local_e8));
                        v61 = (struct s_1459ed7c0_0 *)sub_1436d1330(v62->f0xfc_32, ((void *)(v62->f0x100_64)), v54);
                    }
                    if (v61 != NULL) {
                        sub_1459ed7c0(v61, ((struct s_1459ed7c0_1 *)(v53)));
                    }
                continue_b54:
                    v50 = (struct s_1445141e0_35 *)a1->f0x60_64;
                    v63 = v51 + 1;
                    v51 = v63;
                } while (v51 < v50->f0x8_32);
            }
        }
        v64 = a1->f0x80_32;
        v9 = *(uint32_u *)&local_e8[12];
        if (v64 != 0) {
            *(uint32_u *)(*(uint64_u *)local_e8 + 368) = v64;
        }
    }
    sub_145ee37b0(((struct s_144c76b60_34 *)(local_c8)));
    sub_145d73400(((struct s_145d73400_0 *)(local_c8)));
    return v9;
}
