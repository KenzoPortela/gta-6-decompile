#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd5e60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/scene/scene_143a270b0.h"
#include "americas/src/sub_story/game/scene/scene_143a274a0.h"
#include "americas/src/sub_story/game/scene/scene_143a27500.h"
#include "americas/src/sub_story/game/task/ai_145929d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5320.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5eb0.h"
#include "americas/src/sub_story/game/scene/scene_145bd6320.h"

void sub_145bd5e60(void *a1)
{
    sub_141b37510(195, &g_1491ad3b0, 3);
    sub_145bd5e90(a1, 0); return;
}

int8_t sub_145bd5e90(uint64_t a1, uint8_t a2)
{
    struct s_14056eb30_0 *v1;
    void *v2, *v12, *v14, *v18, *v24, *v26, *v30, *v36;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint16_t v8, v9, v20, v21;
    uint32_t v10, v15, v19, v22, v27, v31;
    uint64_t v11, v13, v16, v17, v23, v25, v28, v29, v32, v33, v34;
    struct s_14056eb30_0 *v35;
    struct s_14056eb30_0 *v37;
    struct s_14056eb30_0 *v38;
    struct s_14056eb30_0 *v39;
    struct s_14056eb30_0 *v40;
    struct s_14056eb30_0 *v41;
    uint8_t local_618[306];
    uint8_t local_118[264];

    if (a2 != 0) {
        sub_145bc5eb0(local_618);
        memset(local_118, 0, 260);
        if (strchr(a1, 46) != 0) {
            sub_140643cd0();
            sub_141d49b50(local_118, 260, a1);
            a1 = (uint64_t)local_118;
        }
        v1 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0) {
            v2 = (void *)"zmt";
        } else {
            v3 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
                v2 = (void *)"meta";
            } else {
                v4 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
                    v2 = (void *)"pso.meta";
                } else {
                    v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
                        v2 = (void *)"xml";
                    } else {
                        v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
                            v2 = (void *)"json";
                        } else {
                            v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                            if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) {
                                sub_143a270b0(local_618);
                                return 0;
                            }
                            v2 = (void *)&g_14678d1bb;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_145bd62a0(a1, v2, local_618) == 0) {
            sub_143a270b0(local_618);
            return 0;
        }
        v8 = *(uint16_u *)&local_618[280];
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = *(uint16_u *)&g_149aa3248;
            v11 = 0;
            v9 = v8;
            do {
                v12 = *(ptr_u *)&local_618[272];
                v13 = (uint16_t)v10;
                if ((uint16_t)v10 != 0) {
                    v14 = *(ptr_u *)&g_149aa3240;
                    v15 = *(uint32_u *)*(uint64_u *)(v12 + (v11 << 3));
                    v16 = 0;
                    do {
                        if (v15 == *(uint32_u *)*(uint64_u *)(v14 + (v16 << 3))) goto continue_b34;
                        v16 = v16 + 1;
                    } while (v13 != v16);
                }
                if ((uint16_t)v10 == *(uint16_u *)&g_149aa324a) {
                    sub_143a274a0(v13 + 16, (uint16_t)v10);
                    v10 = *(uint16_u *)&g_149aa3248;
                    v9 = *(uint16_u *)&local_618[280];
                }
                v17 = *(uint64_u *)(v12 + (v11 << 3));
                v18 = *(ptr_u *)&g_149aa3240;
                v19 = v10 + 1;
                *(uint16_u *)&g_149aa3248 = v19;
                *(uint64_u *)(v18 + ((uint64_t)(uint16_t)v10 << 3)) = v17;
                v10 = v19;
            continue_b34:
                v11 = v11 + 1;
            } while (v11 < v9);
        }
        v20 = *(uint16_u *)&local_618[304];
        if (v20 == 0) {
            v21 = 0;
        } else {
            v22 = *(uint16_u *)&g_149aa3260;
            v23 = 0;
            v21 = v20;
            do {
                v24 = *(ptr_u *)&local_618[296];
                v25 = (uint16_t)v22;
                if ((uint16_t)v22 != 0) {
                    v26 = *(ptr_u *)&g_149aa3258;
                    v27 = *(uint32_u *)*(uint64_u *)(v24 + (v23 << 3));
                    v28 = 0;
                    do {
                        if (v27 == *(uint32_u *)*(uint64_u *)(v26 + (v28 << 3))) goto continue_b44;
                        v28 = v28 + 1;
                    } while (v25 != v28);
                }
                if ((uint16_t)v22 == *(uint16_u *)&g_149aa3262) {
                    sub_143a27500(v25 + 16, (uint16_t)v22);
                    v22 = *(uint16_u *)&g_149aa3260;
                    v21 = *(uint16_u *)&local_618[304];
                }
                v29 = *(uint64_u *)(v24 + (v23 << 3));
                v30 = *(ptr_u *)&g_149aa3258;
                v31 = v22 + 1;
                *(uint16_u *)&g_149aa3260 = v31;
                *(uint64_u *)(v30 + ((uint64_t)(uint16_t)v22 << 3)) = v29;
                v22 = v31;
            continue_b44:
                v23 = v23 + 1;
            } while (v23 < v21);
            v9 = *(uint16_u *)&local_618[280];
        }
        if (v9 != 0) {
            v32 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&local_618[272] + (v32 << 3)) = 0;
                v32 = v32 + 1;
            } while (v9 != v32);
        }
        if (v21 != 0) {
            v33 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&local_618[296] + (v33 << 3)) = 0;
                v33 = v33 + 1;
            } while (v21 != v33);
        }
        ((void (*)(FD_ANYARGS))sub_143a270b0)(local_618,   &v34);
    } else {
        sub_145bd6320(&g_149aa3130);
        memset(local_618, 0, 260);
        if (strchr(a1, 46) != 0) {
            sub_140643cd0();
            sub_141d49b50(local_618, 260, a1);
            a1 = (uint64_t)local_618;
        }
        v35 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v35, a1, "zmt") != 0) {
            v36 = (void *)"zmt";
        } else {
            v37 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v37, a1, "meta") != 0) {
                v36 = (void *)"meta";
            } else {
                v38 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v38, a1, "pso.meta") != 0) {
                    v36 = (void *)"pso.meta";
                } else {
                    v39 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v39, a1, "xml") != 0) {
                        v36 = (void *)"xml";
                    } else {
                        v40 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v40, a1, "json") != 0) {
                            v36 = (void *)"json";
                        } else {
                            v41 = (struct s_14056eb30_0 *)sub_140643cd0();
                            if ((uint8_t)sub_14056eb10(v41, a1, &g_14678d1bb) == 0) {
                                return 0;
                            }
                            v36 = (void *)&g_14678d1bb;
                        }
                    }
                }
            }
        }
        v34 = sub_145bd62a0(a1, v36, &g_149aa3130);
        if ((uint8_t)v34 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_145bd62a0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145bd6300(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145bd6300(struct s_145bd6300_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bf2590;
    return;
}
