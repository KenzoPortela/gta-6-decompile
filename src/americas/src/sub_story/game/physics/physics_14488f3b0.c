#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa90.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fb10.h"
#include "americas/src/sub_story/game/stats/stats_1413da3e0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789170.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"

int32_t sub_14488f3b0(struct s_14488f3b0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    struct s_141998d00_0 *v3;
    uint8_t local_38[16];

    if (a1->f0x170_64 == 0) {
        a1->f0x178_32 = a2;
        *(uint128_t *)local_38 = 0;
        v1 = (uint32_t)sub_1413da3e0(a2, (void *)a1 + 368, 0, local_38, 0xffffffff);
        sub_1407b0760(local_38);
        v2 = *(uint64_u *)&local_38[8];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if (a1->f0x178_32 != a2) {
            v3 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), a2, 3);
            if (v3 != NULL) {
                sub_141bafcc0(a1->f0x170_64, v3, 1);
            }
            a1->f0x178_32 = a2;
        }
    }
    a1->f0x21c_32 = a1->f0x21c_32 + 1;
    return v1;
}

void sub_14488f470(struct s_14488f470_0 *a1)
{
    struct s_14488f470_32 *v1;
    uint8_t v2;
    int32_t v3;
    struct s_1414ea9b0_0 *v4;

    if (__builtin_expect(!!(a1->f0x178_32 + 2 <= 2), 1)) {
        return;
    }
    v1 = (struct s_14488f470_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xb19_8;
    }
    v3 = a1->f0x21c_32;
    a1->f0x21c_32 = v3 - 1;
    if ((~v2 & (v3 > 1)) == 0) {
        v4 = (struct s_1414ea9b0_0 *)a1->f0x170_64;
        if (v4 != NULL) {
            sub_1414ea9b0(v4, 0);
            a1->f0x170_64 = 0;
        }
        a1->f0x178_32 = 0xffffffff;
        a1->f0x21c_32 = 0;
    }
    return;
}

int32_t sub_14488f500(struct s_140cb5280_1 *a1, struct s_14488f500_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_14488f500_32 *v1;
    struct s_14488f500_34 *v2;
    uint32_t v3, v4, v5, v8, v9, v10, v11, v23, v24, v26;
    uint64_t v6, v7, v14, v17, v20, v22, v25;
    struct s_145006910_0 *v12;
    struct s_144e7e150_0 *v13;
    struct s_14488f500_35 *v15;
    struct s_14488f500_36 *v16;
    void *v18, *v19, *v21;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[20];

    *(uint128_t *)local_78 = 0;
    sub_140cb5060(local_48, a1, a2);
    v1 = *(ptr_u *)local_48;
    if (v1 != NULL) {
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0xffffffff00000000;
        *(uint32_u *)&local_48[16] = 0;
        sub_141789170(local_48, *(uint32_u *)(v1->f0x8_64 + 80));
        v2 = *(ptr_u *)local_48;
        if (v2 != NULL) {
            v3 = v2->f0xd_32;
            if (v3 == 0) {
                v4 = 0xffffffff;
            } else if ((int32_t)v3 < 1) {
                v4 = 0xffffffff;
            } else {
                v5 = *(uint32_u *)a3;
                v6 = v3 - 1;
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    v7 = 0;
                    for (;;) {
                        v8 = (uint32_t)(v7 + v6) >> 1;
                        if (v3 > v8) {
                            v9 = *(uint32_u *)((void *)v2 + ((uint64_t)v8 << 3) + 17);
                            if (__builtin_expect(!!(v9 >= v5), 1)) {
                                if (v9 <= v5) {
                                    v10 = v8;
                                    break;
                                }
                                v6 = v8 - 1;
                                goto continue_b15;
                            }
                        }
                        v7 = v8 + 1;
                    continue_b15:
                        if ((int32_t)v7 > (int32_t)v6) {
                            v4 = 0xffffffff;
                            goto L_b19;
                        }
                    }
                } else {
                    for (;;) {
                        v11 = (uint32_t)v6 >> 1;
                        if (v3 <= v11 || *(uint32_u *)((void *)v2 + ((uint64_t)v11 << 3) + 17) == 0) {
                            v10 = v11;
                            break;
                        }
                        if ((uint32_t)v6 <= 1) {
                            v4 = 0xffffffff;
                            goto L_b19;
                        }
                        v6 = v11 - 1;
                    }
                }
                if (v3 <= v10) {
                    v4 = 0xffffffff;
                } else {
                    v4 = *(uint32_u *)((void *)v2 + ((uint64_t)v10 << 3) + 21);
                }
            }
        L_b19:
            *(uint32_u *)local_60 = v4;
            *(uint32_u *)&local_60[4] = 0xffffffff;
            sub_145213ee0(local_60, local_68);
            if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
                v12 = (struct s_145006910_0 *)sub_144ddb100(6);
                sub_145217d90(v12, *(uint64_u *)local_60, local_78);
                if (*(uint64_u *)local_78 != 0) goto L_b22;
            }
        }
    }
    v13 = (struct s_144e7e150_0 *)sub_144ddb100(6);
    sub_140194450(v13, *(uint32_u *)a3, local_78);
    if (*(uint64_u *)local_78 == 0) {
        return 0;
    }
