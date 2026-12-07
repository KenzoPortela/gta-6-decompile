#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144223330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/camera/camera_140b9b490.h"
#include "americas/src/sub_story/game/task/ai_140d87ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_140e4b640.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_14114ab60.h"
#include "americas/src/sub_story/game/peds/peds_14121da50.h"
#include "americas/src/sub_story/game/peds/peds_141d8cbc0.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b91d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b93a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9410.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9510.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9600.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52780.h"
#include "americas/src/sub_story/game/weapons/weapons_143d58430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144fcffe0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7d20 *class_1465b7d20::vf3(uint32_t a2)
{
    this->sub_144223c70();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1465b7d20::vf5()
{
    int8_t v1;
    uint64_t v2, v13, v14, v26, v27, v37, v40;
    struct s_144223360_32 *v3;
    uint8_t v4, v10, v20, v24, v25, v28, v29, v32, v33, v34, v38, v39, v41;
    uint32_t v5, v7, v12, v22, v31;
    struct s_144223360_33 *v6;
    struct s_144223360_34 *v8;
    bool v9, v42;
    struct s_144223360_35 *v11;
    struct s_144223360_36 *v15, *v30;
    void *v16, *v35, *v36;
    struct s_144223360_37 *v17;
    int32_t v18;
    struct s_144223360_38 *v19;
    struct s_144223360_39 *v21;
    struct s_144223360_40 *v23;

    v1 = this->f0x132_8;
    this->f0x132_8 = v1 & 0x7f;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
    v3 = (struct s_144223360_32 *)sub_14520d610();
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x9c_32;
        v6 = (struct s_144223360_33 *)sub_144dd7540(v5);
        if (__builtin_expect(!!(v6 == NULL || (int8_t)v6->f0x56a_8 > -1), 1)) {
            v7 = v5;
        } else {
            this->f0x124_32 = v2;
            v7 = v3->f0x9c_32;
        }
        v8 = (struct s_144223360_34 *)sub_140a88a80(v7);
        this->sub_1420b91d0(v3);
        this->sub_144223750(v8, (uint64_t)(__noarg));
        this->sub_1420b93a0(v3);
        this->sub_141d8cbc0(v8);
        this->sub_140b9b490(v3);
        this->f0x10c_32 = 0xffffffff;
        v9 = v8 == NULL;
        v10 = v9;
        if (!v9) {
            sub_140d87ce0(((struct s_140d87d10_2 *)(((char *)((void *)this)) + 96)), v8);
            v11 = (struct s_144223360_35 *)sub_144dd7540(v3->f0x9c_32);
            if (v11 != NULL) {
                this->f0x10c_32 = v11->f0x5f0_32;
            }
            v12 = v8->f0x9c_32;
            v13 = ((uint64_t)(sub_14515da00(v8->f0x30_8, v12)));
            v14 = ((uint64_t)(sub_144e4f2a0(v12)));
            this->f0x133_8 = (this->f0x133_8 & 0xfb) | (((v14 | v13) != 0) << 2);
            v7 = v12;
        }
        v15 = (struct s_144223360_36 *)this->f0xc8_64;
        v16 = ((char *)((void *)this)) + 192;
        if ((void *)v15 == v8) {
            v10 = 0;
        } else {
            sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 208)), ((struct s_140032130_34 *)(v15)));
        }
        sub_14073da00(((struct s_140351ea0_33 *)(v16)), ((struct s_140032130_34 *)(v8)));
        this->f0x132_8 = this->f0x132_8 & 0xf3;
        if (v9) {
            v4 = 0;
        } else {
            v17 = (struct s_144223360_37 *)sub_144eb3780(v8->f0x9c_32);
            if (v17 == NULL) {
                v4 = 0;
            } else {
                this->f0x100_32 = (int8_t)v17->f0x40_8;
                this->f0x104_32 = this->f0xa8_32;
                this->sub_1420b9410(v3, ((struct s_14114ab60_2 *)(v8)), v17);
                this->sub_14114ab60(v3, ((struct s_14114ab60_2 *)(v8)), v17);
                this->sub_1420b9510(v3, ((struct s_14114ab60_2 *)(v8)), v17);
                v18 = this->f0xa8_32;
                v4 = 1;
                if (v18 >= 0) {
                    v19 = (struct s_144223360_38 *)sub_145305110(v17->f0x8_64, (uint32_t)v18);
                    if (v19 != NULL) {
                        v20 = (this->f0x132_8 & 0xfb) | ((uint8_t)(v19->f0x30_32 >> 11) & 4);
                        this->f0x132_8 = v20;
                        this->f0x132_8 = (v20 & 0xf7) | ((v19->f0x30_8 >> 2) & 8);
                    }
                }
            }
        }
        v21 = (struct s_144223360_39 *)sub_144da6540(v3->f0x9c_32);
        if (v21 == NULL) {
            v22 = 16;
        } else {
            v23 = (struct s_144223360_40 *)v21->f0x10a0_64;
            if (v23 == NULL) {
                v22 = 16;
            } else {
                v22 = v23->f0x3d78_32;
            }
        }
        v24 = (this->f0x132_8 & 0xef) | ((this->f0x128_32 != v22) << 4);
        v25 = v24;
        this->f0x132_8 = v24;
        this->f0x128_32 = v22;
        v26 = sub_144e6ea40(v3->f0x9c_32);
        if (v26 == 0) {
            v27 = 0;
        } else {
            v27 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v26))))), 0xf5aab522);
            v25 = this->f0x132_8;
        }
        v28 = (v25 & 0xdf) | ((this->f0x12c_32 != (uint32_t)v27) << 5);
        this->f0x132_8 = v28;
        this->f0x12c_32 = v27;
        v29 = (uint8_t)sub_1420b9600(v27, v3->f0x9c_32);
        this->f0x132_8 = (v28 & 0x7f) | (v29 << 7);
        if ((uint8_t)(v1 > -1) == v29) {
            v30 = (struct s_144223360_36 *)this->f0xc8_64;
            v31 = v29 & 1;
            v32 = v10 != 0 ? v31 : (v30 != NULL ? v31 : 0);
            v33 = (this->f0x133_8 & 0xfe) | v32;
            this->f0x133_8 = v33;
            if (v32 != 1) {
                v34 = 0;
                this->f0x133_8 = (this->f0x133_8 & 0xfd) | v34;
            } else {
                if (v10 != 0) {
                    v35 = (void *)this->f0xd8_64;
                    if (v35 != NULL) {
                        v36 = *(ptr_u *)v35;
                        v37 = VTCALL(v36, 144)(v35, 1, v36, v33);
                        if ((uint8_t)v37 != 0) {
                            v38 = 2;
                            this->f0x133_8 = (this->f0x133_8 & 0xfd) | v38;
                            goto L_b33;
                        }
                        v30 = (struct s_144223360_36 *)this->f0xc8_64;
                    }
                }
                if (v30 == NULL) {
                    v39 = 0;
                    this->f0x133_8 = (this->f0x133_8 & 0xfd) | v39;
                } else {
                    v40 = VCALL(v30, 144)(v30, 1);
                    v41 = (uint8_t)v40 << 1;
                    this->f0x133_8 = (this->f0x133_8 & 0xfd) | v41;
                }
            }
        }
    }
