#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660b0.h"
#include "americas/src/sub_story/game/audio/audio_14066ca40.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e95a0.h"
#include "americas/src/sub_story/game/audio/audio_143d58260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/task/ai_145369180.h"

int8_t sub_14068e240(struct s_14068e250_0 *a1)
{
    return sub_14068e250(a1);
}

int8_t sub_14068e250(struct s_14068e250_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v7;
    uint8_t v3;
    struct s_14068e250_32 *v4;
    struct s_14068e250_33 *v6;
    uint8_t local_78[96];

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_14068e2f0(v1)));
    if (*(uint8_t *)v2 != 0) {
        v3 = 2;
    } else {
        v4 = (struct s_14068e250_32 *)sub_144db6340(v1);
        if ((v4->f0x6b1_8 & 0x40) != 0) {
            return 1;
        }
        v5 = ((uint64_t)(sub_144f516d0(v1)));
        if (v5 != 0) {
            v5 = sub_145369180(((void *)(v5)));
            if ((uint8_t)v5 != 0) {
                return 3;
            }
        }
        v6 = (struct s_14068e250_33 *)a1->f0x20_64;
        v3 = 1;
        if (v6 == NULL || v6->f0x13c_32 == 0) {
            *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            v7 = sub_14068e310(a1, ((struct s_14068e500_1 *)(local_78)));
            v3 = (uint8_t)v7 | 2;
        }
    }
    return v3;
}

void *sub_14068e2f0(uint32_t a1)
{
    return (void *)(((char *)(sub_144db6340(a1))) + 1520);
}

int32_t sub_14068e310(struct s_14068e310_0 *a1, struct s_14068e500_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    uint32_t v4;
    struct s_14068e310_32 *v5;
    void *v6;
    uint8_t local_74[4];
    uint8_t local_70[40];

    if ((uint8_t)sub_144f60150(a1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_97();
    if (a2 != NULL) {
        v2 = 16;
        v1 = 0;
        for (;;) {
            v3 = v2 - 15;
            if (((v3 < 8) & (uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_70)))) != 1) break;
            v4 = *(uint32_u *)sub_14068e4e0(((void *)(*(uint64_u *)&local_70[32])));
            if (v4 != 0) {
                v5 = ((struct s_14068e310_32 *)(*(ptr_u *)&local_70[24]));
                v6 = ((char *)((void *)a2)) + (v2 << 2);
                *(uint32_u *)(((char *)(v6)) - 64) = v4;
                *(uint32_u *)(((char *)(v6)) - 32) = v5->f0x20_32;
                sub_140019da0(*(uint32_u *)(v5->f0x10_64 + 12), local_74);
                *(uint32_u *)v6 = *(uint32_u *)local_74;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            v2 = v2 + 1;
        }
        *(uint8_t *)local_74 = v1;
        if (sub_14068e420(a1->f0x9c_32) == 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        sub_14068e500(((uint64_t)(local_74)), a2, a1);
        v1 = ((uint64_t)local_74 & 0xffffffffffffff00) | *(uint8_t *)local_74;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_70))) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void *sub_14068e420(uint32_t a1)
{
    struct s_14068e420_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v10, v11, v12;
    struct s_14068e420_33 *v3;
    void *v7;
    struct s_14068e420_34 *v9;

    v1 = (struct s_14068e420_32 *)sub_144db6340(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x6ac_32;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1498d79a8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return NULL;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return NULL;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return NULL;
    }
    v8 = *(uint32_u *)(((char *)(v7)) + v4 * v3->f0x8_32 + 8);
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1498f1478));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) > 0x1ffff || (v12 = v9->f0x30_32, (v11 & v12) != v12)) {
            return NULL;
        }
        return (void *)(v10 * v9->f0x8_32 + v9->f0x0_64);
    }
    return NULL;
}

void *sub_14068e4e0(void *a1)
{
    return (void *)(sub_1432e95a0(a1) + 16);
}

