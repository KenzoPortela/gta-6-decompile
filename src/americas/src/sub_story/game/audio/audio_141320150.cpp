#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141320150.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/scene/scene_140070920.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f46f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465b8590::vf6()
{
    struct s_141320150_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v5, v6, v16, v17, v19, v21, v23, v26;
    struct s_140070920_0 *v7;
    struct s_144228070_1 *v8;
    int32_t v9;
    struct s_144227f50_1 *v10;
    uint32_t v11, v12, v13, v15, v25;
    struct s_144227f50_1 *v14;
    struct s_141320150_33 *v18;
    struct s_1413204c0_0 *v20, *v22;
    struct s_144227f50_1 *v24;

    v1 = (struct s_141320150_32 *)sub_144ea4d00();
    v2 = this->f0xb8_8;
    v3 = v2;
    if (__builtin_expect(!!((~v2 & 6) == 0 && (v1->f0x130_8 & 0x40) != 0 && (int32_t)v1->f0x108_32 < 0), 0)) {
        this->vf5();
        this->vf4();
        v3 = this->f0xb8_8;
    }
    if ((v3 & 2) != 0) {
        v4 = sub_141320450();
        v5 = sub_141320430();
        v6 = sub_141320480(this->f0xd8_64, ((void *)(this->f0xe0_64)));
        v7 = (struct s_140070920_0 *)this->f0xc0_64;
        v8 = (struct s_144228070_1 *)((struct class_146646620 *)(v7))->sub_140070920();
        if ((int32_t)v5 > -1) {
            return (uint64_t)v8;
        }
        v9 = this->f0xec_32;
        if ((uint32_t)v6 != -1) {
            if ((uint32_t)v6 != (uint32_t)v9) {
                v10 = (struct s_144227f50_1 *)sub_144227ee0(this->f0xcc_32, ((void *)(this->f0xd0_64)), (uint32_t)v9);
                if (v10 != NULL) {
                    sub_144227f50(this, v10);
                    v7 = (struct s_140070920_0 *)this->f0xc0_64;
                }
                sub_144228070(this, ((struct s_140005030_32 *)(((struct class_146646620 *)(v7))->sub_144228460())), (uint32_t)v6);
                this->f0xec_32 = v6;
            }
        } else if (v9 > -1) {
            v11 = this->f0xe8_32;
            if (v11 == (uint32_t)v9) {
                v12 = v9;
            } else if (sub_144227ee0(this->f0xcc_32, ((void *)(this->f0xd0_64)), v11) == 0) {
                v12 = v9;
            } else {
                sub_144227f10(this, v11);
                v12 = this->f0xec_32;
            }
            this->f0xf0_64 = (uint64_t)v8;
            this->f0xe8_32 = v12;
            this->f0xec_32 = 0xffffffff;
        } else {
            if ((int32_t)v4 >= 0) {
                v13 = this->f0xe8_32;
                if (__builtin_expect(!!((uint32_t)v4 != v13), 1)) {
                    v14 = (struct s_144227f50_1 *)sub_144227ee0(this->f0xcc_32, ((void *)(this->f0xd0_64)), v13);
                    if (v14 != NULL) {
                        sub_144227f50(this, v14);
                    }
                    this->f0xf0_64 = (uint64_t)v8;
                    goto L_b34;
                }
            }
            if ((uint64_t)v8 == this->f0xf0_64) goto L_b10;
            v15 = this->f0xe8_32;
            v16 = ((uint64_t)(sub_144227ee0(this->f0xcc_32, ((void *)(this->f0xd0_64)), v15)));
            if (v16 != 0) {
                sub_144227f10(this, v15);
                v17 = this->f0xcc_32;
                v18 = (struct s_141320150_33 *)(v16 + 32);
                v19 = (v17 << 5) + this->f0xd0_64;
                if ((uint64_t)v18 != v19) {
                    do {
                        *(uint64_u *)(((char *)((void *)v18)) - 32) = v18->f0x0_64;
                        *(uint128_u *)(((char *)((void *)v18)) - 24) = *(uint128_u *)(((char *)((void *)v18)) + 8);
                        *(uint32_u *)(((char *)((void *)v18)) - 8) = v18->f0x18_32;
                        v18 = ((struct s_140291a00_59 *)(((char *)((void *)v18)) + 32));
                    } while ((uint64_t)v18 != v19);
                    v17 = this->f0xcc_32;
                }
                this->f0xcc_32 = (uint32_t)v17 - 1;
            }
            this->f0xf0_64 = (uint64_t)v8;
        L_b34:
            sub_144228070(this, v8, (uint32_t)v4);
            this->f0xe8_32 = v4;
        }
    }
L_b10:
    v20 = (struct s_1413204c0_0 *)this->f0xd0_64;
    v8 = (struct s_144228070_1 *)sub_141320420(v20, ((struct s_141320930_2 *)(((char *)((void *)v20)) + ((uint64_t)this->f0xcc_32 << 5))), this);
    v21 = this->f0xcc_32;
    v22 = (struct s_1413204c0_0 *)this->f0xd0_64;
    v23 = (v21 << 5) + (uint64_t)v22;
    if ((uint64_t)v8 != v23) {
        v24 = (struct s_144227f50_1 *)v8;
        do {
            sub_144227f50(this, v24);
            v24 = ((struct s_1401d85a0_41 *)(((char *)((void *)v24)) + 32));
        } while ((uint64_t)v24 != v23);
        v21 = this->f0xcc_32;
        v22 = (struct s_1413204c0_0 *)this->f0xd0_64;
        v25 = v21;
    } else {
        v25 = v21;
    }
    v26 = (v21 << 5) + (uint64_t)v22;
    if ((uint64_t)v8 != v26) {
        this->f0xcc_32 = v25 - (uint32_t)((v26 - (uint64_t)v8) >> 5);
    }
    return (uint64_t)v8;
}

