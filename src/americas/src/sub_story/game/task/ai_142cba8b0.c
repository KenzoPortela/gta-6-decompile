#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cba8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/audio/audio_141cf0e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/audio/audio_141dd86d0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/animation/animation_14554dca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458907d0.h"
#include "americas/src/sub_story/game/network/network_145b321f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d074e0.h"

int8_t sub_142cba8b0(uint64_t a1, struct s_142cba8b0_1 *a2)
{
    uint64_t v1;

    v1 = sub_142cba930(a2->f0x90_32);
    if ((uint32_t)v1 != -1) {
        sub_142cbad20(*(uint64_u *)&g_14a9ec8e0, (uint32_t)v1, a2);
    }
    return (uint32_t)v1 != -1;
}

void sub_142cba8f0(uint64_t a1, struct s_142cba8f0_1 *a2)
{
    uint64_t v1;

    v1 = sub_142cba930(a2->f0x90_32);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_142cba950(*(uint64_u *)&g_14a9ec8e0, (uint32_t)v1, a2); return;
}

int32_t sub_142cba930(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 95;
    if (v1 > 6) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_146369a4c + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_142cba950(struct s_142cba950_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v9, v14, v15, v17;
    struct s_14056eb30_0 *v2;
    void *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint16_t v10, v12;
    uint32_t v11;
    int32_t v13, v16, v18, v19;
    uint8_t local_178[52];
    uint8_t local_138[272];

    *(uint64_u *)&local_178[40] = 0;
    *(uint32_u *)&local_178[48] = 0;
    *(uint128_t *)local_178 = 0;
    *(uint128_u *)&local_178[12] = 0;
    *(uint8_t *)&local_178[32] = 1;
    memset(local_138, 0, 260);
    if (strchr(a3, 46) == 0) {
        v1 = a3;
    } else {
        sub_140643cd0();
        sub_141d49b50(local_138, 260, a3);
        v1 = (uint64_t)local_138;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, v1, "zmt") != 0) {
        v3 = (void *)"zmt";
    } else {
        v4 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v4, v1, "meta") != 0) {
            v3 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, v1, "pso.meta") != 0) {
                v3 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, v1, "xml") != 0) {
                    v3 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, v1, "json") != 0) {
                        v3 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, v1, &g_14678d1bb) == 0) goto L_b10;
                        v3 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1458907d0(v1, v3, local_178) != 0) {
        sub_142cbab50((void *)a1 + (int64_t)a2 * 56 + 16, local_178);
    }
L_b10:
    v9 = sub_144fc1290(1, a3);
    v10 = a1->f0x8_16;
    if (v10 == 0) {
        sub_145b321f0(local_178);
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        if (*(uint32_u *)(a1->f0x0_64 + (uint64_t)v11 * 20 + 8) != (uint32_t)v9) goto continue_b17;
        v13 = (uint32_t)v12 - 1;
        if (v13 <= (uint16_t)v11) {
            v12 = v13;
        } else {
            v14 = (uint16_t)v11;
            v15 = (v14 << 2) + (v14 << 4);
            do {
                v16 = (uint32_t)v14 + 1;
                v17 = a1->f0x0_64 + v15;
                *(uint32_u *)(v17 + 16) = *(uint32_u *)(v17 + 36);
                *(uint128_u *)v17 = *(uint128_u *)(v17 + 20);
                v18 = (uint32_t)a1->f0x8_16 - 1;
                v14 = (uint32_t)v16;
                v15 = v15 + 20;
            } while (v18 > v16);
            v12 = v18;
        }
        a1->f0x8_16 = v12;
        v11 = v11 - 1;
    continue_b17:
        v19 = v11 + 1;
        v11 = v19;
    } while ((int32_t)v11 < v12);
    sub_145b321f0(local_178);
    return;
}

