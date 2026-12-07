#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/control/control_1409f43a0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/animation/animation_140e75a20.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/scene/scene_1418fe960.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/animation/animation_141ff1d30.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"
#include "americas/src/sub_story/game/network/network_1454925a0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1418fd3f0(struct s_1418fd3f0_0 *a1, struct s_1418fd3f0_1 *a2)
{
    uint32_t v1, v2, v7, v12, v20, v23, v25, v26, v35;
    uint16_t v3, v14;
    int32_t v4;
    uint64_t v5, v8, v10, v16, v18, v27, v28, v30, v31, v32, v33, v36, v39, v41, v43;
    struct s_1418fd3f0_33 *v6, *v9;
    void *v11, *v19, *v37, *v38, *v40, *v42;
    struct s_1418fd3f0_34 *v13;
    struct s_1418fd3f0_35 *v15, *v17;
    struct s_1418fd3f0_36 *v21;
    struct class_1463c0040 *v22;
    struct s_1418fd3f0_39 *v24;
    struct s_1418fd3f0_37 *v29;
    bool v34;
    struct s_1418fd3f0_38 *v44;
    uint8_t local_d8[32];
    uint8_t local_b8[48];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint8_t local_4c[24];

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return NULL;
    }
    if (sub_144da10f0(a1->f0x9c_32) == 0) {
        return NULL;
    }
    v1 = a2->f0x38_32;
    if (a2->f0x49_8 != 0) {
        v2 = v1;
    } else {
        sub_145450140(local_b8);
        *(uint32_u *)&local_b8[8] = 0;
        sub_145450140(&local_b8[12]);
        *(uint32_u *)&local_b8[20] = 0;
        sub_145450140(&local_b8[24]);
        *(uint32_u *)&local_b8[32] = 0;
        sub_145450140(&local_b8[36]);
        *(uint32_u *)&local_b8[44] = 0;
        sub_145450140(local_88);
        *(uint32_u *)&local_88[8] = 0;
        sub_145450140(local_7c);
        *(uint32_u *)&local_7c[8] = 0;
        sub_145450140(local_70);
        *(uint32_u *)&local_70[8] = 0;
        sub_145450140(local_64);
        *(uint32_u *)&local_64[8] = 0;
        sub_145450140(local_58);
        *(uint32_u *)&local_58[8] = 0;
        sub_145450140(local_4c);
        *(uint128_u *)&local_4c[8] = 0;
        sub_1418fd8f0(a1, v1, ((struct s_1418fd8f0_2 *)(local_b8)));
        if (*(int32_u *)&local_4c[20] < 1) {
            v2 = v1;
        } else {
            v3 = *(uint16_u *)&g_14ab72ec0;
            if (v3 == 0) {
                v2 = v1;
            } else {
                v4 = *(uint32_u *)&local_4c[16] + 1;
                v5 = (int64_t)v4 * 1717986919;
                v6 = ((struct s_1418fd3f0_33 *)(*(ptr_u *)&g_14ab72eb8));
                v7 = *(uint32_u *)(local_d8 + (int64_t)(int32_t)(v4 - ((uint32_t)((int64_t)v5 >> 34) + (uint32_t)(v5 >> 63)) * 10) * 12 + 32);
                v8 = v3;
                v9 = v6;
                do {
                    v10 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + (v10 << 4);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v7 ? v10 : ~v10 + v8;
                    v9 = (struct s_1418fd3f0_33 *)(v12 < v7 ? (uint64_t)v11 + 16 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 == (uint64_t)v6 + ((uint32_t)v3 << 4) || v9->f0x0_32 != v7) {
                    v2 = v1;
                } else {
                    v13 = (struct s_1418fd3f0_34 *)v9->f0x8_64;
                    if (v13 == NULL) {
                        v2 = v1;
                    } else {
                        v2 = v13->f0x8_32;
                    }
                }
            }
        }
    }
    v14 = *(uint16_u *)&g_14ab72ec0;
    if (v14 == 0) {
        return NULL;
    }
    v15 = ((struct s_1418fd3f0_35 *)(*(ptr_u *)&g_14ab72eb8));
    v16 = v14;
    v17 = v15;
    do {
        v18 = v16 >> 1;
        v19 = ((char *)((void *)v17)) + (v18 << 4);
        v20 = *(uint32_u *)v19;
        v16 = v20 >= v2 ? v18 : ~v18 + v16;
        v17 = (struct s_1418fd3f0_35 *)(v20 < v2 ? (uint64_t)v19 + 16 : (uint64_t)v17);
    } while ((int64_t)v16 > 0);
    if ((uint64_t)v17 == (uint64_t)v15 + ((uint32_t)v14 << 4) || v17->f0x0_32 != v2) {
        return NULL;
    }
    v21 = (struct s_1418fd3f0_36 *)v17->f0x8_64;
    if (v21 == NULL) {
        return NULL;
    }
    v22 = (struct class_1463c0040 *)a2->f0x0_64;
    if (v22 == NULL) {
        *(uint32_u *)&local_b8[4] = 0;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint32_u *)&local_88[4] = 0xffffffff;
        *(uint32_u *)local_70 = 0;
        *(uint32_u *)local_b8 = a2->f0x4c_32;
        *(ptr_u *)&local_b8[16] = v21;
        *(uint32_u *)&local_b8[8] = a2->f0xd0_32;
        *(uint32_u *)local_88 = a2->f0x80_32;
        v23 = a2->f0x8_32;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) {
                v27 = 0;
            } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                v27 = 0;
            } else {
                v27 = v25 * v24->f0x8_32 + v24->f0x0_64;
            }
        } else {
            v27 = 0;
        }
        *(uint64_u *)&local_b8[32] = v27;
        *(uint64_u *)&local_b8[40] = a2->f0x20_64;
        *(uint8_t *)&local_7c[3] = a2->f0x5a_8;
        *(uint32_u *)&local_88[8] = a2->f0xe8_32;
        *(uint32_u *)&local_7c[8] = a2->f0x6c_32;
        *(uint8_t *)&local_7c[2] = a2->f0x60_8;
        *(uint8_t *)&local_7c[1] = a2->f0x61_8;
        *(uint8_t *)local_7c = a2->f0xec_8;
        *(uint8_t *)&local_7c[4] = a2->f0x63_8;
        v22 = (struct class_1463c0040 *)sub_144f97130(1664);
        if (v22 != NULL) {
            ((struct class_1463c0040 *)(v22))->ctor(a1, ((struct s_1413e6540_2 *)(local_b8)));
        }
    }
    v28 = sub_141146370(v21->f0x48_32, 0x543652ce);
    if (((uint8_t)v28 & ((a2->f0x7c_32 & 0xfffffff7) == 2)) != 0 || a2->f0x5a_8 != 0) {
        v22->f0x5a6_8 = v22->f0x5a6_8 | 0x20;
    }
    if (a2->f0x5b_8 == 1) {
        v22->f0x5a6_8 = v22->f0x5a6_8 | 1;
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v30 = v29->f0x20_64;
    for (;;) {
        if ((uint32_t)v30 == 0x1fffe) break;
        v31 = (uint64_t)(uint32_t)v30 << 2;
        v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
        v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
        v34 = v30 == v33;
        if (v30 == v33) {
            v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
            v36 = v29->f0x28_64 + v31;
            *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
            v37 = (void *)v29->f0x0_64;
            if (v37 == NULL) break;
            v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
            if (v29->f0x18_64 != 0) {
                sub_14004c030(v29, v38);
            }
            ((struct class_1463c0050 *)((struct class_1463c0050 *)v38))->ctor(v22);
            v39 = a2->f0x30_64;
            if (v39 != 0) {
                *(uint128_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_b8[21] = 0;
                *(uint64_u *)local_b8 = v39;
                sub_141ff1d30(((struct s_141ff1d30_0 *)(v38)), ((struct s_1418d8ef0_2 *)(local_b8)));
            }
            if (a2->f0x5c_8 == 1) {
                v40 = ((char *)(v38)) + 1304;
                v41 = *(uint64_u *)v40;
                if (((uint8_t)v41 & 0x20) == 0) {
                    *(uint64_u *)v40 = v41 | 0x20;
                }
            }
            if (a2->f0x5d_8 == 1) {
                v42 = ((char *)(v38)) + 1304;
                v43 = *(uint64_u *)v42;
                if (!((v43 >> 22) & 1)) {
                    *(uint64_u *)v42 = v43 | 0x400000;
                }
            }
            sub_1418fe0e0(((struct s_1401f16c0_32 *)(v38)), a1, a2, 0);
            a2->f0xf0_32 = *(uint32_u *)(((char *)(v38)) + 700);
            if (a2->f0x50_8 != 1) {
                return v38;
            }
            *(uint8_t *)local_b8 = 0;
            if ((uint8_t)sub_1418fde50(((struct s_14077cdc0_33 *)(v38)), a1, a2, local_b8) != 0) {
                return *(uint8_t *)local_b8 != 0 ? NULL : v38;
            }
            sub_1454925a0(((struct s_1401f16c0_32 *)(v38)));
            v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            sub_1455060a0(v44, v38);
            if (v44->f0x18_64 == 0) {
                return NULL;
            }
            sub_140189080(v44, v38);
            return NULL;
        }
        v30 = v34 ? v30 : v33;
    }
    __trap("bp");
}

int32_t sub_1418fd8f0(struct s_1418fd8f0_0 *a1, uint32_t a2, struct s_1418fd8f0_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v6, v15, v23, v30, v31, v32;
    struct s_1418fd8f0_32 *v3;
    struct s_1452feca0_0 *v4;
    struct s_1418fd8f0_33 *v5;
    struct s_1418fd8f0_34 *v7;
    struct s_1418fd8f0_35 *v8;
    uint16_t v9, v17, v24;
    void *v10, *v14, *v18, *v22, *v29, *v34;
    uint64_t v11, v12, v13, v19, v20, v21, v26, v28;
    struct s_1418fd8f0_36 *v16;
    struct s_1418fd8f0_37 *v25, *v27;
    int32_t v33;
    uint8_t local_44[12];

    a3->f0x80_32 = 0;
    a3->f0x78_64 = 0;
    if (a1 == NULL) {
        v1 = 0x1d632ba1;
    } else {
        v2 = a1->f0x9c_32;
        if (sub_144da10f0(v2) == 0) {
            v1 = 0x1d632ba1;
        } else {
            v3 = (struct s_1418fd8f0_32 *)sub_144f3e9a0(v2, 0, 0xffffffff);
            if (v3 == NULL) {
                v1 = 0x1d632ba1;
            } else {
                v4 = (struct s_1452feca0_0 *)v3->f0x1e0_64;
                if ((uint8_t)sub_1452fec40(v3->f0xd0_32, v4, 1) == 0) {
                    v1 = 0x1d632ba1;
                } else {
                    v5 = (struct s_1418fd8f0_33 *)sub_145440e00(v4, ((void *)(v3->f0x3f0_64)));
                    if (v5 == NULL || (v5->f0x3a_8 & 0x10) != 0) {
                        v1 = 0x1d632ba1;
                    } else {
                        v6 = v5->f0x8_32;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        if (v6 == a2) {
                            return rbp;
                        }
                        v7 = (struct s_1418fd8f0_34 *)sub_1405519b0(v3);
                        if ((((void *)v7 == v5) | (v7 == NULL)) != 0) {
                            v1 = v6;
                        } else {
                            v1 = v7->f0x8_32;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            v8 = ((struct s_140080e00_33 *)(*(ptr_u *)&g_147613900));
            v9 = v8->f0x28_16;
            if (v9 != 0) {
                v10 = (void *)v8->f0x20_64;
                v11 = v9;
                v12 = (uint64_t)v10;
                do {
                    v13 = v11 >> 1;
                    v14 = (void *)(v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 3));
                    v15 = *(uint32_u *)v14;
                    v11 = v15 >= v1 ? v13 : ~v13 + v11;
                    v12 = v15 < v1 ? (uint64_t)v14 + 24 : v12;
                } while ((int64_t)v11 > 0);
                if (v12 != (uint64_t)v10 + (uint64_t)v9 * 24 && *(uint32_u *)v12 == v1) {
                    sub_1424af590(((struct s_140040120_33 *)(v12 + 8)), a2, a3);
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if (a3->f0x80_32 != 0) {
                        return rbp;
                    }
                }
            }
        }
    }
    v16 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_147613900));
    v17 = v16->f0x10_16;
    if (v17 != 0) {
        v18 = (void *)v16->f0x8_64;
        v19 = v17;
        v20 = (uint64_t)v18;
        do {
            v21 = v19 >> 1;
            v22 = (void *)(v20 + ((v21 + (v19 & 0xfffffffffffffffe)) << 3));
            v23 = *(uint32_u *)v22;
            v19 = v23 >= v1 ? v21 : ~v21 + v19;
            v20 = v23 < v1 ? (uint64_t)v22 + 24 : v20;
        } while ((int64_t)v19 > 0);
        if (v20 != (uint64_t)v18 + (uint64_t)v17 * 24 && *(uint32_u *)v20 == v1) {
            sub_1424af590(((struct s_140040120_33 *)(v20 + 8)), a2, a3);
            if (a3->f0x80_32 != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    }
    v24 = *(uint16_u *)&g_14ab72ec0;
    if (v24 == 0) {
        rbp = 0;
        return rbp;
    }
    v25 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v26 = v24;
    v27 = v25;
    do {
        v28 = v26 >> 1;
        v29 = ((char *)((void *)v27)) + (v28 << 4);
        v30 = *(uint32_u *)v29;
        v26 = v30 >= a2 ? v28 : ~v28 + v26;
        v27 = (struct s_1418fd8f0_37 *)(v30 < a2 ? (uint64_t)v29 + 16 : (uint64_t)v27);
    } while ((int64_t)v26 > 0);
    if ((uint64_t)v27 != (uint64_t)v25 + ((uint32_t)v24 << 4) && v27->f0x0_32 == a2) {
        if (v27->f0x8_64 == 0) {
            rbp = 0;
            return rbp;
        }
        sub_145450140(local_44);
        v31 = *(uint32_u *)&g_14abbef44;
        *(uint32_u *)local_44 = a2;
        *(uint32_u *)&local_44[8] = v31;
        v32 = a3->f0x78_32;
        v33 = v32 == 9 ? 0 : v32 + 1;
        v34 = ((char *)((void *)a3)) + (int64_t)v33 * 12;
        *(uint32_u *)(((char *)(v34)) + 8) = v31;
        *(uint64_u *)v34 = *(uint64_u *)local_44;
        a3->f0x78_32 = v33;
        a3->f0x80_32 = 1;
        rbp = 0;
        return rbp;
    }
    rbp = 0;
    return rbp;
}

struct class_1463c0040 *class_1463c0040::ctor(struct s_1400016d0_33 *a2, struct s_1413e6540_2 *a3)
{
    struct s_1418fdb70_32 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_1418fdb70_33 *v5;

    this->vt = ((struct class_1463c0040_vtbl *)((void *)&g_1463c0040));
    this->f0x10_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x10_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x18_64 = 0;
    this->f0x20_32 = a3->f0x0_32;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0xffffffff;
    this->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = a3->f0x8_32;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 152)), 0);
    this->f0xb0_16 = 0;
    this->f0xb2_8 = 0;
    this->f0xb4_64 = 0x30001ffff;
    this->f0xbc_32 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 208)));
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 288)));
    this->f0x128_64 = 16;
    this->f0x170_64 = 16;
    this->f0x278_32 = 3;
    this->f0x27c_8 = 0;
    this->f0x280_64 = 8;
    this->f0x2a8_64 = 8;
    this->f0x330_32 = 3;
    this->f0x334_8 = 0;
    this->f0x340_64 = 32;
    this->f0x45f_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1096) = 0;
    this->f0x458_32 = 0;
    sub_140e75c30(((struct s_14034fa30_0 *)(((char *)((void *)this)) + 176)));
    this->f0x460_64 = a3->f0x30_64;
    this->f0x468_64 = (uint64_t)&g_14651fb48;
    this->f0x470_32 = 0;
    this->f0x474_8 = 0;
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 1144)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1152)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1168)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1184)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1200)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1216)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1232)));
    *(v256_u *)(((char *)((void *)this)) + 1248) = v256(0, 0, 0, 0);
    this->f0x500_32 = 3;
    this->f0x504_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1288) = 0;
    this->f0x510_32 = 8;
    this->f0x598_64 = 0x1ffffffffffff;
    this->f0x5a0_32 = 0xbf800000;
    this->f0x5a4_16 = 0;
    this->f0x5a6_8 = 0;
    v3 = a3->f0x20_64;
    this->f0x5a8_32 = 0x1ffff;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x5a8_32 = v4;
    this->f0x5b0_64 = 0;
    this->f0x5b8_64 = a3->f0x28_64;
    this->f0x5c0_32 = a3->f0x38_32;
    sub_1409f43a0(((struct s_1409f43a0_0 *)(((char *)((void *)this)) + 1480)));
    this->f0x674_32 = a3->f0x48_32;
    this->sub_1413e6540(a2, a3);
    return this;
}