L_b33:
    if (v4 == 0 && (int32_t)this->f0x98_32 <= -1) {
        this->f0x88_64 = 0xffffffff;
        this->f0x80_64 = 0;
        this->f0xb8_64 = 0xffffffff;
        this->f0xb0_64 = 0;
        *(v256_u *)(((char *)((void *)this)) + 144) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    }
    v42 = v3 != NULL;
    this->sub_1442237e0();
    this->sub_140e4b640();
    if ((v42 | v4) != 0 || (int32_t)this->f0x98_32 > -1) {
        return;
    }
    this->sub_144223a70(); return;
}

void class_1465b7d20::sub_144223750(void *a2, uint64_t x1)
{
    uint8_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = this->f0x130_8;
    v2 = v1 & 0x7f;
    v3 = v2;
    this->f0x130_8 = v2;
    v4 = this->f0xc8_64;
    if (v4 != (uint64_t)a2) {
        this->f0x114_32 = *(uint32_u *)&g_14a95835c;
        v5 = a2 == NULL;
        if (__builtin_expect(!!((v5 | (v4 == 0)) == 0), 0)) {
            v3 = v2 | 0x40;
            this->f0x130_8 = v3;
        } else if (((v4 != 0) | v5) == 0) {
            v3 = v1 | 0x80;
            this->f0x130_8 = v3;
        }
    }
    if ((v3 & 0x40) != 0) {
        this->f0x130_8 = (v3 & 0xbf) | ((*(uint32_u *)&g_14a95835c - this->f0x114_32 <= this->f0x38_32) << 6);
    }
    return;
}

