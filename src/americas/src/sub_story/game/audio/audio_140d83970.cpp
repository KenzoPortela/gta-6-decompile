#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d84100.h"
#include "americas/src/sub_story/game/audio/audio_140d84140.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/control/control_140df7970.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/frontend/frontend_1412069f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/task/ai_1452dd770.h"
#include "americas/src/sub_story/game/peds/peds_145d2ac30.h"

int8_t class_1465cf1b0::vf5()
{
    sub_140d841d0(this);
    sub_140d83ad0(this);
    sub_140d839a0(this);
    return 1;
}

void sub_140d839a0(struct class_1465cf1b0 *a1)
{
    struct s_140d839a0_32 *v1;
    uint32_t v2, v5;
    struct s_140d839a0_33 *v3;
    struct s_140d839a0_34 *v4;
    void *v6;
    uint64_t v7, v8;
    uint32_t local_24;

    v1 = (struct s_140d839a0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d839a0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140d839a0_34 *)v3->f0x1eb0_64;
    }
    if (sub_144e6ea40(v2) == 0 || v4 == NULL) {
        return;
    }
    if (v4->f0x49c_8 != 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 104))); return;
    }
    v5 = v4->f0xf0_32;
    if (v5 == 0x685aa5cd || v5 == 0xea351a7b) {
        if (a1->f0x7c_32 != 1) {
            v6 = ((char *)((void *)a1)) + 104;
            sub_140df7970(((struct class_146400d50 *)(v6)), 0xcb41e12b, v1);
            v7 = *(uint64_u *)&g_146df5b88;
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            local_24 = as_u32(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), 9.155553e-6f, 0.7f));
            sub_145d2ac30(((struct class_146400d50 *)(v6)), ((uint64_t)(&local_24)));
        }
        return;
    }
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 104))); return;
}

uint128_t sub_140d83a90(struct s_140d83a90_0 *a1)
{
    struct s_140997ec0_0 *v1;

    v1 = (struct s_140997ec0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140997ec0(v1, a1);
    }
    a1->f0x14_32 = 0;
    *(uint128_u *)a1 = 0;
    return 0;
}