void sub_142cbab50(struct s_142cbab50_0 *a1, struct s_142cbab50_1 *a2)
{
    uint16_t v1, v3, v9, v12, v15;
    uint32_t v2, v6, v7, v8, v14, v27;
    void *v4, *v19;
    struct s_142cbab50_32 *v5;
    struct s_142cbab50_33 *v10;
    uint64_t v11, v13, v17, v18, v24, v25;
    int32_t v16, v20, v21, v22, v23, v26;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x18_16;
    if (v1 == 0) {
        sub_141cf0e80(a1); return;
    }
    local_68 = (uint64_t)a2;
    local_60 = (uint64_t)a1;
    v2 = v1;
    do {
        v3 = a1->f0x18_16;
        v4 = (void *)a2->f0x10_64;
        if (v3 == 0) goto continue_b24;
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x8_32;
        local_58 = (uint64_t)v5;
        local_70 = v6;
        v7 = 0;
        v8 = v6;
        v9 = v3;
        do {
            v10 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v7 << 3));
            if (v8 != v10->f0x8_32 || v5->f0x18_16 == 0) goto continue_b22;
            v11 = 0;
            do {
                sub_1400bf7d0(v11 * 72 + v5->f0x10_64, &local_48);
                v12 = v10->f0x18_16;
                if (v12 != 0) {
                    v13 = local_48;
                    local_6c = v7;
                    v14 = 0;
                    v15 = v12;
                    do {
                        sub_1400bf7d0((uint64_t)v14 * 72 + v10->f0x10_64, &local_50);
                        if (v13 != local_50) goto continue_b14;
                        v16 = (uint32_t)v15 - 1;
                        if (v16 <= (uint16_t)v14) {
                            v15 = v16;
                        } else {
                            v17 = (uint16_t)v14;
                            v18 = (v17 << 3) + (v17 << 6);
                            do {
                                v19 = (void *)(v10->f0x10_64 + v18);
                                sub_140fb5c30(v19, v19 + 72);
                                v20 = (uint32_t)v17 + 1;
                                v21 = (uint32_t)v10->f0x18_16 - 1;
                                v18 = v18 + 72;
                                v17 = (uint32_t)v20;
                            } while (v21 > v20);
                            v15 = v21;
                        }
                        v10->f0x18_16 = v15;
                        v14 = v14 - 1;
                    continue_b14:
                        v22 = v14 + 1;
                        v14 = v22;
                    } while ((int32_t)v14 < v15);
                    a1 = (struct s_142cbab50_0 *)local_60;
                    v5 = (struct s_142cbab50_32 *)local_58;
                    v7 = local_6c;
                    if (v15 != 0) goto continue_b20;
                }
                v23 = (uint32_t)a1->f0x18_16 - 1;
                if (v23 > (uint16_t)v7) {
                    v24 = (uint16_t)v7;
                    do {
                        v25 = a1->f0x10_64 + (v24 << 3);
                        *(uint64_u *)v25 = *(uint64_u *)(v25 + 8);
                        v24 = v24 + 1;
                    } while (v24 < (uint32_t)v23);
                }
                a1->f0x18_16 = v23;
                v7 = v7 - 1;
            continue_b20:
                v11 = v11 + 1;
            } while (v11 < v5->f0x18_16);
            v9 = a1->f0x18_16;
            v8 = local_70;
        continue_b22:
            v26 = v7 + 1;
            v7 = v26;
        } while ((int32_t)v7 < v9);
        a2 = (struct s_142cbab50_1 *)local_68;
        v2 = a2->f0x18_16;
        v4 = (void *)a2->f0x10_64;
    continue_b24:
        v27 = v2 - 1;
        a2->f0x18_16 = v27;
        *(uint64_u *)v4 = *(uint64_u *)(v4 + ((uint64_t)(uint16_t)v27 << 3));
        v2 = v27;
    } while ((uint16_t)v2 != 0);
    sub_141cf0e80(a1); return;
}

void sub_142cbad20(struct s_142cbad20_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v13, v15;
    struct s_14056eb30_0 *v2;
    void *v3, *v10, *v11, *v16, *v17;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint16_t v9, v12, v14;
    uint8_t local_178[52];
    uint8_t local_138[264];

    *(uint64_u *)&local_178[40] = 0;
    *(uint32_u *)&local_178[48] = 0;
    *(uint128_t *)local_178 = 0;
    *(uint128_u *)&local_178[12] = 0;
    *(uint8_t *)&local_178[32] = 1;
    memset(local_138, 0, 260);
    if (strchr(a3, 46) == 0) {
        v1 = a3;
    } else {
        sub_140643cd0();
        sub_141d49b50(local_138, 260, a3);
        v1 = (uint64_t)local_138;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, v1, "zmt") != 0) {
        v3 = (void *)"zmt";
    } else {
        v4 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v4, v1, "meta") != 0) {
            v3 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, v1, "pso.meta") != 0) {
                v3 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, v1, "xml") != 0) {
                    v3 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, v1, "json") != 0) {
                        v3 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, v1, &g_14678d1bb) == 0) {
                            sub_145b321f0(local_178);
                            return;
                        }
                        v3 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1458907d0(v1, v3, local_178) == 0) {
        sub_145b321f0(local_178);
        return;
    }
    v9 = *(uint16_u *)&local_178[24];
    v10 = (void *)a1 + (int64_t)a2 * 56;
    v11 = v10 + 16;
    v12 = *(uint16_u *)(v10 + 40);
    v13 = sub_144fc1290(1, a3);
    v14 = a1->f0x8_16;
    if (v14 != a1->f0xa_16) {
        v15 = v14;
    } else {
        sub_145d074e0(a1, (uint64_t)v14 + 16, v14);
        v15 = a1->f0x8_16;
    }
    v16 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v15 + 1;
    v17 = v16 + (uint64_t)(uint16_t)v15 * 20;
    *(uint32_u *)v17 = v12;
    *(uint32_u *)(v17 + 4) = v9;
    *(uint32_u *)(v17 + 8) = v13;
    *(uint8_t *)(v17 + 12) = 1;
    *(uint32_u *)(v17 + 16) = a2;
    sub_14554dca0(v11, local_178);
    sub_145b321f0(local_178);
    return;
}
