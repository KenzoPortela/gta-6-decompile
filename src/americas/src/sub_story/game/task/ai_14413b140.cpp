#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14413b140.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b40a50.h"

void sub_14413b140(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499fc962 != 0) {
        v1 = *(uint64_u *)&g_1499fc958;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14413b160(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fc968))->dtor(); return;
}

void sub_14413b170(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fc9a0))->dtor(); return;
}

void sub_14413b180(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fca88))->dtor(); return;
}

void sub_14413b190(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fcac8))->dtor(); return;
}

void sub_14413b1a0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fcb28))->dtor(); return;
}

void sub_14413b1b0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1499fcf68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1499fcf68 = 0;
    sub_14257f370(((struct s_14179e3c0_0 *)(&g_1499fcf58))); return;
}

void sub_14413b1f0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fcf80))->dtor(); return;
}

void sub_14413b200(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fd048))->dtor(); return;
}

void sub_14413b210(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1499fd0d8))->dtor(); return;
}

int8_t sub_14413b220(uint64_t a1, uint64_t a2)
{
    sub_14413b470(a2);
    return 1;
}

void sub_14413b240(uint64_t a1, uint64_t a2)
{
    sub_14413b250(a2); return;
}

void sub_14413b250(uint64_t a1)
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
    if (strchr(((void *)(a1)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_138, 260, ((void *)(a1)));
        a1 = (uint64_t)local_138;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (__builtin_expect(!!((uint8_t)sub_14056eb10(v1, ((void *)(a1)), ((void *)("zmt"))) != 0), 0)) {
        v2 = (void *)"zmt";
    } else {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, ((void *)(a1)), ((void *)("meta"))) != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, ((void *)(a1)), ((void *)("pso.meta"))) != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, ((void *)(a1)), ((void *)("xml"))) != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, ((void *)(a1)), ((void *)("json"))) != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, ((void *)(a1)), ((void *)(&g_14678d1bb))) == 0) goto L_b17;
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    sub_145b40a50(((void *)(a1)), v2, ((uint64_t)(local_148)));
    v8 = *(uint16_u *)&local_148[8];
    if (v8 != 0) {
        v10 = *(ptr_u *)&g_1499fc958;
        v9 = *(ptr_u *)local_148;
        v11 = 0;
        v12 = *(uint16_u *)&g_1499fc960;
        do {
            v13 = sub_14413b430(*(uint32_u *)(((char *)(v9)) + v11 * 60));
            if ((int32_t)v13 < 0) goto continue_b16;
            v14 = (uint32_t)v12 - 1;
            if (v14 > (uint16_t)v13) {
                v15 = (uint16_t)v13;
                v16 = ((char *)(v10)) + v15 * 60;
                do {
                    v17 = ((char *)(v16)) + 60;
                    v18 = *(v256_u *)v17;
                    v15 = v15 + 1;
                    *(v256_u *)(((char *)(v16)) + 28) = *(v256_u *)(((char *)(v16)) + 88);
                    *(v256_u *)v16 = v18;
                    v16 = v17;
                } while (v15 < (uint32_t)v14);
            }
            *(uint16_u *)&g_1499fc960 = v14;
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

int64_t sub_14413b430(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint16_u *)&g_1499fc960;
    v2 = (void *)(v1 * 60 + *(uint64_u *)&g_1499fc958 - 60);
    while (v1 >= 2) {
        v1 = v1 - 1;
        if (*(uint32_u *)v2 == a1) {
            return v1;
        }
        v2 = ((char *)(v2)) - 60;
    }
    return 0xffffffff;
}

void sub_14413b470(uint64_t a1)
{
    uint128_t xmm7;
    struct s_14056eb30_0 *v1;
    void *v2, *v15, *v18, *v20, *v21, *v25, *v26, *v30, *v31, *v32, *v33, *v40, *v41, *v45, *v46, *v50,
        *v51, *v52, *v53, *v61;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint16_t v8, v12, v14;
    uint128_t v9, v22, v27, v34, v38, v42, v47, v54, v58;
    uint64_t v10, v11, v13, v16, v17, v19, v23, v24, v29, v35, v36, v43, v44, v49, v55, v56, v62;
    v256_t v28, v37, v39, v48, v57, v59, v60;
    uint8_t local_178[12];
    uint8_t local_168[272];

    *(uint64_u *)local_178 = 0;
    *(uint32_u *)&local_178[8] = 0;
    memset(local_168, 0, 260);
    if (strchr(((void *)(a1)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_168, 260, ((void *)(a1)));
        a1 = (uint64_t)local_168;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (!((uint8_t)sub_14056eb10(v1, ((void *)(a1)), ((void *)("zmt"))) != 0)) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, ((void *)(a1)), ((void *)("meta"))) != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, ((void *)(a1)), ((void *)("pso.meta"))) != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, ((void *)(a1)), ((void *)("xml"))) != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, ((void *)(a1)), ((void *)("json"))) != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, ((void *)(a1)), ((void *)(&g_14678d1bb))) == 0) goto L_b50;
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v2 = (void *)"zmt";
    }
    sub_145b40a50(((void *)(a1)), v2, ((uint64_t)(local_178)));
    v8 = *(uint16_u *)&local_178[8];
    if (v8 != 0) {
        v9 = v_eq32x4(xmm7, xmm7);
        v10 = 0;
        v11 = 0;
        v12 = v8;
        do {
            v13 = *(uint64_u *)local_178 + v10;
            if ((uint32_t)sub_14413b430(*(uint32_u *)v13) != -1) goto continue_b49;
            v14 = *(uint16_u *)&g_1499fc960;
            v15 = *(ptr_u *)&g_1499fc958;
            if (v14 != *(uint16_u *)&g_1499fc962) {
                v16 = v14;
            } else {
                v17 = (uint64_t)v14 + 16;
                v18 = (void *)sub_144d9c140(4, v17 * 60);
                v19 = (uint64_t)v14 * 60;
                memcpy(v18, v15, v19);
                v20 = ((char *)(v18)) + v19;
                v21 = ((char *)(v20)) + 60;
                v22 = v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2);
                v23 = v_truncsats32to16x4(v_eq64x2(v22, 0));
                v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v9);
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint32_u *)v20 = 0;
                }
                v25 = ((char *)(v20)) + 120;
                v26 = ((char *)(v20)) + 180;
                if (((uint8_t)(v24 >> 16) & 1) != 0) {
                    *(uint32_u *)v21 = 0;
                }
                v27 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)(uint64_t)v26, 0, 2), v22), *(v256_u *)&g_145f437e0));
                v28 = concat256_128(v27, v27);
                v29 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v9);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint32_u *)v25 = 0;
                }
                if (((uint8_t)(v29 >> 16) & 1) != 0) {
                    *(uint32_u *)v26 = 0;
                }
                v30 = ((char *)(v20)) + 360;
                v31 = ((char *)(v20)) + 420;
                v32 = ((char *)(v20)) + 240;
                v33 = ((char *)(v20)) + 300;
                v34 = v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2);
                v35 = v_truncsats32to16x4(v_eq64x2(v34, 0));
                v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v9);
                if (((uint8_t)(v36 >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v36 >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v37 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2), v34), *(v256_u *)&g_145f437e0);
                v38 = v_truncsats32to16x8(v37);
                v39 = concat256_128(v38, v38);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                    *(uint32_u *)v30 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                    *(uint32_u *)v31 = 0;
                }
                v40 = ((char *)(v20)) + 480;
                v41 = ((char *)(v20)) + 540;
                v42 = v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2);
                v43 = v_truncsats32to16x4(v_eq64x2(v42, 0));
                v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v9);
                if (((uint8_t)v44 & 1) != 0) {
                    *(uint32_u *)v40 = 0;
                }
                v45 = ((char *)(v20)) + 600;
                v46 = ((char *)(v20)) + 660;
                if (((uint8_t)(v44 >> 16) & 1) != 0) {
                    *(uint32_u *)v41 = 0;
                }
                v47 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2), v42), *(v256_u *)&g_145f437e0));
                v48 = concat256_128(v47, v47);
                v49 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v9);
                if (((uint8_t)v49 & 1) != 0) {
                    *(uint32_u *)v45 = 0;
                }
                if (((uint8_t)(v49 >> 16) & 1) != 0) {
                    *(uint32_u *)v46 = 0;
                }
                v50 = ((char *)(v20)) + 720;
                v51 = ((char *)(v20)) + 840;
                v52 = ((char *)(v20)) + 780;
                v53 = ((char *)(v20)) + 900;
                v54 = v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v52, 0, 2);
                v55 = v_truncsats32to16x4(v_eq64x2(v54, 0));
                v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v9);
                if (((uint8_t)(v56 >> 32) & 1) != 0) {
                    *(uint32_u *)v50 = 0;
                }
                if (((uint8_t)(v56 >> 48) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                v57 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v53, 0, 2), v54), *(v256_u *)&g_145f437e0);
                v58 = v_truncsats32to16x8(v57);
                v59 = concat256_128(v58, v58);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                    *(uint32_u *)v51 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v57, v57, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (v15 != NULL) {
                    sub_144d9c130(((uint64_t)(v15)));
                }
                *(uint16_u *)&g_1499fc962 = v17;
                *(ptr_u *)&g_1499fc958 = v18;
                v16 = *(uint16_u *)&g_1499fc960;
                v15 = v18;
                v12 = *(uint16_u *)&local_178[8];
            }
            *(uint16_u *)&g_1499fc960 = v16 + 1;
            v60 = *(v256_u *)v13;
            v61 = ((char *)(v15)) + (uint64_t)(uint16_t)v16 * 60;
            *(v256_u *)(((char *)(v61)) + 28) = *(v256_u *)(v13 + 28);
            *(v256_u *)v61 = v60;
        continue_b49:
            v11 = v11 + 1;
            v10 = v10 + 60;
        } while (v11 < v12);
    }
L_b50:
    if (*(uint16_u *)&local_178[10] != 0) {
        v62 = *(uint64_u *)local_178;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    return;
}