void sub_140d83ad0(struct class_1465cf1b0 *a1)
{
    struct s_140d83ad0_32 *v1;
    uint32_t v2, v9, v13, v16, v17, v19, v20, v24, v27, v29;
    struct s_140d83ad0_33 *v3;
    struct s_140d83ad0_34 *v4;
    void *v5, *v6, *v10, *v21, *v28, *v33;
    uint64_t v7, v8, v11, v12, v14, v22, v23, v25, v30, v31, v32;
    bool v15, v18;
    uint8_t v26;
    struct s_1412069f0_2 *v34;
    uint8_t local_51;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (struct s_140d83ad0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1452dd770(v2) == 0) {
        return;
    }
    v3 = (struct s_140d83ad0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d83ad0_34 *)v3->f0x1eb0_64;
    if (v4 == NULL || v4->f0x489_8 != 0) {
        return;
    }
    v5 = (void *)v4->f0x20_64;
    v6 = (void *)v4->f0x78_64;
    v7 = sub_140d83e70(v1, 1, local_4c);
    v8 = sub_140d83e70(v1, 0, &local_50);
    *(ptr_u *)&local_4c[4] = v3;
    if (v5 == NULL || (uint8_t)v7 == 0) {
        v9 = 0;
    } else {
        v10 = ((char *)(v5)) + 24;
        v11 = sub_145272f60(v10, 5, 2);
        v12 = sub_145272f60(v10, 5, 4);
        v13 = *(uint32_u *)local_4c;
        if (v13 != 3) {
            if (v13 != 2) {
                if (v13 != 1) {
                    v9 = 0;
                } else {
                    v14 = sub_145272f60(v10, 5, 5);
                    v9 = (uint8_t)sub_145272f60(v10, 5, 3) != 0 ? 3 : ((uint8_t)v11 == 0 ? ((uint8_t)v14 != 0 ? 5 : (uint32_t)(uint8_t)v12 << 2) : 2);
                }
            } else {
                v15 = (uint8_t)v11 == 0;
                v16 = 2;
                v17 = (uint32_t)(uint8_t)v12 << 2;
                v9 = v15 ? v17 : v16;
            }
        } else {
            v18 = (uint8_t)v11 == 0;
            v19 = 3;
            v20 = (uint64_t)(uint8_t)v12 * 5;
            v9 = v18 ? v20 : v19;
        }
    }
    if ((((uint8_t)v8 ^ 1) | (v6 == NULL)) == 0) {
        v21 = ((char *)(v6)) + 24;
        v22 = sub_145272f60(v21, 5, 2);
        v23 = sub_145272f60(v21, 5, 4);
        v24 = local_50;
        if (v24 != 3) {
            if (v24 != 2) {
                if (v24 != 1) goto L_b12;
                v25 = sub_145272f60(v21, 5, 5);
                v26 = (uint8_t)sub_145272f60(v21, 5, 3);
                v27 = v26 != 0 ? 3 : ((uint8_t)v22 == 0 ? (uint32_t)(uint8_t)v25 | 4 : 2);
                if (((uint8_t)v23 | v26 | ((uint8_t)v22 | (uint8_t)v25)) == 0) goto L_b12;
            } else {
                if (((uint8_t)v23 | (uint8_t)v22) == 0) goto L_b12;
                v27 = ((uint64_t)((uint8_t)v22 ^ 1) << 1) + 2;
            }
        } else {
            if (((uint8_t)v23 | (uint8_t)v22) == 0) goto L_b12;
            v27 = ((uint64_t)((uint8_t)v22 ^ 1) << 1) + 3;
        }
        if (v27 == v9) goto L_b20;
        v28 = (void *)(*(uint64_u *)&local_4c[4] + 8144);
        sub_140bd3520(((struct s_140030170_0 *)(v28)));
        sub_140a00ca0(((struct s_140030170_0 *)(v28)));
        v9 = v27;
        goto L_b20;
    }
L_b12:
    v29 = v1->f0x9c_32;
    v30 = sub_1402a19a0(v29);
    v31 = sub_144edd2a0(v29);
    if ((uint8_t)v30 != 0 || (uint8_t)v31 != 0) {
        v32 = sub_144e6ea40(v29);
        if (v32 != 0) {
            v9 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v32))))), 0x648cde51);
            goto L_b20;
        }
    }
    if (a1->f0xac_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 152)));
    }
    return;
L_b20:
    v33 = ((char *)((void *)a1)) + 152;
    v34 = (struct s_1412069f0_2 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    local_51 = v9;
    sub_140d83df0(((struct class_146400d50 *)(v33)), ((uint64_t)(&local_51)), 0x55759ac2, v34);
    return;
}

uint64_t sub_140d83df0(struct s_140d83df0_0 *a1, uint64_t a2, uint32_t a3, struct s_1412069f0_2 *a4)
{
    if (a1->f0x14_32 != 1) {
        sub_1412069f0(a1, a3, a4);
    }
    return sub_140d83e20(a1, a2);
}

uint64_t sub_140d83e20(struct s_140d83e20_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145033f10_0 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        sub_1412069f0(a1, a1->f0x10_32, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        v2 = a1->f0x14_32;
    } else {
        v2 = v1;
    }
    if ((uint32_t)v2 == 1) {
        v3 = (struct s_145033f10_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            return sub_145033f10(v3, a2);
        }
    }
    return v2;
}

