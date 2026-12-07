#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14288f9d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b152c0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f8f0.h"
#include "americas/src/sub_story/game/text/text_142a76c50.h"
#include "americas/src/sub_story/game/physics/physics_142a77240.h"
#include "americas/src/sub_story/game/text/text_142a772f0.h"
#include "americas/src/sub_story/game/physics/physics_142a77740.h"
#include "americas/src/sub_story/game/physics/physics_142a77780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void class_1462fabd0::vf1()
{
    struct class_1462fabd0 *self = this;
    struct s_14288f9d0_32 *v1;
    uint32_t v2, v4, v6, v8, v12, v26, v28, v29, v30, v34, v53, v56, v61, v79;
    void *v3, *v7, *v15, *v16, *v22, *v27, *v37, *v40, *v43, *v45, *v46, *v49, *v51, *v54, *v55, *v60,
        *v63, *v64, *v68, *v71, *v72, *v75, *v77, *v80;
    uint64_t v5, v17, v19, v20, v21, v24, v25, v31, v32, v33, v36, v38, v41, v42, v44, v47, v48, v52,
        v65, v67, v69, v70, v73, v74, v78;
    struct s_14288f9d0_33 *v9;
    struct s_14288f9d0_34 *v10;
    bool v11, v57;
    uint16_t v13, v58;
    int32_t v14, v18, v23, v35, v39, v50, v62, v66, v76;
    struct s_14288f9d0_35 *v59, *v81;

    self->f0x8_32 = 9;
    sub_144ec8b40();
    v1 = (struct s_14288f9d0_32 *)sub_1417133c0();
    v2 = self->f0x20_32;
    v3 = (void *)v1->f0x120_64;
    v4 = v1->f0x128_32;
    v5 = sub_142a77240(v3, v4, v2);
    sub_141b152c0(v3, v4, v2, 0);
    v6 = self->f0x20_32;
    v7 = (void *)v1->f0x120_64;
    v8 = v1->f0x128_32;
    v9 = (struct s_14288f9d0_33 *)((void * (*)(FD_ANYARGS))sub_142a77740)(v7, v8, v6, 0);
    v10 = (struct s_14288f9d0_34 *)sub_142a77780(v7, v8, v6);
    v11 = v9 == NULL;
    if (__builtin_expect(!!(!v11 && v10 != NULL), 1)) {
        v12 = v9->f0x4_32;
        v13 = v10->f0x8_16;
        v14 = self->f0x1c_32;
        v15 = (void *)self->f0x10_64;
        if (v14 != 0) {
            v16 = v15;
            v17 = (int64_t)v14 << 4;
            do {
                VCALL(v16, 0)(v16, 0);
                v16 = ((char *)(v16)) + 16;
                v17 = v17 - 16;
            } while (v17 != 0);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        *(uint128_u *)&self->f0x10_64 = 0;
        v18 = v12 + v13;
        if (v18 != 0) {
            v19 = (int64_t)v18 << 4;
            v20 = sub_144d9c140(8, v19);
            v21 = 0;
            do {
                v22 = (void *)(v20 + v21);
                if (v22 != NULL) {
                    *(ptr_u *)v22 = (void *)&g_1462fc3d8;
                    *(uint32_u *)(((char *)(v22)) + 8) = 0;
                }
                v21 = v21 + 16;
            } while (v19 != v21);
            v23 = self->f0x1c_32;
            if (v23 != 0) {
                v24 = 0;
                v25 = (int64_t)v23 << 4;
                do {
                    VCALL(v24, 0)(v24, 0);
                    v24 = v24 + 16;
                    v25 = v25 - 16;
                } while (v25 != 0);
            }
            self->f0x1c_32 = v18;
            self->f0x10_64 = v20;
        }
    }
    if (!v11) {
        v26 = v9->f0x0_32;
        v28 = v26 << 4;
        v27 = (void *)v9->f0x8_64;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v29 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 1040 + (v29 & 0xf)))) break;
                v30 = v29 + 1;
                if (v28 == v30) {
                    v29 = v28;
                    break;
                }
                v29 = v30;
            }
        }
        v31 = (uint64_t)(v26 & 0xfffffff) * 1040;
        v32 = (uint64_t)(v29 >> 4) * 1040 + ((v29 & 0xf) << 6);
        if (__builtin_expect(!!(v32 != v31), 1)) {
            v33 = v31 + 16;
            v34 = self->f0x18_32;
            v35 = self->f0x1c_32;
            v36 = v32 + 16;
            v37 = (void *)self->f0x10_64;
            do {
                if (__builtin_expect(!!(v34 == (uint32_t)v35), 1)) {
                    v38 = v35;
                    v39 = v35 + 16;
                    if (v35 == -16) {
                        v40 = NULL;
                        v41 = 0xfffffffffffffff0;
                    } else {
                        v40 = (void *)sub_144d9c140(8, (int64_t)v39 << 4);
                        if (v35 == 0) {
                            v41 = 0;
                            goto L_b36;
                        }
                        v41 = v38;
                    }
                    v42 = v38 << 4;
                    v43 = ((char *)(v37)) + 8;
                    v44 = 0;
                    do {
                        v45 = ((char *)(v40)) + v44;
                        if (__builtin_expect(!!(v45 != NULL), 0)) {
                            *(ptr_u *)v45 = (void *)&g_1462fc3d8;
                            v46 = ((char *)(v43)) + v44;
                            *(uint32_u *)(((char *)(v45)) + 8) = *(uint32_u *)v46;
                            *(uint8_t *)(((char *)(v45)) + 12) = *(uint8_t *)(((char *)(v46)) + 4);
                        }
                        v44 = v44 + 16;
                    } while (v42 != v44);
                L_b36:
                    v47 = (int64_t)v39 << 4;
                    v48 = v41 << 4;
                    do {
                        v49 = ((char *)(v40)) + v48;
                        if (v49 != NULL) {
                            *(ptr_u *)v49 = (void *)&g_1462fc3d8;
                            *(uint32_u *)(((char *)(v49)) + 8) = 0;
                        }
                        v48 = v48 + 16;
                    } while (v47 != v48);
                    v50 = self->f0x1c_32;
                    if (v50 != 0) {
                        v51 = v37;
                        v52 = (int64_t)v50 << 4;
                        do {
                            VCALL(v51, 0)(v51, 0);
                            v51 = ((char *)(v51)) + 16;
                            v52 = v52 - 16;
                        } while (v52 != 0);
                    }
                    if (v37 != NULL) {
                        sub_144d9c130(((uint64_t)(v37)));
                    }
                    self->f0x1c_32 = v39;
                    self->f0x10_64 = (uint64_t)v40;
                    v34 = self->f0x18_32;
                    v37 = v40;
                    v35 = v39;
                }
                v53 = v34 + 1;
                self->f0x18_32 = v53;
                v54 = ((char *)(v27)) + v36;
                v55 = ((char *)(v37)) + ((uint64_t)v34 << 4);
                *(uint32_u *)(((char *)(v55)) + 8) = *(uint32_u *)(((char *)(v54)) + 8);
                *(uint8_t *)(((char *)(v55)) + 12) = *(uint8_t *)(((char *)(v54)) + 12);
                if (v29 == v28) {
                    v56 = v28;
                    goto continue_b54;
                }
                v56 = v29 + 1;
                for (;;) {
                    v57 = v56 == v28;
                    if (v56 >= v28) {
                        if (v57) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v56 >> 4) * 1040 + (v56 & 0xf)))) goto continue_b54;
                    v56 = v56 + 1;
                }
                v56 = v28;
            continue_b54:
                v36 = (uint64_t)(v56 >> 4) * 1040 + ((v56 & 0xf) << 6) + 16;
                v34 = v53;
                v29 = v56;
            } while (v36 != v33);
        }
    }
    if (v10 == NULL) {
        sub_141b152c0(((void *)(v1->f0x120_64)), v1->f0x128_32, self->f0x20_32, (uint8_t)v5); return;
    }
    v58 = v10->f0x8_16;
    if (v58 == 0) {
        sub_141b152c0(((void *)(v1->f0x120_64)), v1->f0x128_32, self->f0x20_32, (uint8_t)v5); return;
    }
    v59 = (struct s_14288f9d0_35 *)v10->f0x0_64;
    v60 = ((char *)((void *)v59)) + ((uint64_t)v58 << 3);
    v61 = self->f0x18_32;
    v63 = (void *)self->f0x10_64;
    v62 = self->f0x1c_32;
    do {
        if (v61 != (uint32_t)v62) {
            v64 = v63;
        } else {
            v65 = v62;
            v66 = v62 + 16;
            if (__builtin_expect(!!(v62 == -16), 0)) {
                v64 = NULL;
                v67 = 0xfffffffffffffff0;
            } else {
                v64 = (void *)sub_144d9c140(8, (int64_t)v66 << 4);
                if (v62 == 0) {
                    v67 = 0;
                    goto L_b70;
                }
                v67 = v65;
            }
            v68 = ((char *)(v63)) + 8;
            v69 = v65 << 4;
            v70 = 0;
            do {
                v71 = ((char *)(v64)) + v70;
                if (__builtin_expect(!!(v71 != NULL), 0)) {
                    *(ptr_u *)v71 = (void *)&g_1462fc3d8;
                    v72 = ((char *)(v68)) + v70;
                    *(uint32_u *)(((char *)(v71)) + 8) = *(uint32_u *)v72;
                    *(uint8_t *)(((char *)(v71)) + 12) = *(uint8_t *)(((char *)(v72)) + 4);
                }
                v70 = v70 + 16;
            } while (v69 != v70);
        L_b70:
            v73 = (int64_t)v66 << 4;
            v74 = v67 << 4;
            do {
                v75 = ((char *)(v64)) + v74;
                if (v75 != NULL) {
                    *(ptr_u *)v75 = (void *)&g_1462fc3d8;
                    *(uint32_u *)(((char *)(v75)) + 8) = 0;
                }
                v74 = v74 + 16;
            } while (v73 != v74);
            v76 = self->f0x1c_32;
            if (v76 != 0) {
                v77 = v63;
                v78 = (int64_t)v76 << 4;
                do {
                    VCALL(v77, 0)(v77, 0);
                    v77 = ((char *)(v77)) + 16;
                    v78 = v78 - 16;
                } while (v78 != 0);
            }
            if (v63 != NULL) {
                sub_144d9c130(((uint64_t)(v63)));
            }
            self->f0x1c_32 = v66;
            self->f0x10_64 = (uint64_t)v64;
            v61 = self->f0x18_32;
            v62 = v66;
            v63 = v64;
        }
        v79 = v61 + 1;
        self->f0x18_32 = v79;
        v80 = ((char *)(v64)) + ((uint64_t)v61 << 4);
        *(uint32_u *)(((char *)(v80)) + 8) = v59->f0x0_32;
        v81 = ((struct s_14021ce70_0 *)(((char *)((void *)v59)) + 8));
        *(uint8_t *)(((char *)(v80)) + 12) = v59->f0x5_8;
        v61 = v79;
        v59 = v81;
    } while (v59 != v60);
    sub_141b152c0(((void *)(v1->f0x120_64)), v1->f0x128_32, self->f0x20_32, (uint8_t)v5); return;
}