uint64_t sub_141320420(struct s_1413204c0_0 *a1, struct s_141320930_2 *a2, struct class_1465b8590 *a3)
{
    return sub_1413204c0(a1, a2, a3);
}

int32_t sub_141320430(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144ea4d00() + 152);
    return v1;
}

int32_t sub_141320450(void)
{
    struct s_141320450_32 *v1;
    int32_t v2;
    uint32_t v3;

    v1 = (struct s_141320450_32 *)sub_144ea4d00();
    v2 = v1->f0x88_32;
    if (v2 > -1) {
        v3 = v2;
    } else {
        v3 = v1->f0xa8_32;
    }
    return v3;
}

int32_t sub_141320480(uint64_t a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(((a2 != NULL) & (a1 != 0)) == 1), 0)) {
        if (*(uint8_t *)a2 != 1) {
            return 0xffffffff;
        }
    }
    v1 = *(uint32_u *)(sub_144ea4d00() + 184);
    return v1;
}

uint64_t sub_1413204c0(struct s_1413204c0_0 *a1, struct s_141320930_2 *a2, struct class_1465b8590 *a3)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v2, v4, v6, v7, v9, v12, v13, v16, v17, v18, v21, v22, v23, v25, v29, v30, v32, v34,
        v35, v37, v39, v40, v41, v43, v45, v46, v48, v50, v52, v53;
    uint32_t v3, v5, v19, v20, v31, v33, v42, v44;
    void *v8, *v11, *v24, *v36, *v38, *v47, *v49;
    uint8_t v10, v14, v15, v26;
    bool v27, v51;
    struct s_141320930_2 *v28;
    uint128_t local_1060;
    uint64_t local_1050;
    uint8_t local_1040[16];

    __chkstk();
    if ((void *)a1 == a2) {
        return (uint64_t)a1;
    }
    for (;;) {
        v1 = a1->f0x10_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
        } else {
            v3 = a3->f0x78_32;
            if (v3 == 0) {
                v4 = 0;
                v2 = v4 == 0 ? v4 : v4 + 8;
            } else {
                v5 = v3 - 1;
                v6 = a3->f0x80_64;
                v7 = v5 & (uint32_t)v1;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v9 != 0));
                v10 = v9 == 0;
                rbp = (rbp & 0xffffffffffffff00) | v10;
                if (__builtin_expect(!!(((v9 == v1) | v10) == 0), 1)) {
                    v11 = (void *)(v6 + 16);
                    for (;;) {
                        v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v6) >> 4) & v5;
                        v12 = v7 << 4;
                        v8 = (void *)(v6 + v12);
                        v13 = *(uint64_u *)v8;
                        v14 = v13 != 0;
                        v15 = v13 != v1;
                        rbp = (rbp & 0xffffffffffffff00) | v15;
                        if (__builtin_expect(!!((v14 & v15) == 0), 1)) {
                            rbx = (void *)((v12 & 0xffffffffffffff00) | v14);
                            break;
                        }
                    }
                }
                if ((uint8_t)(uint64_t)rbx == 0) {
                    v16 = 0;
                    v2 = v16 == 0 ? v16 : v16 + 8;
                } else {
                    v2 = v8 == NULL ? (uint64_t)v8 : (uint64_t)v8 + 8;
                }
            }
        }
        v17 = a1->f0x8_64;
        if (v17 == 0) {
            v18 = 0;
        } else {
            v19 = a3->f0x78_32;
            if (v19 == 0) {
                rbx = NULL;
                v18 = rbx == NULL ? (uint64_t)rbx : (uint64_t)rbx + 8;
            } else {
                v20 = v19 - 1;
                v21 = a3->f0x80_64;
                v22 = v20 & (uint32_t)v17;
                rbx = (void *)(v21 + (v22 << 4));
                v23 = *(uint64_u *)rbx;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v23 != 0);
                if (__builtin_expect(!!(((v23 == v17) | (v23 == 0)) == 0), 1)) {
                    v24 = (void *)(v21 + 16);
                    for (;;) {
                        v22 = (uint32_t)(((v22 << 4) + (uint64_t)v24 - v21) >> 4) & v20;
                        rbx = (void *)(v21 + (v22 << 4));
                        v25 = *(uint64_u *)rbx;
                        v26 = v25 != 0;
                        rbp = (rbp & 0xffffffffffffff00) | v26;
                        if ((v26 & (v25 != v17)) == 0) break;
                    }
                }
                if (__builtin_expect(!!((uint8_t)rbp == 0), 1)) {
                    rbx = NULL;
                    v18 = rbx == NULL ? (uint64_t)rbx : (uint64_t)rbx + 8;
                } else {
                    v18 = rbx == NULL ? (uint64_t)rbx : (uint64_t)rbx + 8;
                }
            }
        }
        if ((v2 | v18) == 0) break;
        v27 = v2 == 0;
        if (__builtin_expect(!!(v27 || v18 == 0), 0)) {
            if (!v27 && (*(uint8_t *)(*(uint64_u *)v2 + 184) & 0x38) == 16) break;
            if (v18 == 0) goto L_1413205df;
        } else if ((*(uint8_t *)(*(uint64_u *)v2 + 184) & 0x38) != 16) goto L_1413205df;
        if ((*(uint8_t *)(*(uint64_u *)v18 + 184) & 0x38) == 16) break;
    L_1413205df:
        a1 = ((struct s_1401d85a0_41 *)(((char *)((void *)a1)) + 32));
        if (__builtin_expect(!!((void *)a1 == a2), 0)) {
            return (uint64_t)a1;
        }
    }
    for (;;) {
        v28 = ((struct s_141320930_2 *)(((char *)((void *)a2)) - 32));
        if ((void *)a1 == v28) {
            return (uint64_t)a1;
        }
        v29 = *(uint64_u *)(((char *)((void *)a2)) - 16);
        if (v29 == 0) {
            v30 = 0;
        } else {
            v31 = a3->f0x78_32;
            if (v31 == 0) {
                v32 = 0;
                v30 = v32 == 0 ? v32 : v32 + 8;
            } else {
                v33 = v31 - 1;
                v34 = a3->f0x80_64;
                v35 = v33 & (uint32_t)v29;
                v36 = (void *)(v34 + (v35 << 4));
                v37 = *(uint64_u *)v36;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v37 != 0);
                if (__builtin_expect(!!(v37 != 0 && v37 != v29), 0)) {
                    v38 = (void *)(v34 + 16);
                    do {
                        v35 = (uint32_t)(((v35 << 4) + (uint64_t)v38 - v34) >> 4) & v33;
                        v36 = (void *)(v34 + (v35 << 4));
                        v39 = *(uint64_u *)v36;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v39 != 0);
                    } while (v39 != 0 && v39 != v29);
                }
                if (__builtin_expect(!!((uint8_t)rbp == 0), 0)) {
                    v36 = NULL;
                }
                v30 = v36 == NULL ? (uint64_t)v36 : (uint64_t)v36 + 8;
            }
        }
        v40 = *(uint64_u *)(((char *)((void *)a2)) - 24);
        if (v40 == 0) {
            v41 = 0;
        } else {
            v42 = a3->f0x78_32;
            if (v42 == 0) {
                v43 = 0;
                v41 = v43 == 0 ? v43 : v43 + 8;
            } else {
                v44 = v42 - 1;
                v45 = a3->f0x80_64;
                v46 = v44 & (uint32_t)v40;
                v47 = (void *)(v45 + (v46 << 4));
                v48 = *(uint64_u *)v47;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v48 != 0);
                if (__builtin_expect(!!(v48 != 0 && v48 != v40), 0)) {
                    v49 = (void *)(v45 + 16);
                    do {
                        v46 = (uint32_t)(((v46 << 4) + (uint64_t)v49 - v45) >> 4) & v44;
                        v47 = (void *)(v45 + (v46 << 4));
                        v50 = *(uint64_u *)v47;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v50 != 0);
                    } while (v50 != 0 && v50 != v40);
                }
                if ((uint8_t)rbp == 0) {
                    v47 = NULL;
                }
                v41 = v47 == NULL ? (uint64_t)v47 : (uint64_t)v47 + 8;
            }
        }
        if ((v30 | v41) == 0) {
            a2 = v28;
            continue;
        }
        v51 = v30 == 0;
        if (v51 || v41 == 0) {
            if (!v51 && (*(uint8_t *)(*(uint64_u *)v30 + 184) & 0x38) == 16) {
                a2 = v28;
                continue;
            }
            if (v41 == 0) break;
        } else if ((*(uint8_t *)(*(uint64_u *)v30 + 184) & 0x38) != 16) break;
        if ((*(uint8_t *)(*(uint64_u *)v41 + 184) & 0x38) != 16) break;
        a2 = v28;
    }
    v52 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 5;
    v53 = v52 + 1;
    sub_1413208d0(((struct s_140045f20_0 *)(local_1040)), v52);
    local_1060 = *(uint128_u *)local_1040;
    sub_141320930(((uint64_t)(&local_1050)), ((struct s_141320930_1 *)(a1)), v28, a3, v53, __unset(stack_30), __unset(stack_38));
    a1 = (struct s_1413204c0_0 *)local_1050;
    if (*(uint64_u *)&local_1040[8] >= 129) {
        sub_14101b450(((void *)(*(uint64_u *)local_1040)));
    }
    return (uint64_t)a1;
}

