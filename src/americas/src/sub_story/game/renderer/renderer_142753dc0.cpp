#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142753dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1412d3a70.h"
#include "americas/src/sub_story/game/peds/peds_14142f650.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141774a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462e7290 *class_1462e7290::ctor()
{
    this->vt = ((struct class_1462e7290_vtbl *)((void *)&g_1462e7290));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x40_32 = 0;
    }
    this->f0x8_64 = 0;
    return this;
}

struct class_1462e7290 *class_1462e7290::vf0(uint32_t a2)
{
    struct s_142753e40_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1040));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1462e7290__vf1(void)
{
    return *(uint32_u *)&g_1499f77cc;
}

void class_1462e7290::vf3(struct s_141774a80_1 *a2, uint64_t a3)
{
    struct s_142753f20_32 *v1;
    void *v2, *v10, *v16, *v28, *v29, *v32, *v44, *v45, *v48, *v60, *v61, *v64, *v76, *v77;
    uint8_t v3, v4, v5, v11, v12;
    bool v6, v7, v13, v25, v41, v57, v73;
    struct s_142753f20_1 *v8, *v14;
    struct s_142753f20_33 *v9;
    uint16_t v15, v31, v47, v63;
    uint32_t v17, v26, v33, v42, v49, v58, v65, v74;
    uint64_t v18, v19, v21, v22, v23, v24, v27, v30, v34, v35, v37, v38, v39, v40, v43, v46, v50, v51,
        v53, v54, v55, v56, v59, v62, v66, v67, v69, v70, v71, v72, v75, v78;
    struct s_142753f20_36 *v20;
    struct s_142753f20_37 *v36;
    struct s_142753f20_34 *v52;
    struct s_142753f20_35 *v68;

    this->f0x8_64 = a3;
    if (a3 == 0) {
        return;
    }
    if (a2 == NULL) {
        this->sub_142754430();
        this->sub_1427545b0(); return;
    }
    v1 = (struct s_142753f20_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146c5b880;
    v3 = v1 == NULL;
    v4 = v3;
    v5 = (v1 == v2) | v3;
    if (v5 == 0) {
        do {
            v1 = (struct s_142753f20_32 *)v1->f0x8_64;
            v6 = v1 == NULL;
            v4 = v6;
        } while (!v6 && v1 != v2);
    }
    v7 = v4 == 0;
    v8 = v7 ? a2 : NULL;
    v9 = (struct s_142753f20_33 *)VCALL(a2, 1)(a2, v5);
    v10 = *(ptr_u *)&g_146c5ba88;
    v11 = v9 == NULL;
    v12 = v11;
    if (((v9 == v10) | v11) == 0) {
        do {
            v9 = (struct s_142753f20_33 *)v9->f0x8_64;
            v13 = v9 == NULL;
            v12 = v13;
        } while (!v13 && v9 != v10);
    }
    v14 = v12 == 0 ? a2 : NULL;
    if (v7) {
        v15 = a2->f0x38_16;
        if (this->f0x14_32 < v15) {
            if (this->f0x10_32 < v15) {
                v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v17 = this->f0x14_32;
                if (v17 != 0) {
                    memcpy(v16, ((void *)(this->f0x18_64)), (uint64_t)v17 << 3);
                }
                v18 = this->f0x18_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                this->f0x18_64 = (uint64_t)v16;
                this->f0x10_32 = v15;
            }
        }
        this->f0x14_32 = v15;
        if (v15 != 0) {
            v19 = 0;
            do {
                v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
                v21 = v20->f0x20_64;
                for (;;) {
                    if ((uint32_t)v21 != 0x1fffe) goto continue_14275427c;
                    __trap("bp");
                continue_14275427c:
                    v22 = (uint64_t)(uint32_t)v21 << 2;
                    v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                    v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                    v25 = v21 == v24;
                    if (v21 != v24) {
                        v21 = v25 ? v21 : v24;
                    } else {
                        break;
                    }
                }
                v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                v27 = v20->f0x28_64 + v22;
                *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                v28 = (void *)v20->f0x0_64;
                if (v28 == NULL) {
                    __trap("bp");
                }
                v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v29);
                }
                sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v29)));
                v30 = v19 << 3;
                *(ptr_u *)(this->f0x18_64 + v30) = v29;
                sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x18_64 + v30))), ((struct s_1412d3d20_1 *)((v19 << 7) + a2->f0x30_64)));
                v19 = v19 + 1;
            } while (v19 != v15);
        }
        v31 = v8->f0x28_16;
        if (this->f0x24_32 < v31) {
            if (this->f0x20_32 < v31) {
                v32 = (void *)sub_144d9c140(8, (uint64_t)v31 << 3);
                v33 = this->f0x24_32;
                if (v33 != 0) {
                    memcpy(v32, ((void *)(this->f0x28_64)), (uint64_t)v33 << 3);
                }
                v34 = this->f0x28_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                this->f0x28_64 = (uint64_t)v32;
                this->f0x20_32 = v31;
            }
        }
        this->f0x24_32 = v31;
        if (v31 == 0) {
            this->sub_142754430();
            this->sub_1427545b0(); return;
        }
        v35 = 0;
        do {
            v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
            v37 = v36->f0x20_64;
            for (;;) {
                if ((uint32_t)v37 != 0x1fffe) goto continue_14275437d;
                __trap("bp");
            continue_14275437d:
                v38 = (uint64_t)(uint32_t)v37 << 2;
                v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
                v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
                v41 = v37 == v40;
                if (v37 != v40) {
                    v37 = v41 ? v37 : v40;
                } else {
                    break;
                }
            }
            v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
            v43 = v36->f0x28_64 + v38;
            *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
            v44 = (void *)v36->f0x0_64;
            if (v44 == NULL) {
                __trap("bp");
            }
            v45 = ((char *)(v44)) + v36->f0x8_32 * (uint32_t)v37;
            if (v36->f0x18_64 != 0) {
                sub_14004c030(v36, v45);
            }
            sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v45)));
            v46 = v35 << 3;
            *(ptr_u *)(this->f0x28_64 + v46) = v45;
            sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x28_64 + v46))), ((struct s_1412d3d20_1 *)((v35 << 7) + v8->f0x20_64)));
            v35 = v35 + 1;
        } while (v35 != v31);
    } else {
        if (v12 != 0) {
            this->sub_142754430();
            this->sub_1427545b0(); return;
        }
        v47 = a2->f0x28_16;
        if (this->f0x14_32 < v47) {
            if (this->f0x10_32 < v47) {
                v48 = (void *)sub_144d9c140(8, (uint64_t)v47 << 3);
                v49 = this->f0x14_32;
                if (v49 != 0) {
                    memcpy(v48, ((void *)(this->f0x18_64)), (uint64_t)v49 << 3);
                }
                v50 = this->f0x18_64;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                this->f0x18_64 = (uint64_t)v48;
                this->f0x10_32 = v47;
            }
        }
        this->f0x14_32 = v47;
        if (v47 != 0) {
            v51 = 0;
            do {
                v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
                v53 = v52->f0x20_64;
                for (;;) {
                    if ((uint32_t)v53 != 0x1fffe) goto continue_142754055;
                    __trap("bp");
                continue_142754055:
                    v54 = (uint64_t)(uint32_t)v53 << 2;
                    v55 = (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000);
                    v56 = atomic_cas64((uint64_t)&v52->f0x20_64, v53, v55);
                    v57 = v53 == v56;
                    if (v53 != v56) {
                        v53 = v57 ? v53 : v56;
                    } else {
                        break;
                    }
                }
                v58 = atomic_add32((uint64_t)&v52->f0x10_32, 1);
                v59 = v52->f0x28_64 + v54;
                *(uint32_u *)v59 = *(uint32_u *)v59 | v52->f0x30_32;
                v60 = (void *)v52->f0x0_64;
                if (v60 == NULL) {
                    __trap("bp");
                }
                v61 = ((char *)(v60)) + v52->f0x8_32 * (uint32_t)v53;
                if (v52->f0x18_64 != 0) {
                    sub_14004c030(v52, v61);
                }
                sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v61)));
                v62 = v51 << 3;
                *(ptr_u *)(this->f0x18_64 + v62) = v61;
                sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x18_64 + v62))), ((struct s_1412d3d20_1 *)((v51 << 7) + a2->f0x20_64)));
                v51 = v51 + 1;
            } while (v51 != v47);
        }
        v63 = v14->f0x38_16;
        if (this->f0x24_32 < v63) {
            if (this->f0x20_32 < v63) {
                v64 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
                v65 = this->f0x24_32;
                if (v65 != 0) {
                    memcpy(v64, ((void *)(this->f0x28_64)), (uint64_t)v65 << 3);
                }
                v66 = this->f0x28_64;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                this->f0x28_64 = (uint64_t)v64;
                this->f0x20_32 = v63;
            }
        }
        this->f0x24_32 = v63;
        if (v63 == 0) {
            this->sub_142754430();
            this->sub_1427545b0(); return;
        }
        v67 = 0;
        do {
            v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
            v69 = v68->f0x20_64;
            for (;;) {
                if ((uint32_t)v69 != 0x1fffe) goto continue_142754156;
                __trap("bp");
            continue_142754156:
                v70 = (uint64_t)(uint32_t)v69 << 2;
                v71 = (*(uint32_u *)(v68->f0x28_64 + v70) & 0x1ffff) | (v69 & 0xffffffff00000000);
                v72 = atomic_cas64((uint64_t)&v68->f0x20_64, v69, v71);
                v73 = v69 == v72;
                if (v69 != v72) {
                    v69 = v73 ? v69 : v72;
                } else {
                    break;
                }
            }
            v74 = atomic_add32((uint64_t)&v68->f0x10_32, 1);
            v75 = v68->f0x28_64 + v70;
            *(uint32_u *)v75 = *(uint32_u *)v75 | v68->f0x30_32;
            v76 = (void *)v68->f0x0_64;
            if (v76 == NULL) {
                __trap("bp");
            }
            v77 = ((char *)(v76)) + v68->f0x8_32 * (uint32_t)v69;
            if (v68->f0x18_64 != 0) {
                sub_14004c030(v68, v77);
            }
            sub_1412d3cd0(((struct s_1412d3cd0_0 *)(v77)));
            v78 = v67 << 3;
            *(ptr_u *)(this->f0x28_64 + v78) = v77;
            sub_1412d3cc0(((struct s_1412d3d20_0 *)(*(uint64_u *)(this->f0x28_64 + v78))), ((struct s_1412d3d20_1 *)((v67 << 7) + v14->f0x30_64)));
            v67 = v67 + 1;
        } while (v67 != v63);
    }
    this->sub_142754430();
    this->sub_1427545b0(); return;
}