int8_t sub_1418fde50(struct s_1418fde50_0 *a1, struct s_1418fde50_1 *a2, struct s_1418fde50_2 *a3, void *a4)
{
    uint32_t v1, v4, v6, v10, v13;
    bool v2;
    void *v3, *v8;
    uint8_t v5, v11;
    struct s_1418fde50_35 *v7;
    uint64_t v9;
    struct s_1418fde50_33 *v12;
    uint128_t v14;
    uint128_t local_98;
    uint8_t local_80[60];

    *(uint8_t *)a4 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = a3->f0xe4_32;
    v2 = v1 != 0;
    if (a3->f0xed_8 == 1) {
        v3 = ((char *)((void *)a3)) + 212;
        if (*(uint128_u *)v3 != 0) {
            v4 = a1->f0x500_32;
            if (!((v4 >> 20) & 1)) {
                a1->f0x500_32 = v4 | 0x100000;
            }
            v5 = a3->f0x51_8;
            local_98 = *(uint128_u *)v3;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_98)), ((struct s_1400016d0_33 *)(a1)), 110, 0.0, 0, 0, v5, v1 == 0, 0);
            *(uint8_t *)a4 = 1;
            return 1;
        }
    }
    v6 = a2->f0x9c_32;
    if (a3->f0xee_8 == 0) {
        v7 = (struct s_1418fde50_35 *)sub_144da10f0(v6);
        if (v7 == NULL) {
            return 0;
        }
        if (a3->f0x51_8 != 1) {
            v8 = (void *)v7->f0x650_64;
            v9 = 5;
        } else {
            v8 = (void *)v7->f0x658_64;
            v9 = v2;
        }
        VCALL(v8, 8)(v8, a1, v9);
        VCALL(&v7->f0x640_64, 5)(((char *)((void *)v7)) + 1600);
        return 1;
    }
    if ((uint8_t)sub_14506d5a0(v6) == 0) {
        return 0;
    }
    v10 = a1->f0x500_32;
    if (!((v10 >> 20) & 1)) {
        a1->f0x500_32 = v10 | 0x100000;
    }
    v11 = a3->f0x51_8;
    v12 = (struct s_1418fde50_33 *)sub_140871a00();
    if (v12 == NULL) {
        return 0;
    }
    v13 = v11 != 0 ? (uint32_t)v2 : 5;
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v14 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_80[32] = v14;
    *(ptr_u *)local_80 = local_80;
    *(uint32_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint8_t *)&local_80[28] = 0;
    *(uint64_u *)&local_80[16] = 0xffffffff00000000;
    *(uint32_u *)&local_80[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
    ((struct class_146216120 *)((struct class_146216120 *)v12))->ctor(v13, ((struct s_1400016d0_33 *)(a1)), 0, 405, ((uint64_t)(local_80)), 0, 0, 0);
    v12->f0xfd_8 = a3->f0x51_8;
    sub_140871790(a2->f0x9c_32, v12);
    *(uint8_t *)a4 = 1;
    return 1;
}
