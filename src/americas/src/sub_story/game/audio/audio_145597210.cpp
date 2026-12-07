#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_146621a90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145597210_32 *v1;
    void *v2, *v4, *v6, *v7, *v17, *v20, *v21, *v31, *v35, *v37, *v38, *v42, *v50, *v51, *v54;
    struct s_145597210_33 *v3;
    uint32_t v5, v10, v12, v14, v18, v19, v23, v24, v26, v28, v32, v33, v34, v36, v41, v43, v45, v47,
        v49, v52, v53, v55, v57, v60, v62;
    uint64_t v8, v11, v13, v16, v22, v25, v27, v39, v44, v56;
    uint8_t v9, v15, v29, v30, v40, v46, v48, v58, v59, v61;
    bool v63;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (struct s_145597210_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145597210_33 *)sub_144f3a100(v2, 0, 0);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x28_8 != 1) {
        v4 = (void *)v3->f0x28_64;
        if (v4 == NULL) {
            return 0;
        }
        if (*(uint32_u *)(((char *)(v4)) + 4) != this->f0x14_32) {
            return 0;
        }
        v5 = this->f0x1c_32;
        if (this->f0x29_8 == 1) {
            if (v5 == 0) {
                return 0;
            }
            if (*(uint32_u *)(((char *)(v4)) + 24) == 0) {
                return 0;
            }
            v6 = (void *)this->f0x20_64;
            v7 = ((char *)(v6)) + ((uint64_t)v5 << 2);
            v8 = *(uint32_u *)&g_149fefaf8;
            v9 = __clobbered_r11;
            do {
                v10 = *(uint32_u *)v6;
                local_5c = v10;
                if (((v10 == 0) | ((uint32_t)v8 == 0)) != 0) goto continue_b57;
                v11 = *(uint64_u *)&g_149fefb00;
                v12 = v8 - 1;
                v13 = v12 & v10;
                v14 = *(uint32_u *)(v11 + (v13 << 3));
                v15 = v14 != 0;
                v9 = v15;
                if (((v14 != v10) & v15) != 1) {
                    v16 = 0;
                } else {
                    v17 = (void *)(v11 + 8);
                    do {
                        v13 = (uint32_t)(((uint64_t)v17 + (v13 << 3) - v11) >> 3) & v12;
                        v18 = *(uint32_u *)(v11 + (v13 << 3));
                        v9 = v18 != 0;
                    } while (v18 != 0 && v18 != v10);
                    v16 = v18;
                }
                if (v9 == 0) goto continue_b57;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                v19 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                v8 = *(uint32_u *)&g_149fefaf8;
                if ((int32_t)v19 >= 0 && (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v19 >> 5) << 2) + 24) >> (v19 & 0x1f)) & 1) {
                    return (v16 & 0xffffffffffffff00) | 1;
                }
                v9 = __clobbered_r11;
            continue_b57:
                v6 = ((char *)(v6)) + 4;
            } while (v6 != v7);
            return 0;
        }
        if (v5 == 0) {
            return 1;
        }
        if (*(uint32_u *)(((char *)(v4)) + 24) == 0) {
            return 0;
        }
        v20 = (void *)this->f0x20_64;
        v21 = ((char *)(v20)) + ((uint64_t)v5 << 2);
        v22 = 1;
        do {
            v23 = *(uint32_u *)v20;
            v24 = *(uint32_u *)&g_149fefaf8;
            local_5c = v23;
            if (v24 == 0 || v23 == 0) {
                return 0;
            }
            v25 = *(uint64_u *)&g_149fefb00;
            v26 = v24 - 1;
            v27 = v26 & v23;
            v28 = *(uint32_u *)(v25 + (v27 << 3));
            v29 = v28 != 0;
            v30 = v29;
            if (((v28 != v23) & v29) == 1) {
                v31 = (void *)(v25 + 8);
                do {
                    v27 = (uint32_t)(((uint64_t)v31 + (v27 << 3) - v25) >> 3) & v26;
                    v32 = *(uint32_u *)(v25 + (v27 << 3));
                    v30 = v32 != 0;
                } while (v32 != 0 && v32 != v23);
            }
            if (v30 == 0) {
                return 0;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
            v33 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
            if ((int32_t)v33 < 0) {
                return 0;
            }
            v34 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v33 >> 5) << 2) + 24) & ((uint32_t)1 << ((uint8_t)v33 & 0x1f));
            v22 = (v22 & 0xffffffffffffff00) | (uint8_t)(v34 != 0);
            if (v34 == 0) {
                return v22;
            }
            v20 = ((char *)(v20)) + 4;
        } while (v20 != v21);
        return v22;
    }
    v35 = (void *)v3->f0x10_64;
    if (v35 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(((char *)(v35)) + 4) != this->f0x14_32) {
        return 0;
    }
    if ((uint8_t)sub_1450aae20(v3->f0xc4_32) == 0) {
        return 0;
    }
    v36 = this->f0x1c_32;
    if (this->f0x29_8 == 1) {
        if (v36 == 0) {
            return 0;
        }
        if (*(uint32_u *)(((char *)(v35)) + 24) == 0) {
            return 0;
        }
        v37 = (void *)this->f0x20_64;
        v38 = ((char *)(v37)) + ((uint64_t)v36 << 2);
        v39 = *(uint32_u *)&g_149fefaf8;
        v40 = __clobbered_r10;
        for (;;) {
            v41 = *(uint32_u *)v37;
            local_5c = v41;
            if ((uint32_t)v39 != 0 && v41 != 0) {
                v42 = *(ptr_u *)&g_149fefb00;
                v43 = v39 - 1;
                v44 = v43 & v41;
                v45 = *(uint32_u *)(((char *)(v42)) + (v44 << 3));
                v46 = v45 != 0;
                v40 = v46;
                if (((v45 != v41) & v46) == 1) {
                    for (;;) {
                        v44 = (uint32_t)(((v44 << 3) + 8) >> 3) & v43;
                        v47 = *(uint32_u *)(((char *)(v42)) + (v44 << 3));
                        v48 = v47 != 0;
                        v40 = v48;
                        if ((v48 & (v47 != v41)) == 0) break;
                    }
                }
                if (v40 != 0) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                    v49 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    v39 = *(uint32_u *)&g_149fefaf8;
                    if ((int32_t)v49 >= 0 && (*(uint32_u *)(((char *)(v35)) + ((uint64_t)(v49 >> 5) << 2) + 24) >> (v49 & 0x1f)) & 1) {
                        v16 = 0;
                        return (v16 & 0xffffffffffffff00) | 1;
                    }
                    v40 = __clobbered_r10;
                }
            }
            v37 = ((char *)(v37)) + 4;
            if (v37 == v38) {
                return 0;
            }
        }
    }
    if (v36 == 0) {
        v16 = 0;
        return (v16 & 0xffffffffffffff00) | 1;
    }
    if (*(uint32_u *)(((char *)(v35)) + 24) == 0) {
        return 0;
    }
    v50 = (void *)this->f0x20_64;
    v51 = v50;
    v22 = 0;
    do {
        v52 = *(uint32_u *)v51;
        v53 = *(uint32_u *)&g_149fefaf8;
        local_5c = v52;
        if (v53 == 0 || v52 == 0) {
            return 0;
        }
        v54 = *(ptr_u *)&g_149fefb00;
        v55 = v53 - 1;
        v56 = v55 & v52;
        v57 = *(uint32_u *)(((char *)(v54)) + (v56 << 3));
        v58 = v57 != 0;
        v59 = v58;
        if (((v57 != v52) & v58) == 1) {
            for (;;) {
                v56 = (uint32_t)(((v56 << 3) + 8) >> 3) & v55;
                v60 = *(uint32_u *)(((char *)(v54)) + (v56 << 3));
                v61 = v60 != 0;
                v59 = v61;
                if ((v61 & (v60 != v52)) == 0) break;
            }
        }
        if (v59 == 0) {
            return 0;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        v62 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
        if ((int32_t)v62 < 0) {
            return 0;
        }
        v63 = (*(uint32_u *)(((char *)(v35)) + ((uint64_t)(v62 >> 5) << 2) + 24) >> (v62 & 0x1f)) & 1;
        v22 = (v22 & 0xffffffffffffff00) | (uint8_t)v63;
        if (!v63) {
            return v22;
        }
        v51 = ((char *)(v51)) + 4;
    } while ((uint64_t)v51 != (uint64_t)v50 + ((uint64_t)v36 << 2));
    return v22;
}