int8_t sub_140d83e70(struct s_140d83e70_0 *a1, uint8_t a2, void *a3)
{
    struct s_140d83e70_32 *v1;
    void *v2, *v24;
    uint32_t v3, v5, v13, v15, v20, v22, v23, v31;
    uint64_t v4, v6, v7, v8, v9, v11, v12, v14, v34;
    uint8_t v10, v16, v18, v32, v33;
    struct s_140d83e70_33 *v17;
    struct s_140d83e70_34 *v19;
    struct s_140d83e70_35 *v21;
    struct s_140d83e70_36 *v25;
    struct s_140d83e70_37 *v26;
    struct s_140d83e70_38 *v27;
    struct s_140d83e70_39 *v28;
    uint16_t v29;
    bool v30;
    uint8_t local_51;
    uint8_t local_50;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;

    v1 = (struct s_140d83e70_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1eb0_64;
        *(uint32_u *)a3 = 0;
        if (v2 == NULL) {
            return 0;
        }
        v3 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)a2 << 3) + 232);
        v4 = sub_1409f4be0(a1, 223);
        v5 = a1->f0x9c_32;
        v6 = sub_1450aa1a0(v5, 1);
        v7 = sub_140d84100(v5);
        v8 = sub_140d11070(a1);
        v9 = sub_140e18450(a1, 1);
        local_4f = v4;
        local_50 = v7;
        local_51 = v8;
        if ((uint8_t)v9 != 0) {
            v10 = 0;
        } else {
            v11 = sub_140e183b0(a1, 1);
            v10 = (uint8_t)v11 ^ 1;
        }
        v12 = sub_140d84140(a1->f0x9c_32, 0);
        v13 = a1->f0x9c_32;
        v14 = ((uint64_t)(sub_144ef6800(v13, 1)));
        v15 = v1->f0x14_32;
        local_4e = v14;
        v16 = (uint8_t)sub_144f14c70(v15, 1);
        local_4d = v16;
        v17 = (struct s_140d83e70_33 *)((void * (*)(FD_ANYARGS))sub_1450e1520)(v13, 1);
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v19 = (struct s_140d83e70_34 *)v17->f0x88_64;
            if (v19 != NULL) {
                v20 = v19->f0x18_32;
                if (v20 != 0x1ffff) {
                    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v22 = v20 & 0x1ffff;
                    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                    if ((~v23 & v21->f0x30_32) == 0) {
                        if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 != NULL) {
                                v25 = (struct s_140d83e70_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v24)) + v22 * v21->f0x8_32 + 156));
                                if (v25 != NULL) {
                                    v26 = (struct s_140d83e70_37 *)v25->f0x28_64;
                                    if (v26 != NULL) {
                                        v27 = (struct s_140d83e70_38 *)v26->f0x28_64;
                                        if (v27 != NULL) {
                                            v28 = (struct s_140d83e70_39 *)v27->f0x10_64;
                                            v29 = v28->f0x348_32;
                                            if (((uint8_t)v29 & 0x10) != 0 || (v28->f0x34c_8 & 0x20) != 0) {
                                                v18 = !((v29 >> 10) & 1);
                                                goto L_b15;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v18 = 0;
        }
    L_b15:
        v30 = v3 != 0x981f195b;
        if (((v10 & (uint8_t)sub_144da28f0(v13) & ((uint8_t)v12 & (uint8_t)v14 & v18) & v16) | (uint8_t)v6 | v30) != 1) {
            v31 = 2 - (uint32_t)(uint8_t)v4;
            v32 = 0;
            *(uint32_u *)a3 = v31;
            return v32;
        }
        if (!v30) {
            v33 = (uint8_t)v8 | (((uint8_t)v6 & (uint8_t)v7) ^ 1);
            local_51 = v33;
            if (v33 == 0) {
                v31 = 2 - (uint32_t)(uint8_t)v4;
                v32 = 0;
                *(uint32_u *)a3 = v31;
                return v32;
            }
        }
        v34 = sub_1409f4be0(a1, 223);
        v32 = 1;
        if ((uint8_t)v34 != 0) {
            v31 = 1;
            *(uint32_u *)a3 = v31;
            return v32;
        }
        v31 = (uint32_t)(v3 == 0xeb797090) ^ 3;
        *(uint32_u *)a3 = v31;
        return v32;
    }
    v31 = 0;
    v32 = 0;
    *(uint32_u *)a3 = v31;
    return v32;
}