L_b22:
    *(uint64_u *)local_68 = 0;
    if ((uint8_t)sub_14119fb10(a2, local_68) == 0) {
        if (a2 == NULL) {
            return 0;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 7) {
            return 0;
        }
        sub_145171d80(local_78, &local_54);
        v14 = sub_14488f3b0(a2, local_54);
    } else {
        v15 = *(ptr_u *)local_68;
        if (a5 == 0) {
            v16 = (struct s_14488f500_36 *)VCALL(v15, 44)(v15);
        } else if (v15->f0x30_8 != 3) {
            v16 = NULL;
        } else {
            v17 = sub_144f3a1d0(v15->f0x9c_32);
            if (v17 == 0) {
                v16 = NULL;
            } else {
                v18 = (void *)(v17 + 5136);
                v19 = (void *)sub_145097680(v18, 0);
                if (v19 != NULL) {
                    v20 = ((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v19, 0);
                    if (v20 != 0) {
                        v16 = (struct s_14488f500_36 *)(v20 + 848);
                        goto L_b37;
                    }
                }
                v21 = (void *)sub_145097680(v18, 1);
                if (v21 == NULL) {
                    v16 = NULL;
                } else {
                    v22 = ((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v21, 1);
                    if (v22 == 0) {
                        v16 = NULL;
                    } else {
                        v16 = (struct s_14488f500_36 *)(v22 + 848);
                    }
                }
            }
        }
    L_b37:
        if (a2 == NULL) {
            return 0;
        }
        if (a4 != NULL) {
            if (*(uint64_u *)a4 != 0 || v16 == NULL) {
                return 0;
            }
            v23 = v16->f0xa8_32;
            *(uint128_t *)local_48 = 0;
            sub_145171d80(local_78, &local_4c);
            v24 = (uint32_t)sub_1413da3e0(local_4c, a4, 0, local_48, v23);
            sub_1407b0760(local_48);
            v25 = *(uint64_u *)&local_48[8];
            if (v25 == 0) {
                return v24;
            }
            sub_144d9c130(v25);
            return v24;
        }
        if (v16 == NULL) {
            return 0;
        }
        v26 = v16->f0xa8_32;
        sub_145171d80(local_78, &local_50);
        v14 = sub_14488f800(a2, local_50, v26);
    }
    return v14;
}

int32_t sub_14488f800(struct s_14488f800_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_14488f800_32 *v3;
    struct s_141998d00_0 *v8;
    uint8_t local_38[16];

    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0x3a8_64 == 0) {
        a1->f0x3b0_32 = a2;
        if (a2 + 2 > 2) {
            *(uint128_t *)local_38 = 0;
            v6 = (uint32_t)sub_1413da3e0(a2, (void *)a1 + 936, 0, local_38, a3);
            sub_1407b0760(local_38);
            v7 = *(uint64_u *)&local_38[8];
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        } else {
            v6 = 0;
        }
    } else if (a1->f0x3b0_32 == a2) {
        v6 = 1;
    } else {
        v8 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), a2, 3);
        if (v8 != NULL) {
            sub_141bafcc0(a1->f0x3a8_64, v8, 1);
        }
        a1->f0x3b0_32 = a2;
        v6 = 1;
    }
    a1->f0x3bc_32 = a1->f0x3bc_32 + 1;
    return v6;
}

void sub_14488f950(struct s_14488f950_0 *a1)
{
    uint8_t local_10[8];

    if ((uint8_t)sub_14119fb10(a1, local_10) == 0) {
        if (a1 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 7) {
                sub_14488f470(a1); return;
            }
        }
    } else if (a1 != NULL) {
        sub_14084b800(a1); return;
    }
    return;
}