void sub_14068e500(uint64_t a1, struct s_14068e500_1 *a2, struct s_14068e500_2 *a3)
{
    uint32_t v1, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v32, v33, v38;
    struct s_14068e500_32 *v2;
    struct s_14068e500_33 *v3;
    uint64_t v4, v34, v39;
    int32_t v8, v9, v44, v46;
    void *v30, *v31, *v35, *v36, *v37, *v40, *v41, *v47, *v48, *v49, *v50, *v51;
    bool v42, v43;
    uint8_t v45;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a3->f0x9c_32;
    v2 = (struct s_14068e500_32 *)sub_14068e420(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14068e500_33 *)v2->f0x728_64;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_14066cf40(v1);
    if ((v3->f0x0_8 & ((uint8_t)((uint32_t)v4 << 2) + 4)) == 0) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    sub_143d58260(((struct s_140003fc0_0 *)(local_58)), ((struct s_140003fc0_0 *)(local_68)), a3);
    v5 = a2->f0x40_32;
    v6 = -(int32_t)(v5 != 0xf225a922);
    v7 = -(int32_t)(v5 != 0x232d2b5f);
    if (v5 == 0) {
        v8 = v7;
        v9 = v6;
        v10 = 0;
    } else {
        v11 = a2->f0x44_32;
        v12 = v11 == 0xf225a922 ? 1 : v6;
        v13 = v11 == 0x232d2b5f ? 1 : v7;
        if (v11 == 0) {
            v8 = v13;
            v9 = v12;
            v10 = 1;
        } else {
            v14 = a2->f0x48_32;
            v15 = v14 == 0xf225a922 ? 2 : v12;
            v16 = v14 == 0x232d2b5f ? 2 : v13;
            if (v14 == 0) {
                v8 = v16;
                v9 = v15;
                v10 = 2;
            } else {
                v17 = a2->f0x4c_32;
                v18 = v17 == 0xf225a922 ? 3 : v15;
                v19 = v17 == 0x232d2b5f ? 3 : v16;
                if (v17 == 0) {
                    v8 = v19;
                    v9 = v18;
                    v10 = 3;
                } else {
                    v20 = a2->f0x50_32;
                    v21 = v20 == 0xf225a922 ? 4 : v18;
                    v22 = v20 == 0x232d2b5f ? 4 : v19;
                    if (v20 == 0) {
                        v8 = v22;
                        v9 = v21;
                        v10 = 4;
                    } else {
                        v23 = a2->f0x54_32;
                        v24 = v23 == 0xf225a922 ? 5 : v21;
                        v25 = v23 == 0x232d2b5f ? 5 : v22;
                        if (v23 == 0) {
                            v8 = v25;
                            v9 = v24;
                            v10 = 5;
                        } else {
                            v26 = a2->f0x58_32;
                            v27 = v26 == 0xf225a922 ? 6 : v24;
                            v28 = v26 == 0x232d2b5f ? 6 : v25;
                            if (v26 == 0) {
                                v8 = v28;
                                v9 = v27;
                                v10 = 6;
                            } else {
                                v29 = a2->f0x5c_32;
                                v8 = v29 == 0x232d2b5f ? 7 : v28;
                                v9 = v29 == 0xf225a922 ? 7 : v27;
                                v10 = (uint32_t)-(int32_t)(v29 != 0) | 7;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)v4 == 0) {
        v30 = ((char *)((void *)v3)) + 24;
    } else {
        v30 = (void *)(v3->f0x48_64 + 316);
    }
    v31 = *(ptr_u *)&local_58[8];
    v32 = *(uint32_u *)&local_58[4];
    v33 = *(uint32_u *)v30;
    v34 = (uint64_t)v32 << 2;
    v35 = ((char *)(v31)) + v34;
    if (v32 == 0) {
        v36 = v31;
    } else {
        v36 = v31;
        while (*(uint32_u *)v36 != v33) {
            if (v34 == 4) {
                v36 = v35;
                break;
            }
            v36 = ((char *)(v36)) + 4;
            v34 = v34 - 4;
        }
    }
    local_70 = a1;
    v37 = *(ptr_u *)&local_68[8];
    v38 = *(uint32_u *)&local_68[4];
    v39 = (uint64_t)v38 << 2;
    v40 = ((char *)(v37)) + v39;
    if (v38 == 0) {
        v41 = v37;
    } else {
        v41 = v37;
        while (*(uint32_u *)v41 != v33) {
            if (v39 == 4) {
                v41 = v40;
                break;
            }
            v41 = ((char *)(v41)) + 4;
            v39 = v39 - 4;
        }
    }
    local_78 = (uint64_t)a2;
    local_80 = (uint64_t)v40;
    v42 = v41 != v40;
    v43 = v36 != v35;
    v44 = v43 ? v9 : v8;
    v45 = v43 ^ v42;
    v46 = v44 == -1 ? v10 : (uint32_t)v44;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1409d3e70)(0x1b1d69fa, ((uint64_t)v36 & 0xffffffffffffff00) | 1, __noarg)   == 0) {
        v47 = (void *)local_78;
        v48 = (void *)local_80;
        if (((v8 == -1) | (v9 == -1) | v45) != 0) {
            v9 = v46;
            goto L_b30;
        }
    } else {
        if (v43 ^ v42) {
            v48 = (void *)local_80;
            v9 = v46;
            v47 = (void *)local_78;
            goto L_b30;
        }
        v47 = (void *)local_78;
        v48 = (void *)local_80;
        v9 = v9 != -1 ? v9 : v46;
        if (v8 == -1) goto L_b30;
    }
    v49 = ((char *)(v47)) + ((int64_t)v8 << 2);
    *(uint32_u *)v49 = 0;
    *(uint32_u *)(((char *)(v49)) + 32) = 0;
    v9 = v9;
L_b30:
    v50 = (void *)local_70;
    v51 = ((char *)(v47)) + ((int64_t)v9 << 2);
    *(uint32_u *)v51 = v33;
    *(uint32_u *)(((char *)(v51)) + 32) = 0;
    *(uint32_u *)(((char *)(v51)) + 64) = v41 != v48 ? (uint32_t)0x232d2b5f : 0xf225a922;
    *(uint8_t *)v50 = 1;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    return;
}
