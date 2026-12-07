#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277bae0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06a10.h"

int8_t sub_14277bae0(uint64_t a1, uint64_t a2)
{
    sub_14277bd30(a2);
    return 1;
}

void sub_14277bb00(uint64_t a1, uint64_t a2)
{
    sub_14277bb10(a2); return;
}

void sub_14277bb10(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    void *v2, *v9, *v10, *v16, *v17;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint16_t v8, v12;
    uint64_t v11, v15, v19;
    int64_t v13;
    int32_t v14;
    v256_t v18;
    uint8_t local_148[12];
    uint8_t local_138[272];

    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    memset(local_138, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_138, 260, a1);
        a1 = (uint64_t)local_138;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (__builtin_expect(!!((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0), 0)) {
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
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) goto L_b17;
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    sub_145b06a10(a1, v2, local_148);
    v8 = *(uint16_u *)&local_148[8];
    if (v8 != 0) {
        v10 = *(ptr_u *)&g_1492de8f8;
        v9 = *(ptr_u *)local_148;
        v11 = 0;
        v12 = *(uint16_u *)&g_1492de900;
        do {
            v13 = sub_14277bcf0(*(uint32_u *)(v9 + v11 * 48));
            if ((int32_t)v13 < 0) goto continue_b16;
            v14 = (uint32_t)v12 - 1;
            if (v14 > (uint16_t)v13) {
                v15 = (uint16_t)v13;
                v16 = v10 + ((uint32_t)(v15 * 3) << 4);
                do {
                    v17 = v16 + 48;
                    v18 = *(v256_u *)v17;
                    v15 = v15 + 1;
                    *(v256_u *)(v16 + 16) = *(v256_u *)(v16 + 64);
                    *(v256_u *)v16 = v18;
                    v16 = v17;
                } while (v15 < (uint32_t)v14);
            }
            *(uint16_u *)&g_1492de900 = v14;
            v12 = v14;
        continue_b16:
            v11 = v11 + 1;
        } while (v11 != v8);
    }
L_b17:
    if (*(uint16_u *)&local_148[10] != 0) {
        v19 = *(uint64_u *)local_148;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}

int64_t sub_14277bcf0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint16_u *)&g_1492de900;
    v2 = (void *)(((uint32_t)(v1 * 3) << 4) + *(uint64_u *)&g_1492de8f8 - 48);
    while (v1 >= 2) {
        v1 = v1 - 1;
        if (*(uint32_u *)v2 == a1) {
            return v1;
        }
        v2 = v2 - 48;
    }
    return 0xffffffff;
}

void sub_14277bd30(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    void *v2, *v14, *v17, *v19, *v21;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint16_t v8, v11, v13;
    uint64_t v9, v10, v12, v15, v18, v22;
    uint32_t v16;
    v256_t v20;
    uint8_t local_158[12];
    uint8_t local_148[272];

    *(uint64_u *)local_158 = 0;
    *(uint32_u *)&local_158[8] = 0;
    memset(local_148, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, a1);
        a1 = (uint64_t)local_148;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (!((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0)) {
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
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) goto L_b20;
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v2 = (void *)"zmt";
    }
    sub_145b06a10(a1, v2, local_158);
    v8 = *(uint16_u *)&local_158[8];
    if (v8 != 0) {
        v9 = 0;
        v10 = 0;
        v11 = v8;
        do {
            v12 = *(uint64_u *)local_158 + v9;
            if ((uint32_t)sub_14277bcf0(*(uint32_u *)v12) != -1) goto continue_b19;
            v13 = *(uint16_u *)&g_1492de900;
            v14 = *(ptr_u *)&g_1492de8f8;
            if (v13 != *(uint16_u *)&g_1492de902) {
                v15 = v13;
            } else {
                v16 = (uint32_t)v13 + 16;
                v17 = (void *)sub_144d9c140(8, (uint64_t)(v16 << 4) * 3);
                v18 = (uint64_t)((uint32_t)v13 << 4) * 3;
                memcpy(v17, v14, v18);
                v19 = v17 + v18;
                if (v17 != NULL) {
                    sub_140e8dee0(v19);
                }
                sub_140e8dee0(v19 + 48);
                sub_140e8dee0(v19 + 96);
                sub_140e8dee0(v19 + 144);
                sub_140e8dee0(v19 + 192);
                sub_140e8dee0(v19 + 240);
                sub_140e8dee0(v19 + 288);
                sub_140e8dee0(v19 + 336);
                sub_140e8dee0(v19 + 384);
                sub_140e8dee0(v19 + 432);
                sub_140e8dee0(v19 + 480);
                sub_140e8dee0(v19 + 528);
                sub_140e8dee0(v19 + 576);
                sub_140e8dee0(v19 + 624);
                sub_140e8dee0(v19 + 672);
                sub_140e8dee0(v19 + 720);
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
                *(uint16_u *)&g_1492de902 = v16;
                *(ptr_u *)&g_1492de8f8 = v17;
                v15 = *(uint16_u *)&g_1492de900;
                v14 = v17;
                v11 = *(uint16_u *)&local_158[8];
            }
            *(uint16_u *)&g_1492de900 = v15 + 1;
            v20 = *(v256_u *)v12;
            v21 = v14 + ((uint32_t)((uint64_t)(uint16_t)v15 * 3) << 4);
            *(v256_u *)(v21 + 16) = *(v256_u *)(v12 + 16);
            *(v256_u *)v21 = v20;
        continue_b19:
            v10 = v10 + 1;
            v9 = v9 + 48;
        } while (v10 < v11);
    }
L_b20:
    if (*(uint16_u *)&local_158[10] != 0) {
        v22 = *(uint64_u *)local_158;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    return;
}
