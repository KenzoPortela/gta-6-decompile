#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142bf11b0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/text/text_1418aa840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t sub_142bf11b0(uint64_t a1, uint64_t a2)
{
    return sub_142bf12c0(*(uint64_u *)&g_147c21ab0, a2);
}

int32_t sub_142bf11c0(uint64_t a1, void *a2)
{
    return sub_142bf11d0(*(uint64_u *)&g_147c21ab0, a2);
}

int32_t sub_142bf11d0(struct s_142bf11d0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    void *v5;
    struct s_142bf11d0_32 *v6, *v7;

    v1 = sub_142bf1270(*(uint64_u *)&g_14abcd240, a2, a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x8_16 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(a1->f0x0_64 + (v2 << 4)),   &v3);
        v4 = a1->f0x18_32;
        if (v4 == 0) goto continue_b11;
        v5 = (void *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v3 % v4) << 3));
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b11;
        if ((uint32_t)v3 != v6->f0x0_32) {
            for (;;) {
                v7 = (struct s_142bf11d0_32 *)v6->f0x8_64;
                if (v7 == NULL) goto continue_b11;
                if ((uint32_t)v3 == v7->f0x0_32) {
                    v5 = (void *)v6 + 8;
                    v6 = v7;
                    break;
                }
                v6 = v7;
            }
        }
        *(uint64_u *)v5 = v6->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
        a1->f0x20_32 = a1->f0x20_32 - 1;
    continue_b11:
        v1 = a1->f0x8_16;
        v2 = v2 + 1;
    } while (v2 < v1);
    return v1;
}

int32_t sub_142bf1270(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, &g_14678d1bb, sub_142bf12b0(), a3);
}

struct class_14659e650 *sub_142bf12b0(void)
{
    return *(ptr_u *)&g_1469c54d8;
}

int8_t sub_142bf12c0(struct s_142bf12c0_0 *a1, uint64_t a2)
{
    struct s_14056eb30_0 *v1;
    void *v2, *v11, *v23, *v26, *v30, *v32, *v36;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint64_t v8, v9, v10, v13, v16, v19, v25, v27, v33, v37, v38;
    uint8_t v12, v21;
    uint32_t v14, v17, v20, v22, v24, v31;
    struct s_142bf12c0_32 *v15;
    int32_t v18;
    struct s_142bf12c0_33 *v28, *v29;
    struct s_142bf12c0_34 *v34;
    uint16_t v35;
    uint8_t local_148[264];

    memset(local_148, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, a2);
        a2 = (uint64_t)local_148;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a2, "zmt") != 0) {
        v2 = (void *)"zmt";
    } else {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a2, "meta") != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a2, "pso.meta") != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a2, "xml") != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a2, "json") != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a2, &g_14678d1bb) == 0) {
                            return 0;
                        }
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    v8 = sub_142bf15f0(a2, v2, a1);
    if ((uint8_t)v8 == 0) {
        return 0;
    }
    if (a1->f0x8_16 != 0) {
        v9 = 0;
        do {
            v10 = a1->f0x0_64 + (v9 << 4);
            v11 = *(ptr_u *)v10;
            v12 = *(uint8_t *)(v10 + 8);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v11,   &v13);
            v14 = a1->f0x18_32;
            if (v14 != 0) {
                v15 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v13 % v14) << 3));
                for (; v15 != NULL; v15 = v15->f0x8_64) {
                    if ((uint32_t)v13 == v15->f0x0_32) goto continue_b37;
                }
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v11,   &v16);
            v17 = a1->f0x18_32;
            if (v17 == 0) {
                v18 = (uint32_t)sub_1400f6200(10);
                a1->f0x18_32 = v18;
                a1->f0x10_64 = sub_144f97130(v18 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v18 << 3);
                if (v18 != 0) {
                    v19 = 0;
                    do {
                        *(uint64_u *)(a1->f0x10_64 + (v19 << 3)) = 0;
                        v19 = v19 + 1;
                    } while ((uint32_t)v18 != v19);
                }
                a1->f0x27_8 = 1;
                v20 = v18;
                v21 = 0;
            } else {
                v20 = v17;
                v21 = a1->f0x27_8 == 0;
            }
            v22 = a1->f0x20_32 + 1;
            a1->f0x20_32 = v22;
            if (v22 != v20 || v21 != 0) {
                v23 = (void *)a1->f0x10_64;
            } else {
                v24 = (uint32_t)sub_1400f6200(v20);
                v25 = (uint64_t)v24 << 3;
                v23 = (void *)sub_144f97130((int32_t)v24 < 0 ? 0xffffffffffffffff : v25);
                memset(v23, 0, v25);
                v26 = (void *)a1->f0x10_64;
                if (v20 != 0) {
                    v27 = 0;
                    do {
                        v28 = *(ptr_u *)(v26 + (v27 << 3));
                        while (v28 != NULL) {
                            v29 = (struct s_142bf12c0_33 *)v28->f0x8_64;
                            v30 = v23 + ((uint64_t)(v28->f0x0_32 % v24) << 3);
                            v28->f0x8_64 = *(uint64_u *)v30;
                            *(ptr_u *)v30 = v28;
                            v28 = v29;
                        }
                        v27 = v27 + 1;
                    } while (v27 != v20);
                }
                a1->f0x18_32 = v24;
                if (v26 == NULL) {
                    v31 = v24;
                } else {
                    sub_144d9c130(v26);
                    v31 = a1->f0x18_32;
                }
                a1->f0x10_64 = (uint64_t)v23;
                v20 = v31;
            }
            v32 = v23 + ((uint64_t)((uint32_t)v16 % v20) << 3);
            v33 = *(uint64_u *)v32;
            v34 = (struct s_142bf12c0_34 *)sub_144f97130(16);
            if (v34 != NULL) {
                v34->f0x0_32 = v16;
                v34->f0x4_8 = v12;
                v34->f0x8_64 = v33;
            }
            *(ptr_u *)v32 = v34;
        continue_b37:
            v8 = a1->f0x8_16;
            v9 = v9 + 1;
        } while (v9 < v8);
    }
    v35 = a1->f0xa_16;
    v36 = (void *)a1->f0x0_64;
    if (v35 != 0) {
        v37 = (uint32_t)v35 << 4;
        v38 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_144fb0750)(*(uint64_u *)(v36 + v38),   &v8);
            v38 = v38 + 16;
        } while (v37 != v38);
    }
    if (v36 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36,   &v8);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 1;
}

int8_t sub_142bf15f0(void *a1, void *a2, void *a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_142bf1650(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(ptr_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_142bf1650(struct s_142bf1650_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469c54d8;
    return;
}