void class_1462fabd0::vf2()
{
    struct s_14288ff00_32 *v1;
    uint32_t v2, v4, v6;
    void *v3, *v7, *v10;
    uint64_t v5, v8, v9;

    sub_144ec8b40();
    v1 = (struct s_14288ff00_32 *)sub_1417133c0();
    v2 = this->f0x20_32;
    v3 = (void *)v1->f0x120_64;
    v4 = v1->f0x128_32;
    v5 = sub_142a77240(v3, v4, v2);
    sub_141b152c0(v3, v4, v2, 0);
    sub_142a772f0(v1, this->f0x20_32);
    v6 = this->f0x18_32;
    if (v6 != 0) {
        v7 = (void *)this->f0x10_64;
        v8 = (uint64_t)v6 << 4;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            sub_142a76e20(((void *)(v1->f0x120_64)), v1->f0x128_32, this->f0x20_32, *(uint32_u *)(((char *)(v10)) + 8), 3, *(uint8_t *)(((char *)(v10)) + 12));
            v9 = v9 + 16;
        } while (v8 != v9);
    }
    sub_141b152c0(((void *)(v1->f0x120_64)), v1->f0x128_32, this->f0x20_32, (uint8_t)v5); return;
}

int8_t class_1462fabd0::vf4()
{
    return this->f0x8_32 == 9;
}

struct class_14659e650 *class_1462fabd0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692f300));
}

struct class_14659e650 *class_1462fc3d8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692f208));
}

struct class_1462fc3d8 *sub_142890000(void)
{
    struct class_1462fc3d8 *v1;

    v1 = (struct class_1462fc3d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fc3d8_vtbl *)((void *)&g_1462fc3d8));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142890030(uint64_t a1, struct class_1462fc3d8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fc3d8_vtbl *)((void *)&g_1462fc3d8));
        a2->f0x8_32 = 0;
    }
    return;
}
