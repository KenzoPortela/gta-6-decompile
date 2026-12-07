#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d9640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbdd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb130.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e54e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e55b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_1425d9640(void *a1)
{
    void *v1, *v3, *v4, *v6, *v8, *v11, *v14, *v21;
    uint64_t v2, v7, v10, v13, v15, v20, v22, v25, v26;
    uint8_t v5;
    int64_t v9, v12;
    struct s_144079490_0 *v16;
    struct s_1425d9640_37 *v17;
    struct s_1409ce530_1 *v18;
    uint32_t v19, v24;
    struct s_140136e90_0 *v23;
    uint64_t local_1c8;
    uint8_t local_1c0[16];
    uint8_t local_1b0[56];
    uint8_t local_178[32];
    uint8_t local_158[273];

    v1 = *(ptr_u *)&g_14abcd240;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_178[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_178 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_178[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_178[24] = v4;
    }
    *(uint8_t *)&local_178[17] = *(uint8_t *)&local_178[17] | 0x10;
    *(ptr_u *)v2 = local_178;
    v6 = (void *)sub_140968480(a1, 1);
    v7 = VCALL(v6, 36)(v6, a1, local_158);
    if (__builtin_expect(!!(v7 != -1), 1)) {
        do {
            if (__builtin_expect(!!((*(uint8_t *)&local_158[272] & 0x10) != 0), 1)) {
                if (*(uint16_u *)local_158 == 46 || (*(uint8_t *)&local_158[2] | (uint16_t)(*(uint32_u *)local_158 ^ 0x2e2e)) == 0) continue;
                if (__builtin_expect(!!(a1 == NULL), 0)) {
                    v8 = NULL;
                    v9 = 0;
                } else {
                    v9 = (uint32_t)strlen(a1);
                    v8 = a1;
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_1b0)), v8, v9);
                sub_1428d7fd0(((struct s_140008d40_0 *)(local_1b0)));
                sub_141dbdd40(((struct s_140008d40_0 *)(local_1b0)), local_158);
                v10 = *(uint64_u *)local_1b0;
                sub_1425d9640(((void *)(*(int8_t *)&local_1b0[15] < 0 ? (uint64_t)local_1b0 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10))));
                sub_1403c9020(((struct s_140008d40_0 *)(local_1b0)));
            } else {
                v11 = (void *)strchr(local_158, 46);
                if (v11 == NULL) continue;
                if ((uint32_t)strcmp(v11, ((void *)(".meta"))) != 0) continue;
                if (a1 != NULL) {
                    v12 = (uint32_t)strlen(a1);
                    v13 = (uint64_t)local_1c0;
                    v14 = a1;
                } else {
                    v13 = (uint64_t)local_1c0;
                    v14 = NULL;
                    v12 = 0;
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(v13)), v14, v12);
                sub_1428d7fd0(((struct s_140008d40_0 *)(v13)));
                sub_141dbdd40(((struct s_140008d40_0 *)(v13)), local_158);
                v15 = *(uint64_u *)local_1c0;
                v16 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
                *(ptr_u *)local_1b0 = (void *)&g_146202ad0;
                *(v256_u *)&local_1b0[24] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[8] = v256(0, 0, 0, 0);
                if (__builtin_expect(!!((uint8_t)sub_1425d9f40(v16, ((void *)(*(int8_t *)&local_1c0[15] < 0 ? v13 : (v15 == 0 ? (uint64_t)&g_14678d1bb : v15))), ((struct class_146202ad0 *)(local_1b0))) != 0 && *(uint32_u *)&local_1b0[12] != 0), 1)) {
                    v17 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_148f02dd8));
                    v18 = ((struct s_1409ce530_1 *)(*(ptr_u *)&local_1b0[16]));
                    v19 = v17->f0xc_32;
                    if (v19 != v17->f0x8_32) {
                        v20 = v19;
                    } else {
                        local_1c8 = (uint64_t)v18;
                        sub_1456e54e0(((struct s_1409ce280_0 *)(((char *)((void *)v17)) + 8)), (v19 < 2 ? 1 : v19 >> 1) + v19);
                        v20 = v17->f0xc_32;
                        v18 = (struct s_1409ce530_1 *)local_1c8;
                    }
                    v21 = (void *)v17->f0x10_64;
                    v17->f0xc_32 = v20 + 1;
                    if (v21 != NULL) {
                        sub_1409ce530(((struct s_1409ce530_0 *)(((char *)(v21)) + (uint64_t)(uint32_t)v20 * 224)), v18);
                    }
                }
                *(ptr_u *)local_1b0 = (void *)&g_146202ad0;
                *(uint32_u *)&local_1b0[44] = 0;
                v22 = *(uint64_u *)&local_1b0[48];
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)&local_1b0[40] = 0;
                *(uint64_u *)&local_1b0[48] = 0;
                sub_1457a97a0(((struct s_140003fc0_0 *)(&local_1b0[24])));
                v23 = ((struct s_140136120_0 *)(*(ptr_u *)&local_1b0[16]));
                v24 = *(uint32_u *)&local_1b0[12];
                if (__builtin_expect(!!(v24 != 0), 1)) {
                    local_1c8 = v2;
                    v25 = (uint64_t)v24 * 224;
                    do {
                        sub_140136e90(v23);
                        v23 = ((struct s_140136120_0 *)(((char *)((void *)v23)) + 224));
                        v25 = v25 - 224;
                    } while (v25 != 0);
                    v23 = ((struct s_140136120_0 *)(*(ptr_u *)&local_1b0[16]));
                    v2 = local_1c8;
                }
                *(uint32_u *)&local_1b0[12] = 0;
                if (v23 != NULL) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_1c0)));
            }
        } while (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 37))(v6, v7, local_158)   != 0);
        VCALL(v6, 38)(v6, v7);
    }
    *(ptr_u *)local_178 = (void *)&g_14667d140;
    v26 = *(uint64_u *)&local_178[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v26;
    return;
}