struct s_1413208d0_0 *sub_1413208d0(struct s_1413208d0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a2 > 128), 1)) {
        sub_144228770(((struct s_140007b80_0 *)(local_20)), a2);
        v1 = *(ptr_u *)local_20;
        v2 = *(uint64_u *)&local_20[8];
        if (v2 <= 128) {
            sub_14101b450(v1);
            v1 = ((char *)((void *)a1)) + 16;
            v2 = 128;
        }
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_64 = v2;
    } else {
        a1->f0x8_64 = a2;
        a1->f0x0_64 = (uint64_t)a1 + 16;
    }
    return a1;
}

void sub_141320930(uint64_t a1, struct s_141320930_1 *a2, struct s_141320930_2 *a3, struct class_1465b8590 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r12;
    void *rbp;
    uint64_t v1, v31, v36, v41;
    uint64_t v2, v6, v7, v9, v11, v12, v14, v16, v17, v18, v20, v22, v23, v25, v27, v32, v35, v39, v42,
        v43, v45, v47, v48, v50, v52, v53, v55, v57, v58, v60, v62, v67, v68, v69, v71, v72, v73, v74,
        v76, v78, v79, v81, v83, v84, v86, v88, v89;
    void *v3, *v13, *v15, *v24, *v26, *v30, *v33, *v34, *v37, *v38, *v40, *v49, *v51, *v59, *v61, *v64,
        *v70, *v80, *v82, *v90, *v91;
    struct s_141320930_1 *v4, *v5, *v29;
    uint32_t v8, v10, v19, v21, v44, v46, v54, v56, v75, v77, v85, v87;
    bool v28, v63, v92;
    struct s_141320930_38 *v65, *v66;
    struct s_141320930_42 *v93;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    local_58 = a1;
    v1 = a5;
    v2 = a6;
    if (!(v1 - 1 <= (int64_t)a7)) {
        v36 = v1 / 2;
        local_60 = v36;
        v37 = ((char *)((void *)a2)) + (v36 << 5);
        local_68 = (uint64_t)v37;
        v38 = ((char *)(v37)) - 32;
        if (__builtin_expect(!!(v38 == a2), 0)) {
            v39 = v36 - 1;
        } else {
            v40 = (void *)local_68;
            v41 = local_60;
            for (;;) {
                v42 = *(uint64_u *)(((char *)(v40)) - 16);
                if (v42 == 0) {
                    v43 = 0;
                } else {
                    v44 = a4->f0x78_32;
                    if (__builtin_expect(!!(v44 == 0), 1)) {
                        v45 = 0;
                        v43 = v45 == 0 ? v45 : v45 + 8;
                    } else {
                        v46 = v44 - 1;
                        v47 = a4->f0x80_64;
                        v48 = v46 & (uint32_t)v42;
                        v49 = (void *)(v47 + (v48 << 4));
                        v50 = *(uint64_u *)v49;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v50 != 0));
                        if (__builtin_expect(!!(v50 != 0 && v50 != v42), 0)) {
                            v51 = (void *)(v47 + 16);
                            do {
                                v48 = (uint32_t)(((v48 << 4) + (uint64_t)v51 - v47) >> 4) & v46;
                                v49 = (void *)(v47 + (v48 << 4));
                                r12 = *(uint64_u *)v49;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(r12 != 0));
                            } while (r12 != 0 && r12 != v42);
                        }
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v49 = NULL;
                        }
                        v43 = v49 == NULL ? (uint64_t)v49 : (uint64_t)v49 + 8;
                    }
                }
                v52 = *(uint64_u *)(((char *)(v40)) - 24);
                if (v52 == 0) {
                    v53 = 0;
                } else {
                    v54 = a4->f0x78_32;
                    if (v54 == 0) {
                        v55 = 0;
                        v53 = v55 == 0 ? v55 : v55 + 8;
                    } else {
                        v56 = v54 - 1;
                        v57 = a4->f0x80_64;
                        v58 = v56 & (uint32_t)v52;
                        v59 = (void *)(v57 + (v58 << 4));
                        v60 = *(uint64_u *)v59;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v60 != 0));
                        if (v60 != 0 && v60 != v52) {
                            v61 = (void *)(v57 + 16);
                            do {
                                v58 = (uint32_t)(((v58 << 4) + (uint64_t)v61 - v57) >> 4) & v56;
                                v59 = (void *)(v57 + (v58 << 4));
                                r12 = *(uint64_u *)v59;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(r12 != 0));
                            } while (r12 != 0 && r12 != v52);
                        }
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v59 = NULL;
                        }
                        v53 = v59 == NULL ? (uint64_t)v59 : (uint64_t)v59 + 8;
                    }
                }
                v62 = a6;
                if ((v43 | v53) == 0) goto continue_141320b1c;
                v63 = v43 == 0;
                if (v63 || v53 == 0) {
                    if (!v63 && (*(uint8_t *)(*(uint64_u *)v43 + 184) & 0x38) == 16) goto continue_141320b1c;
                    if (v53 == 0) break;
                } else if ((*(uint8_t *)(*(uint64_u *)v43 + 184) & 0x38) != 16) break;
                if ((*(uint8_t *)(*(uint64_u *)v53 + 184) & 0x38) != 16) break;
            continue_141320b1c:
                v41 = v41 - 1;
                v64 = ((char *)(v38)) - 32;
                if (v64 == a2) {
                    v39 = v41 - 1;
                    goto L_b77;
                }
                v40 = v38;
                v38 = v64;
            }
            sub_141320930(((uint64_t)(local_50)), a2, ((struct s_141320930_2 *)(v38)), a4, v41, v62, a7);
            a2 = ((struct s_141320930_1 *)(*(ptr_u *)local_50));
            v39 = *(uint64_u *)&local_50[8];
        }
    L_b77:
        v65 = (struct s_141320930_38 *)local_68;
        if ((void *)v65 == a3) {
            v66 = v65;
            v67 = 1;
            v68 = a7;
            v69 = local_60;
            v70 = ((char *)((void *)v65)) + 32;
            v71 = a6;
        } else {
            v72 = 0;
            for (;;) {
                v73 = v65->f0x10_64;
                if (v73 == 0) {
                    v74 = 0;
                } else {
                    v75 = a4->f0x78_32;
                    if (v75 == 0) {
                        v76 = 0;
                        v74 = v76 == 0 ? v76 : v76 + 8;
                    } else {
                        v77 = v75 - 1;
                        v78 = a4->f0x80_64;
                        v79 = v77 & (uint32_t)v73;
                        v80 = (void *)(v78 + (v79 << 4));
                        v81 = *(uint64_u *)v80;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v81 != 0));
                        if (v81 != 0 && v81 != v73) {
                            v82 = (void *)(v78 + 16);
                            do {
                                v79 = (uint32_t)(((v79 << 4) + (uint64_t)v82 - v78) >> 4) & v77;
                                v80 = (void *)(v78 + (v79 << 4));
                                r12 = *(uint64_u *)v80;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(r12 != 0));
                            } while (r12 != 0 && r12 != v73);
                        }
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v80 = NULL;
                        }
                        v74 = v80 == NULL ? (uint64_t)v80 : (uint64_t)v80 + 8;
                    }
                }
                v83 = v65->f0x8_64;
                    if (__builtin_expect(!!(v44 == 0), 0)) {
                    v84 = 0;
                } else {
                    v85 = a4->f0x78_32;
                    if (v85 == 0) {
                        v86 = 0;
                        v84 = v86 == 0 ? v86 : v86 + 8;
                    } else {
                        v87 = v85 - 1;
                        v88 = a4->f0x80_64;
                        v89 = v87 & (uint32_t)v83;
                        v90 = (void *)(v88 + (v89 << 4));
                        rbp = *(ptr_u *)v90;
                        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(rbp != NULL);
                        if (rbp != NULL && (uint64_t)rbp != v83) {
                            rbp = (void *)(v88 + 16);
                            do {
                                v89 = (uint32_t)(((v89 << 4) + (uint64_t)rbp - v88) >> 4) & v87;
                                v90 = (void *)(v88 + (v89 << 4));
                                v91 = *(ptr_u *)v90;
                                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v91 != NULL);
                            } while (v91 != NULL && (uint64_t)v91 != v83);
                        }
                        if ((uint8_t)r12 == 0) {
                            v90 = NULL;
                        }
                        v84 = v90 == NULL ? (uint64_t)v90 : (uint64_t)v90 + 8;
                    }
                }
                if ((v74 | v84) != 0) {
                    v92 = v74 == 0;
                    if (v92 || v84 == 0) {
                        if (!v92 && (*(uint8_t *)(*(uint64_u *)v74 + 184) & 0x38) == 16) goto L_141320f56;
                        if (v84 == 0) goto continue_141320f3a;
                    } else if ((*(uint8_t *)(*(uint64_u *)v74 + 184) & 0x38) != 16) goto continue_141320f3a;
                    if ((*(uint8_t *)(*(uint64_u *)v84 + 184) & 0x38) != 16) goto continue_141320f3a;
                }
            L_141320f56:
                v69 = local_60;
                v68 = a7;
                v71 = a6;
                sub_141320930(((uint64_t)(local_50)), ((struct s_141320930_1 *)(v65)), a3, a4, a5 - v69 - v72, v71, v68);
                v66 = (struct s_141320930_38 *)local_68;
                v70 = *(ptr_u *)local_50;
                v67 = v72 + *(uint64_u *)&local_50[8];
                goto L_b114;
            continue_141320f3a:
                v65 = ((struct s_140d09fd0_32 *)(((char *)((void *)v65)) + 32));
                if ((void *)v65 != a3) {
                    v72 = v72 + 1;
                } else {
                    break;
                }
            }
            v66 = (struct s_141320930_38 *)local_68;
            v67 = v72 + 2;
            v68 = a7;
            v69 = local_60;
            v70 = ((char *)((void *)v65)) + 32;
            v71 = a6;
        }
    L_b114:
        v30 = (void *)sub_144228490(a2, ((struct s_143d5ad70_0 *)(v66)), v70, v69 - v39, v67, v71, v68);
        v35 = v67 + v39;
    } else {
        v3 = (void *)(v2 + 32);
        v4 = ((struct s_141320930_1 *)(((char *)((void *)a2)) + 32));
        *(v256_u *)v2 = *(v256_u *)a2;
        if ((void *)v4 == a3) {
            v5 = a2;
        } else {
            v5 = a2;
            do {
                v6 = a2->f0x30_64;
                if (v6 == 0) {
                    v7 = 0;
                } else {
                    v8 = a4->f0x78_32;
                    if (v8 == 0) {
                        v9 = 0;
                        v7 = v9 == 0 ? v9 : v9 + 8;
                    } else {
                        v10 = v8 - 1;
                        v11 = a4->f0x80_64;
                        v12 = v10 & (uint32_t)v6;
                        v13 = (void *)(v11 + (v12 << 4));
                        v14 = *(uint64_u *)v13;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v14 != 0));
                        if (v14 != 0 && v14 != v6) {
                            v15 = (void *)(v11 + 16);
                if (__builtin_expect(!!(v73 == 0), 0)) {
                                v12 = (uint32_t)(((v12 << 4) + (uint64_t)v15 - v11) >> 4) & v10;
                                v13 = (void *)(v11 + (v12 << 4));
                                v16 = *(uint64_u *)v13;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v16 != 0));
                            } while (v16 != 0 && v16 != v6);
                        }
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v13 = NULL;
                        }
                        v7 = v13 == NULL ? (uint64_t)v13 : (uint64_t)v13 + 8;
                    }
                }
                v17 = a2->f0x28_64;
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v19 = a4->f0x78_32;
                    if (v19 == 0) {
                        v20 = 0;
                        v18 = v20 == 0 ? v20 : v20 + 8;
                    } else {
                        v21 = v19 - 1;
                        v23 = v21 & (uint32_t)v17;
                        v22 = a4->f0x80_64;
                        v24 = (void *)(v22 + (v23 << 4));
                        v25 = *(uint64_u *)v24;
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v25 != 0));
                        if (v25 != 0 && v25 != v17) {
                            v26 = (void *)(v22 + 16);
                if (__builtin_expect(!!(v83 == 0), 0)) {
                                v23 = (uint32_t)(((v23 << 4) + (uint64_t)v26 - v22) >> 4) & v21;
                                v24 = (void *)(v22 + (v23 << 4));
                                v27 = *(uint64_u *)v24;
                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v27 != 0));
                            } while (v27 != 0 && v27 != v17);
                        }
                        v2 = a6;
                        if ((uint8_t)(uint64_t)rbp == 0) {
                            v24 = NULL;
                        }
                        v18 = v24 == NULL ? (uint64_t)v24 : (uint64_t)v24 + 8;
                    }
                }
                if ((v7 | v18) == 0) {
                    *(v256_u *)v3 = *(v256_u *)v4;
                    v3 = ((char *)(v3)) + 32;
                } else {
                    v28 = v7 == 0;
                    if (v28 || v18 == 0) {
                        if (!v28 && (*(uint8_t *)(*(uint64_u *)v7 + 184) & 0x38) == 16) {
                            *(v256_u *)v3 = *(v256_u *)v4;
                            v3 = ((char *)(v3)) + 32;
                            goto continue_b69;
                        }
                        if (v18 == 0) goto L_141320cd9;
                    } else if ((*(uint8_t *)(*(uint64_u *)v7 + 184) & 0x38) != 16) goto L_141320cd9;
                    if ((*(uint8_t *)(*(uint64_u *)v18 + 184) & 0x38) == 16) {
                        *(v256_u *)v3 = *(v256_u *)v4;
                        v3 = ((char *)(v3)) + 32;
                        goto continue_b69;
                    }
                L_141320cd9:
                    v5->f0x0_32 = v4->f0x0_32;
                    v5->f0x4_32 = a2->f0x24_32;
                    *(uint128_u *)(((char *)((void *)v5)) + 8) = *(uint128_u *)&a2->f0x28_64;
                    v5->f0x18_32 = a2->f0x38_32;
                    v5 = ((struct s_141320930_1 *)(((char *)((void *)v5)) + 32));
                }
            continue_b69:
                v29 = ((struct s_141320930_1 *)(((char *)((void *)v4)) + 32));
                a2 = v4;
                v4 = v29;
            } while ((void *)v4 != a3);
        }
        v5->f0x0_32 = a3->f0x0_32;
        v5->f0x4_32 = a3->f0x4_32;
        *(uint128_u *)(((char *)((void *)v5)) + 8) = *(uint128_u *)(((char *)((void *)a3)) + 8);
        v5->f0x18_32 = a3->f0x18_32;
        v30 = ((char *)((void *)v5)) + 32;
        v31 = (uint64_t)v3 - v2;
        if ((uint64_t)v3 != v2) {
            v32 = 0;
            do {
                v33 = (void *)(v2 + v32);
                v34 = ((char *)(v30)) + v32;
                *(uint32_u *)v34 = *(uint32_u *)v33;
                *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                *(uint128_u *)(((char *)(v34)) + 8) = *(uint128_u *)(((char *)(v33)) + 8);
                *(uint32_u *)(((char *)(v34)) + 24) = *(uint32_u *)(((char *)(v33)) + 24);
                v32 = v32 + 32;
            } while ((uint64_t)v33 + 32 != (uint64_t)v3);
        }
        v35 = a5 - (v31 >> 5);
    }
    v93 = (struct s_141320930_42 *)local_58;
    v93->f0x0_64 = (uint64_t)v30;
    v93->f0x8_64 = v35;
    return;
}