void class_1465b7d20::sub_1442237e0()
{
    uint64_t r9;
    void *v1, *v2, *v6;
    uint8_t v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v30;
    struct s_1442237e0_32 *v12;
    uint32_t v17, v23;
    struct s_1442237e0_33 *v31;

    v1 = (void *)this->f0xa0_64;
    if ((int32_t)this->f0x88_32 < 0) {
        if ((int32_t)this->f0x98_32 < 0) {
            if ((int32_t)this->f0xb8_32 < 0) {
                v2 = v1;
            } else {
                v2 = (void *)this->f0xb0_64;
            }
        } else {
            v2 = (void *)this->f0x90_64;
        }
    } else {
        v2 = (void *)this->f0x80_64;
    }
    v3 = this->f0x131_8 | 0x40;
    v4 = (this->f0x130_8 & 0xc1) | 6;
    v5 = v4;
    this->f0x130_8 = v4;
    this->f0x131_8 = v3 & 0xc5;
    v6 = (void *)this->f0x18_64;
    if (((v6 != NULL) & (this->f0x10_64 != 0)) != 1) {
        v7 = 0;
    } else {
        v7 = *(uint8_t *)v6 << 2;
    }
    v8 = (v3 & 0xc1) | v7;
    this->f0x131_8 = v8;
    if (v2 != NULL) {
        v9 = (*(uint8_t *)(((char *)(v2)) + 59) << 3) | v4;
        this->f0x130_8 = v9;
        v10 = 1;
        v11 = ((v9 & 0xcd) | (*(uint8_t *)(((char *)(v2)) + 56) << 1)) ^ 2;
        this->f0x130_8 = v11;
        if ((this->f0x133_8 & 4) != 0 && *(uint8_t *)(((char *)(v2)) + 58) == 1) {
            v12 = (struct s_1442237e0_32 *)sub_145073c10();
            v10 = (v12->f0xc18_8 & 4) >> 2;
        }
        v13 = (v11 & 0xcb) | (uint8_t)(v10 != 0 ? (uint32_t)(uint8_t)((*(uint8_t *)(((char *)(v2)) + 57) ^ 1) << 2) : 4);
        this->f0x130_8 = v13;
        v14 = v8 | (*(uint8_t *)(((char *)(v2)) + 65) << 3);
        this->f0x131_8 = v14;
        v15 = *(uint8_t *)(((char *)(v2)) + 60);
        v16 = (uint8_t)(((r9 & 0xffffffffffffff00) | v15) << 1) | v14;
        this->f0x131_8 = v16;
        if (v15 != 1) {
            v17 = 0;
        } else {
            v17 = *(uint8_t *)(((char *)(v2)) + 64);
        }
        v18 = (v16 & 0xcb) | ((uint8_t)((v7 >> 2) | v17) << 2);
        this->f0x131_8 = v18;
        v19 = *(uint8_t *)(((char *)(v2)) + 63);
        v20 = (v19 << 4) | v18;
        this->f0x131_8 = v20;
        v21 = *(uint8_t *)(((char *)(v2)) + 66) == 0 ? (uint32_t)(uint8_t)(v19 << 5) : 32;
        v22 = v20 | v21;
        this->f0x131_8 = v22;
        v23 = *(uint8_t *)(((char *)(v2)) + 67) != 0 ? (uint32_t)(uint8_t)((v21 << 1) ^ 0x40) : 0;
        this->f0x131_8 = (v22 & 0xbf) | (uint8_t)v23;
        v24 = (*(uint8_t *)(((char *)(v2)) + 61) << 5) | v13;
        this->f0x130_8 = v24;
        v25 = (*(uint8_t *)(((char *)(v2)) + 62) << 4) | v24;
        this->f0x130_8 = v25;
        v5 = v25;
    }
    if (((v1 == NULL) | ((int32_t)(this->f0xa8_32 | this->f0xb8_32) < 0)) != 0) {
        return;
    }
    v26 = v5 | (*(uint8_t *)(((char *)(v1)) + 61) << 5);
    this->f0x130_8 = v26;
    v27 = (*(uint8_t *)(((char *)(v1)) + 62) << 4) | v26;
    this->f0x130_8 = v27;
    v28 = (v27 & 0xf7) | (*(uint8_t *)(((char *)(v1)) + 59) << 3);
    this->f0x130_8 = v28;
    v29 = 1;
    v30 = ((v28 & 0xfd) | (*(uint8_t *)(((char *)(v1)) + 56) << 1)) ^ 2;
    this->f0x130_8 = v30;
    if ((this->f0x133_8 & 4) != 0 && *(uint8_t *)(((char *)(v1)) + 58) == 1) {
        v31 = (struct s_1442237e0_33 *)sub_145073c10();
        v29 = (v31->f0xc18_8 & 4) >> 2;
    }
    this->f0x130_8 = (v30 & 0xfb) | (uint8_t)(v29 != 0 ? (uint32_t)(uint8_t)((*(uint8_t *)(((char *)(v1)) + 57) ^ 1) << 2) : 4);
    return;
}

