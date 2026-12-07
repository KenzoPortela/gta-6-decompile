#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f03950.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_142aff130.h"
#include "americas/src/sub_story/game/audio/audio_142f038c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *class_1463acf80::vf3(void *a2, struct s_142f03950_2 *a3)
{
    struct s_142f03950_32 *v1;
    void *v2, *v7;
    uint64_t v3, v6, v10, v12, v14, v17, v19, v22, v24, v27, v29, v32, v34, v37, v39, v42, v44, v47, v49,
        v52, v54, v57;
    uint32_t v4, v5, v8, v9, v11, v13, v15, v16, v18, v20, v21, v23, v25, v26, v28, v30, v31, v33, v35,
        v36, v38, v40, v41, v43, v45, v46, v48, v50, v51, v53, v55, v56;
    uint32_t local_30;

    v1 = (struct s_142f03950_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    sub_1407cc710(&local_30);
    if ((uint8_t)sub_142aff130(*(uint32_u *)v2, ((struct s_14031bc70_0 *)(&local_30))) == 0) {
        v3 = 16;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
        return a2;
    }
    v4 = local_30;
    if ((v4 >> 14) & 1) {
        if (this->f0x18_32 != 0) {
            v5 = v1->f0x3c_32;
            if (v5 != v1->f0x38_32) {
                v6 = v5;
                v7 = (void *)v1->f0x40_64;
            } else {
                v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
                v9 = v1->f0x3c_32;
                if (v9 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v9 << 2);
                }
                v10 = v1->f0x40_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v8;
                v6 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v6 + 1;
            v11 = this->f0x18_32;
            v12 = (uint32_t)v6;
            goto L_b84;
        }
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        if (this->f0x1c_32 != 0) {
            v13 = v1->f0x3c_32;
            if (v13 != v1->f0x38_32) {
                v14 = v13;
                v7 = (void *)v1->f0x40_64;
            } else {
                v15 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v16 = v1->f0x3c_32;
                if (v16 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v16 << 2);
                }
                v17 = v1->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v15;
                v14 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v14 + 1;
            v11 = this->f0x1c_32;
            v12 = (uint32_t)v14;
            goto L_b84;
        }
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        if (this->f0x20_32 != 0) {
            v18 = v1->f0x3c_32;
            if (v18 != v1->f0x38_32) {
                v19 = v18;
                v7 = (void *)v1->f0x40_64;
            } else {
                v20 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                v21 = v1->f0x3c_32;
                if (v21 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v21 << 2);
                }
                v22 = v1->f0x40_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v20;
                v19 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v19 + 1;
            v11 = this->f0x20_32;
            v12 = (uint32_t)v19;
            goto L_b84;
        }
    }
    if ((int8_t)v4 <= -1) {
        if (this->f0x24_32 != 0) {
            v23 = v1->f0x3c_32;
            if (v23 != v1->f0x38_32) {
                v24 = v23;
                v7 = (void *)v1->f0x40_64;
            } else {
                v25 = (v23 > 1 ? v23 >> 1 : 1) + v23;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                v26 = v1->f0x3c_32;
                if (v26 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v26 << 2);
                }
                v27 = v1->f0x40_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v25;
                v24 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v24 + 1;
            v11 = this->f0x24_32;
            v12 = (uint32_t)v24;
            goto L_b84;
        }
    }
    if (((uint8_t)v4 & 8) != 0) {
        if (this->f0x28_32 != 0) {
            v28 = v1->f0x3c_32;
            if (v28 != v1->f0x38_32) {
                v29 = v28;
                v7 = (void *)v1->f0x40_64;
            } else {
                v30 = (v28 > 1 ? v28 >> 1 : 1) + v28;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                v31 = v1->f0x3c_32;
                if (v31 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v31 << 2);
                }
                v32 = v1->f0x40_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v30;
                v29 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v29 + 1;
            v11 = this->f0x28_32;
            v12 = (uint32_t)v29;
            goto L_b84;
        }
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        if (this->f0x2c_32 != 0) {
            v33 = v1->f0x3c_32;
            if (v33 != v1->f0x38_32) {
                v34 = v33;
                v7 = (void *)v1->f0x40_64;
            } else {
                v35 = (v33 > 1 ? v33 >> 1 : 1) + v33;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v35 << 2);
                v36 = v1->f0x3c_32;
                if (v36 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v36 << 2);
                }
                v37 = v1->f0x40_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v35;
                v34 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v34 + 1;
            v11 = this->f0x2c_32;
            v12 = (uint32_t)v34;
            goto L_b84;
        }
    }
    if ((v4 >> 13) & 1) {
        if (this->f0x30_32 != 0) {
            v38 = v1->f0x3c_32;
            if (v38 != v1->f0x38_32) {
                v39 = v38;
                v7 = (void *)v1->f0x40_64;
            } else {
                v40 = (v38 > 1 ? v38 >> 1 : 1) + v38;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                v41 = v1->f0x3c_32;
                if (v41 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v41 << 2);
                }
                v42 = v1->f0x40_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v40;
                v39 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v39 + 1;
            v11 = this->f0x30_32;
            v12 = (uint32_t)v39;
            goto L_b84;
        }
    }
    if ((v4 >> 9) & 1) {
        if (this->f0x34_32 != 0) {
            v43 = v1->f0x3c_32;
            if (v43 != v1->f0x38_32) {
                v44 = v43;
                v7 = (void *)v1->f0x40_64;
            } else {
                v45 = (v43 > 1 ? v43 >> 1 : 1) + v43;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v45 << 2);
                v46 = v1->f0x3c_32;
                if (v46 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v46 << 2);
                }
                v47 = v1->f0x40_64;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v45;
                v44 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v44 + 1;
            v11 = this->f0x34_32;
            v12 = (uint32_t)v44;
            goto L_b84;
        }
    }
    if ((v4 >> 8) & 1) {
        if (this->f0x38_32 != 0) {
            v48 = v1->f0x3c_32;
            if (v48 != v1->f0x38_32) {
                v49 = v48;
                v7 = (void *)v1->f0x40_64;
            } else {
                v50 = (v48 > 1 ? v48 >> 1 : 1) + v48;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                v51 = v1->f0x3c_32;
                if (v51 != 0) {
                    memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v51 << 2);
                }
                v52 = v1->f0x40_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                v1->f0x40_64 = (uint64_t)v7;
                v1->f0x38_32 = v50;
                v49 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v49 + 1;
            v11 = this->f0x38_32;
            v12 = (uint32_t)v49;
            goto L_b84;
        }
    }
    if (!((v4 >> 18) & 1)) {
        v3 = 16;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
        return a2;
    }
    if (this->f0x3c_32 == 0) {
        v3 = 16;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
        return a2;
    }
    v53 = v1->f0x3c_32;
    if (v53 != v1->f0x38_32) {
        v54 = v53;
        v7 = (void *)v1->f0x40_64;
    } else {
        v55 = (v53 > 1 ? v53 >> 1 : 1) + v53;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v55 << 2);
        v56 = v1->f0x3c_32;
        if (v56 != 0) {
            memcpy(v7, ((void *)(v1->f0x40_64)), (uint64_t)v56 << 2);
        }
        v57 = v1->f0x40_64;
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
        v1->f0x40_64 = (uint64_t)v7;
        v1->f0x38_32 = v55;
        v54 = v1->f0x3c_32;
    }
    v1->f0x3c_32 = v54 + 1;
    v11 = this->f0x3c_32;
    v12 = (uint32_t)v54;
L_b84:
    *(uint32_u *)(((char *)(v7)) + (v12 << 2)) = v11;
    v3 = 20;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v3);
    return a2;
}