void sub_1425d9a80(void *a1)
{
    void *v1, *v3, *v4, *v6, *v8, *v11, *v14, *v21, *v22, *v23, *v27, *v28;
    uint64_t v2, v7, v10, v13, v15, v20, v25, v26, v29, v30, v33, v34;
    uint8_t v5;
    int64_t v9, v12;
    struct s_144079490_0 *v16;
    struct s_1425d9a80_37 *v17;
    struct s_1425d9a80_38 *v18;
    uint32_t v19, v24, v32;
    struct s_140136e90_0 *v31;
    uint8_t local_1f0[16];
    uint8_t local_1e0[80];
    uint8_t local_190[32];
    uint8_t local_170[273];

    v1 = *(ptr_u *)&g_14abcd240;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_190[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_190 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_190[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_190[24] = v4;
    }
    *(ptr_u *)v2 = local_190;
    *(uint8_t *)&local_190[17] = *(uint8_t *)&local_190[17] | 0x10;
    v6 = (void *)sub_140968480(a1, 1);
    v7 = VCALL(v6, 36)(v6, a1, local_170);
    if (v7 != -1) {
        do {
            if ((*(uint8_t *)&local_170[272] & 0x10) != 0) {
                if (*(uint16_u *)local_170 == 46 || (*(uint8_t *)&local_170[2] | (uint16_t)(*(uint32_u *)local_170 ^ 0x2e2e)) == 0) continue;
                if (a1 == NULL) {
                    v8 = NULL;
                    v9 = 0;
                } else {
                    v9 = (uint32_t)strlen(a1);
                    v8 = a1;
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_1e0)), v8, v9);
                sub_1428d7fd0(((struct s_140008d40_0 *)(local_1e0)));
                sub_141dbdd40(((struct s_140008d40_0 *)(local_1e0)), local_170);
                v10 = *(uint64_u *)local_1e0;
                sub_1425d9a80(((void *)(*(int8_t *)&local_1e0[15] < 0 ? (uint64_t)local_1e0 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10))));
                sub_1403c9020(((struct s_140008d40_0 *)(local_1e0)));
            } else {
                v11 = (void *)strchr(local_170, 46);
                if (v11 == NULL) continue;
                if ((uint32_t)strcmp(v11, ((void *)(".meta"))) != 0) continue;
                *(uint64_u *)&local_1e0[72] = v2;
                if (a1 != NULL) {
                    v12 = (uint32_t)strlen(a1);
                    v13 = (uint64_t)local_1f0;
                    v14 = a1;
                } else {
                    v13 = (uint64_t)local_1f0;
                    v14 = NULL;
                    v12 = 0;
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(v13)), v14, v12);
                sub_1428d7fd0(((struct s_140008d40_0 *)(v13)));
                sub_141dbdd40(((struct s_140008d40_0 *)(v13)), local_170);
                v15 = *(uint64_u *)local_1f0;
                v16 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
                *(ptr_u *)local_1e0 = (void *)&g_146202ad0;
                *(v256_u *)&local_1e0[24] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1e0[8] = v256(0, 0, 0, 0);
                if ((uint8_t)sub_1425d9f40(v16, ((void *)(*(int8_t *)&local_1f0[15] < 0 ? v13 : (v15 == 0 ? (uint64_t)&g_14678d1bb : v15))), ((struct class_146202ad0 *)(local_1e0))) != 0 && *(uint32_u *)&local_1e0[28] != 0) {
                    v17 = ((struct s_140070840_0 *)(*(ptr_u *)&g_148f02dd8));
                    v18 = ((struct s_140589990_39 *)(*(ptr_u *)&local_1e0[32]));
                    v19 = v17->f0x1c_32;
                    if (__builtin_expect(!!(v19 != v17->f0x18_32), 0)) {
                        v20 = v19;
                    } else {
                        sub_1456e55b0(((struct s_140003fc0_0 *)(((char *)((void *)v17)) + 24)), (v19 < 2 ? 1 : v19 >> 1) + v19);
                        v20 = v17->f0x1c_32;
                    }
                    v17->f0x1c_32 = v20 + 1;
                    v21 = (void *)v17->f0x20_64;
                    if (v21 != NULL) {
                        v22 = ((char *)(v21)) + (uint64_t)(uint32_t)v20 * 24;
                        *(uint32_u *)v22 = v18->f0x0_32;
                        v23 = ((char *)(v22)) + 8;
                        *(uint128_u *)v23 = 0;
                        v24 = v18->f0xc_32;
                        if (__builtin_expect(!!(v24 != 0), 1)) {
                            v25 = v18->f0x10_64;
                            v26 = (uint64_t)v24 << 2;
                            *(uint64_u *)&local_1e0[64] = v26;
                            *(uint64_u *)&local_1e0[56] = v25;
                            v27 = (void *)sub_144d9c140(4, v26);
                            *(ptr_u *)(((char *)(v22)) + 16) = v27;
                            if (__builtin_expect(!!(v27 == NULL), 1)) {
                                __trap("bp");
                            }
                            v28 = *(ptr_u *)&local_1e0[56];
                            v29 = *(uint64_u *)&local_1e0[64];
                            *(uint32_u *)v23 = v24;
                            memcpy(v27, v28, v29);
                            *(uint32_u *)(((char *)(v22)) + 12) = v24;
                        }
                    }
                }
                *(ptr_u *)local_1e0 = (void *)&g_146202ad0;
                *(uint32_u *)&local_1e0[44] = 0;
                v30 = *(uint64_u *)&local_1e0[48];
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)&local_1e0[40] = 0;
                *(uint64_u *)&local_1e0[48] = 0;
                sub_1457a97a0(((struct s_140003fc0_0 *)(&local_1e0[24])));
                v31 = ((struct s_140136120_0 *)(*(ptr_u *)&local_1e0[16]));
                v32 = *(uint32_u *)&local_1e0[12];
                if (v32 != 0) {
                    v33 = (uint64_t)v32 * 224;
                    do {
                        sub_140136e90(v31);
                        v31 = ((struct s_140136120_0 *)(((char *)((void *)v31)) + 224));
                        v33 = v33 - 224;
                    } while (v33 != 0);
                    v31 = ((struct s_140136120_0 *)(*(ptr_u *)&local_1e0[16]));
                }
                *(uint32_u *)&local_1e0[12] = 0;
                if (v31 != NULL) {
                    sub_144d9c130(((uint64_t)(v31)));
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_1f0)));
                v2 = *(uint64_u *)&local_1e0[72];
            }
        } while (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 37))(v6, v7, local_170)   != 0);
        VCALL(v6, 38)(v6, v7);
    }
    *(ptr_u *)local_190 = (void *)&g_14667d140;
    v34 = *(uint64_u *)&local_190[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v34;
    return;
}

int32_t sub_1425d9f40(struct s_144079490_0 *a1, void *a2, struct class_146202ad0 *a3)
{
    return sub_141795170(a1, a2, 0, ((struct class_146202ad0 *)(a3))->sub_1425d9f80(), ((uint64_t)(a3)));
}

struct class_14659e650 *class_146202ad0::sub_1425d9f80()
{
    if (this == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b7ea8));
    }
    return ((struct class_14659e650 *)(this->vt->vf3(this)));
}