void class_1462e7290::sub_142754430()
{
    struct s_142754430_32 *v1;
    uint32_t v2, v5, v9, v15, v20;
    void *v3, *v8, *v11, *v12, *v13, *v18;
    uint8_t v4;
    struct s_142754430_33 *v6;
    uint64_t v7, v10, v16, v17, v19, v21;
    int32_t v14;
    struct s_142754430_35 *v22;

    if (this->f0x34_32 != 0) {
        return;
    }
    v1 = (struct s_142754430_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x24_32;
    v3 = (void *)v1->f0x20_64;
    v4 = 1;
    if (v3 == NULL) {
        v5 = v2;
        v6 = NULL;
    } else {
        v6 = (struct s_142754430_33 *)sub_144e8f430(((char *)(v3)) + 16, *(uint32_u *)&g_149e5822c);
        if (v6 == NULL) {
            v5 = v2;
            v6 = NULL;
        } else {
            v5 = v2 + v6->f0x14_32;
            v4 = 0;
        }
    }
    if (v5 == 0) {
        return;
    }
    this->f0x34_32 = 0;
    v7 = this->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    v8 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
    v9 = this->f0x34_32;
    if (v9 != 0) {
        memcpy(v8, ((void *)(this->f0x38_64)), (uint64_t)v9 << 3);
    }
    v10 = this->f0x38_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x38_64 = (uint64_t)v8;
    this->f0x30_32 = v5;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v11 = (void *)this->f0x28_64;
        sub_1427545f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v8, v11, ((char *)(v11)) + ((uint64_t)this->f0x24_32 << 3)); return;
    }
    v12 = (void *)v6->f0x18_64;
    sub_1427545f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v8, v12, ((char *)(v12)) + ((uint64_t)v6->f0x14_32 << 3));
    v13 = (void *)this->f0x28_64;
    sub_1427545f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), ((void *)(((uint64_t)this->f0x34_32 << 3) + this->f0x38_64)), v13, ((char *)(v13)) + ((uint64_t)this->f0x24_32 << 3));
    v14 = v6->f0x14_32;
    if (v14 < 1) {
        return;
    }
    v15 = this->f0x14_32;
    if (v15 == 0) {
        return;
    }
    v16 = (uint64_t)v15 << 3;
    v17 = 0;
    do {
        v18 = (void *)this->f0x18_64;
        v19 = v17 << 3;
        v20 = *(uint32_u *)(*(uint64_u *)(v6->f0x18_64 + v19) + 4);
        v21 = 0;
        do {
            v22 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v18)) + v21)));
            if (v22->f0x4_32 == v20) {
                *(ptr_u *)(this->f0x38_64 + v19) = v22;
                break;
            }
            v21 = v21 + 8;
        } while (v16 != v21);
        v17 = v17 + 1;
    } while (v17 != (uint64_t)v14);
    return;
}

