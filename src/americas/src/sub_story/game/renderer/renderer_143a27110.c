#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27110.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/scene/scene_143a270b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5eb0.h"
#include "americas/src/sub_story/game/scene/scene_145bd5e60.h"

void sub_143a27110(uint64_t a1, uint64_t a2)
{
    sub_143a27120(a2); return;
}

void sub_143a27120(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    void *v2, *v14, *v25;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint16_t v8, v9, v19, v20;
    uint32_t v10, v12, v13, v18, v21, v23, v24, v29;
    uint64_t v11, v16, v17, v22, v27, v28, v30, v31;
    int32_t v15, v26;
    uint8_t local_610[306];
    uint8_t local_118[264];

    sub_145bc5eb0(local_610);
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
                            sub_143a270b0(local_610);
                            return;
                        }
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145bd62a0(a1, v2, local_610) == 0) {
        sub_143a270b0(local_610);
        return;
    }
    v8 = *(uint16_u *)&local_610[280];
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = *(uint16_u *)&g_149aa3248;
        v11 = 0;
        v12 = v10;
        v9 = v8;
        do {
            if ((uint16_t)v10 == 0) {
                v10 = 0;
            } else {
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(*(uint64_u *)&g_149aa3240 + ((uint64_t)v13 << 3));
                    if (*(uint32_u *)*(uint64_u *)(*(uint64_u *)&local_610[272] + (v11 << 3)) != *(uint32_u *)v14 || (uint64_t)v14 == *(uint64_u *)&g_149aa3250) goto continue_b20;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 112);
                    v15 = (uint32_t)*(uint16_u *)&g_149aa3248 - 1;
                    if (v15 > (int32_t)v13) {
                        v16 = (uint16_t)v13;
                        do {
                            v17 = *(uint64_u *)&g_149aa3240 + (v16 << 3);
                            *(uint64_u *)v17 = *(uint64_u *)(v17 + 8);
                            v16 = v16 + 1;
                        } while (v16 < (uint32_t)v15);
                    }
                    *(uint16_u *)&g_149aa3248 = v15;
                    v13 = v13 - 1;
                    v12 = v15;
                continue_b20:
                    v18 = v13 + 1;
                    v13 = v18;
                } while (v13 < (uint16_t)v12);
                v9 = *(uint16_u *)&local_610[280];
                v10 = v12;
            }
            v11 = v11 + 1;
        } while (v11 < v9);
    }
    v19 = *(uint16_u *)&local_610[304];
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = *(uint16_u *)&g_149aa3260;
        v22 = 0;
        v23 = v21;
        v20 = v19;
        do {
            if ((uint16_t)v21 == 0) {
                v21 = 0;
            } else {
                v24 = 0;
                do {
                    v25 = *(ptr_u *)(*(uint64_u *)&g_149aa3258 + ((uint64_t)v24 << 3));
                    if (*(uint32_u *)*(uint64_u *)(*(uint64_u *)&local_610[296] + (v22 << 3)) != *(uint32_u *)v25 || (uint64_t)v25 == *(uint64_u *)&g_149aa3268) goto continue_b35;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 64);
                    v26 = (uint32_t)*(uint16_u *)&g_149aa3260 - 1;
                    if (v26 > (int32_t)v24) {
                        v27 = (uint16_t)v24;
                        do {
                            v28 = *(uint64_u *)&g_149aa3258 + (v27 << 3);
                            *(uint64_u *)v28 = *(uint64_u *)(v28 + 8);
                            v27 = v27 + 1;
                        } while (v27 < (uint32_t)v26);
                    }
                    *(uint16_u *)&g_149aa3260 = v26;
                    v24 = v24 - 1;
                    v23 = v26;
                continue_b35:
                    v29 = v24 + 1;
                    v24 = v29;
                } while (v24 < (uint16_t)v23);
                v20 = *(uint16_u *)&local_610[304];
                v21 = v23;
            }
            v22 = v22 + 1;
        } while (v22 < v20);
        v9 = *(uint16_u *)&local_610[280];
    }
    if (v9 != 0) {
        v30 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&local_610[272] + (v30 << 3)) = 0;
            v30 = v30 + 1;
        } while (v9 != v30);
    }
    if (v20 == 0) {
        sub_143a270b0(local_610);
        return;
    }
    v31 = 0;
    do {
        *(uint64_u *)(*(uint64_u *)&local_610[296] + (v31 << 3)) = 0;
        v31 = v31 + 1;
    } while (v20 != v31);
    sub_143a270b0(local_610);
    return;
}