int8_t class_1465b7d20::sub_144223a70()
{
    uint8_t v1, v2;

    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    this->f0x100_64 = 0xffffffffffffffff;
    this->f0x108_32 = 0xffffffff;
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 192)), 0);
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 208)), 0);
    v1 = this->f0x130_8;
    this->f0x131_8 = this->f0x131_8 & 0xf1;
    v2 = (v1 & 0x78) | 6;
    this->f0x130_8 = v2;
    return v2;
}

int32_t sub_144223af0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    void *v1, *v2, *v4, *v8;
    uint64_t v3, v12, v14;
    uint32_t v5, v7, v9, v13, v15;
    struct s_144223af0_32 *v6;
    struct class_1462e6510 *v10;
    struct s_140047dc0_0 *v11;
    uint32_t local_48;
    uint32_t local_44;

    local_48 = a2;
    v1 = (void *)sub_144f516d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = ((char *)(v1)) + 96;
    v3 = 0;
    do {
        if ((uint8_t)sub_14121da50(v1, (uint32_t)v3) == 0) goto continue_b13;
        v4 = ((char *)(v2)) + v3 * 112;
        if (*(uint32_u *)(((char *)(v4)) + 32) != local_48) goto continue_b13;
        v5 = (rbp & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(((char *)(v4)) + 51) != 1) {
            return v5;
        }
        if ((uint8_t)sub_143d52780(v1, (uint32_t)v3, 0) == 0) {
            return v5;
        }
        v6 = (struct s_144223af0_32 *)sub_143d58430(v1, (uint32_t)v3);
        if (v6 == NULL) break;
        v7 = v6->f0x2c_32;
        if (v7 == 0) {
            rbp = v7;
            goto continue_b13;
        }
        v8 = (void *)v6->f0x30_64;
        v9 = 0;
        do {
            v10 = (struct class_1462e6510 *)sub_1400aea10(v7, v8, v9);
            if (v10 == NULL) goto continue_b12;
            v11 = (struct s_140047dc0_0 *)class_1462e6510__vf82(v10);
            if (v11 == NULL) goto continue_b12;
            v12 = sub_140047dc0(v11, a3, &local_44);
            v13 = local_44;
            if (((uint8_t)v12 & (v13 != -1)) != 0) {
                v14 = sub_144fcffe0(((struct s_1400016d0_33 *)(v10)), v13, 1);
                return ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
            }
        continue_b12:
            v15 = v9 + 1;
            v9 = v15;
        } while (v7 != v9);
        rbp = v7;
    continue_b13:
        v3 = v3 + 1;
    } while (v3 != 8);
    return 0;
}

void sub_144223c10(struct s_144223c10_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_1465b7d20::sub_144223c70()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    uint64_t v5, v6;

    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 32)), 1);
    v1 = (struct s_1452e2b10_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xf0_16);
    }
    this->f0xf8_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xe8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xe0_16);
    }
    this->f0xe8_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0xd8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0xd0_16);
    }
    this->f0xd8_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0xc8_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0xc0_16);
    }
    this->f0xc8_64 = 0;
    this->f0x54_32 = 0;
    v5 = this->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v6 = this->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}