int32_t class_1462e7290::sub_1427545b0()
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_1427545b0_32 *v5;

    this->f0x40_32 = 0;
    v1 = this->f0x34_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)this->f0x38_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x8_32;
        if (v6 <= 3) {
            v7 = v4 | ((uint32_t)1 << (v6 & 0x1f));
            this->f0x40_32 = v7;
            v4 = v7;
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return v1;
}

void sub_1427545f0(struct s_1427545f0_0 *a1, void *a2, void *a3, void *a4)
{
    int64_t v1, v2, v4, v10, v13, v14, v15, v17, v19, v20, v22, v23;
    void *v3, *v6, *v7, *v11, *v12, *v16, *v21;
    uint32_t v5, v8, v9, v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 3;
    if (__builtin_expect(!!((uint32_t)(v1 >> 3) == 0), 0)) {
        return;
    }
    local_50 = (uint64_t)a3;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v4 + v2;
    v6 = ((char *)(v3)) + (v4 << 3);
    if (v5 <= a1->f0x0_32) {
        v7 = v3;
        v8 = v4;
    } else {
        local_48 = (uint64_t)v6;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(a1->f0x8_64)), (uint64_t)v9 << 3);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v4 = a1->f0x4_32;
        v8 = v4;
    }
    if (!(v6 == a2)) {
        v14 = (uint64_t)a2 - (uint64_t)v3;
        v15 = v4 << 3;
        v16 = ((char *)(v7)) + v15;
        v17 = v14 & 0x7fffffff8;
        v11 = ((char *)(v7)) + v17;
        v18 = v8 - (uint32_t)(v14 >> 3);
        v19 = (uint32_t)(v1 >> 3);
        if (v18 >= (uint32_t)(v1 >> 3)) {
            v20 = v19 << 3;
            v21 = ((char *)(v16)) - v20;
            memcpy(v16, v21, v20);
            v22 = (uint64_t)v21 - (uint64_t)v11;
            memmove(((char *)(v16)) - v22, v11, v22);
            v12 = a3;
            v13 = v1;
        } else {
            v23 = (uint64_t)v18 << 3;
            memcpy(((char *)(v16)) + (v19 << 3) - v23, v11, v15 - v17);
            v12 = ((char *)(a3)) + v23;
            memcpy(v11, a3, v23);
            v11 = ((char *)(v11)) + v23;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        }
    } else {
        v11 = ((char *)(v7)) + (v4 << 3);
        v12 = a3;
        v13 = v1;
    }
    memcpy(v11, v12, v13);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 3);
    return;
}

