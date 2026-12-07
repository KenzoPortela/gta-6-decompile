#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410714e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1402024b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144de8350.h"

struct class_146546090 *class_146546090::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

void class_146546090::dtor()
{
    uint32_t v1, v3, v4, v5, v9, v10, v13, v49;
    void *v2, *v8, *v11, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v36, *v38, *v40,
        *v42, *v44, *v46, *v48, *v53;
    uint64_t v6, v12, v14, v15, v50, v51;
    struct s_141071510_33 *v7;
    struct s_141071510_34 *v17;
    struct s_141071510_35 *v19;
    struct s_141071510_36 *v21;
    struct s_141071510_37 *v23;
    struct s_141071510_38 *v25;
    struct s_141071510_39 *v27;
    struct s_141071510_40 *v29;
    struct s_141071510_41 *v31;
    struct s_141071510_42 *v33;
    struct s_141071510_43 *v35;
    struct s_141071510_44 *v37;
    struct s_141071510_45 *v39;
    struct s_141071510_46 *v41;
    struct s_141071510_47 *v43;
    struct s_141071510_48 *v45;
    struct s_141071510_49 *v47;
    struct s_141071510_32 *v52;

    this->vt = ((struct class_146546090_vtbl *)((void *)&g_146546090));
    v1 = this->f0x70_32;
    v2 = (void *)this->f0x78_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 912) {
        v7 = ((struct s_140014250_35 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (void *)v7->f0x30_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v7, v6);
            }
            if (v4 == v3) {
                v9 = v3;
            } else {
                v9 = v4 + 1;
                for (;;) {
                    if (v9 >= v3) {
                        if (v9 == v3) {
                            v9 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 912 + (v9 & 0xf)))) break;
                    v9 = v9 + 1;
                }
            }
            v10 = this->f0x70_32;
            v11 = (void *)this->f0x78_64;
            v12 = (uint64_t)(v9 & 0xf) * 56 + ((uint64_t)(v9 >> 4) * 912 + (uint64_t)v2);
            v7 = (struct s_141071510_33 *)(v12 + 16);
            v6 = (uint64_t)(v10 & 0xfffffff) * 912 + (uint64_t)v11;
            if (v12 == v6) {
                v13 = v10;
                v2 = v11;
                break;
            }
            v4 = v9;
        }
    } else {
        v13 = v1;
    }
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 912;
        v15 = 0;
        do {
            v16 = ((char *)(v2)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                v17 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 16)));
                if (v17 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v17->f0x30_64)));
                }
            }
            v18 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                v19 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 72)));
                if (v19 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v19->f0x30_64)));
                }
            }
            v20 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                v21 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 128)));
                if (v21 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v21->f0x30_64)));
                }
            }
            v22 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                v23 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 184)));
                if (v23 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v23->f0x30_64)));
                }
            }
            v24 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                v25 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 240)));
                if (v25 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v25->f0x30_64)));
                }
            }
            v26 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                v27 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 296)));
                if (v27 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v27->f0x30_64)));
                }
            }
            v28 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                v29 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 352)));
                if (v29 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v29->f0x30_64)));
                }
            }
            v30 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                v31 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 408)));
                if (v31 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v31->f0x30_64)));
                }
            }
            v32 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                v33 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 464)));
                if (v33 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v33->f0x30_64)));
                }
            }
            v34 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                v35 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 520)));
                if (v35 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v35->f0x30_64)));
                }
            }
            v36 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                v37 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 576)));
                if (v37 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v37->f0x30_64)));
                }
            }
            v38 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                v39 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 632)));
                if (v39 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v39->f0x30_64)));
                }
            }
            v40 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                v41 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 688)));
                if (v41 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v41->f0x30_64)));
                }
            }
            v42 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                v43 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 744)));
                if (v43 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v43->f0x30_64)));
                }
            }
            v44 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                v45 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 800)));
                if (v45 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v45->f0x30_64)));
                }
            }
            v46 = ((char *)(v16)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b30;
            *(uint8_t *)v46 = 128;
            v47 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v16)) + 856)));
            if (v47 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v47->f0x30_64)));
            }
        continue_b30:
            v15 = v15 + 912;
        } while (v14 != v15);
        v2 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v48 = (void *)this->f0x68_64;
    v49 = this->f0x64_32;
    if (v49 != 0) {
        v50 = ((uint64_t)v49 << 4) + ((uint64_t)v49 << 5);
        v51 = 0;
        do {
            v52 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v48)) + v51)));
            if (v52 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v52->f0x30_64)));
            }
            v51 = v51 + 48;
        } while (v50 != v51);
        v48 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v48 != NULL) {
        sub_144d9c130(((uint64_t)(v48)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x24_32 = 0;
    v53 = (void *)this->f0x28_64;
    if ((uint64_t)this + 48 != (uint64_t)v53 && v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    this->f0x20_32 = 3;
    this->f0x28_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor(); return;
}