void class_1462e7290::ctor_2()
{
    uint64_t v1, v6, v9, v11, v13, v18, v21, v23, v25, v26, v27;
    struct s_14142f860_0 *v2;
    struct s_142754760_32 *v3;
    int32_t v4, v5, v7, v8, v10, v16, v17, v19, v20, v22;
    bool v12, v24;
    struct s_14142f860_0 *v14;
    struct s_142754760_33 *v15;

    this->vt = ((struct class_1462e7290_vtbl *)((void *)&g_1462e7290));
    if (this->f0x14_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1412d3cd0_0 *)(*(ptr_u *)(this->f0x18_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b7;
            sub_14142f860(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v7 & 0x1ffff;
            v10 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v6, ((v6 & 0xffffffff00000000) + 0x100000000) | v9);
                v12 = v6 == v11;
                if (v6 != v11) {
                    v6 = v12 ? v6 : v11;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b7:
            v1 = v1 + 1;
        } while (v1 < this->f0x14_32);
    }
    if (this->f0x24_32 != 0) {
        v13 = 0;
        do {
            v14 = ((struct s_1412d3cd0_0 *)(*(ptr_u *)(this->f0x28_64 + (v13 << 3))));
            if (v14 == NULL) goto continue_b15;
            sub_14142f860(v14);
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
            v16 = ((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            v18 = v15->f0x20_64;
            v19 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
            v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            v21 = v19 & 0x1ffff;
            v22 = v19 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v18 & 0x1ffff) | v22;
                v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v18, ((v18 & 0xffffffff00000000) + 0x100000000) | v21);
                v24 = v18 == v23;
                if (v18 != v23) {
                    v18 = v24 ? v18 : v23;
                } else {
                    break;
                }
            }
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, v14);
            }
        continue_b15:
            v13 = v13 + 1;
        } while (v13 < this->f0x24_32);
    }
    this->f0x34_32 = 0;
    v25 = this->f0x38_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v26 = this->f0x28_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v27 = this->f0x18_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
