#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce8730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_142ce8660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void class_146359920::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ce8730_32 *v1;
    void *v2, *v3, *v17, *v19, *v25, *v38, *v41;
    uint32_t v4, v5, v6, v8, v10, v11, v12, v20, v21, v29, v31, v32, v39;
    uint8_t v7, v28;
    struct s_142ce8730_33 *v9;
    uint64_t v13, v14, v15, v16, v18, v26, v27, v33, v34, v35, v36, v37, v40;
    struct s_144f02e30_0 *v22;
    struct s_142ce8730_35 *v23;
    int32_t v24;
    struct s_142ce8730_36 *v30;
    uint64_t local_4e0;
    uint8_t local_4d8[8];
    uint8_t local_4d0[8];
    uint32_t local_4c4;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint8_t local_4b0[16];
    uint8_t local_4a0[280];
    uint8_t local_388[280];
    uint8_t local_270[280];
    uint8_t local_158[280];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf22)(this)   == 0) {
        return;
    }
    v1 = (struct s_142ce8730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    if (this->f0x14_8 == 0) {
        v2 = (void *)this->f0x8_64;
        VCALL(v2, 19)(v2, a2);
        v3 = (void *)sub_144d9c140(8, 8);
        *(ptr_u *)v3 = v1;
        v4 = 1;
    } else {
        v4 = 0;
        v3 = NULL;
    }
    local_4c0 = this->f0x8_64;
    memcpy(local_4a0, a2, 280);
    v5 = this->f0x18_32;
    if (((v5 != 0) & (((uint8_t)v5 & 2) == 0)) != 0) {
        v6 = v4;
        v7 = v5;
        v8 = v6;
    } else {
        local_4c4 = v5;
        sub_144f92f10(((struct s_140d885d0_0 *)(local_4b0)), v1);
        v9 = (struct s_142ce8730_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_4b0)));
        local_4e0 = (uint64_t)v1;
        local_4b8 = (uint64_t)this;
        if (v9 == NULL) {
            v6 = v4;
        } else {
            memcpy(local_270, local_4a0, 280);
            v10 = v9->f0xc_32;
            if (v10 == 0) {
                v6 = v4;
            } else {
                *(uint32_u *)local_4d0 = v10;
                v11 = 0;
                v6 = v4;
                v12 = v10;
                do {
                    v13 = ((uint64_t)(sub_144f92f40(v9->f0xc_32, ((void *)(v9->f0x10_64)), v11)));
                    if (v13 == 0) goto continue_b20;
                    v14 = v6;
                    if (v6 != 0) {
                        v15 = v14 << 3;
                        v16 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v3)) + v16) == v13) goto continue_b20;
                            v16 = v16 + 8;
                        } while (v15 != v16);
                    }
                    memcpy(local_158, local_270, 280);
                    sub_144ed0120(local_158, 0, ((void *)(v13)));
                    v17 = (void *)local_4c0;
                    VCALL(v17, 19)(v17, local_158, v13);
                    if (v6 != v4) {
                        *(uint64_u *)(((char *)(v3)) + (v14 << 3)) = v13;
                        v12 = *(uint32_u *)local_4d0;
                        v6 = v6 + 1;
                    } else {
                        *(uint32_u *)local_4d8 = v6;
                        v18 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                        v19 = (void *)sub_144d9c140(8, v18 << 3);
                        if (v4 != 0) {
                            memcpy(v19, v3, v14 << 3);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(((uint64_t)(v3)));
                        }
                        v20 = *(uint32_u *)local_4d8;
                        *(uint64_u *)(((char *)(v19)) + (v14 << 3)) = v13;
                        v12 = *(uint32_u *)local_4d0;
                        v6 = v20 + 1;
                        v3 = v19;
                        v4 = v18;
                    }
                continue_b20:
                    v21 = v11 + 1;
                    v11 = v21;
                } while (v11 != v12);
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_4b0)));
        if (local_4c4 == 0) {
            v1 = (struct s_142ce8730_32 *)local_4e0;
            v8 = v4;
            goto L_b31;
        }
        v7 = *(uint32_u *)(local_4b8 + 24);
        v1 = (struct s_142ce8730_32 *)local_4e0;
        v8 = v4;
    }
    if ((v7 & 1) == 0) goto L_b53;
L_b31:
    v22 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v22 != NULL) {
        v23 = (struct s_142ce8730_35 *)sub_144f02e30(v22, 0);
        if (v23 != NULL) {
            memcpy(local_388, local_4a0, 280);
            v24 = v23->f0x1004_32;
            if (v24 >= 1) {
                *(uint64_u *)local_4d0 = v24;
                v25 = ((char *)((void *)v23)) + 48;
                *(ptr_u *)local_4d8 = v25;
                v26 = 0;
                v27 = v24;
                for (;;) {
                    v28 = *(uint8_t *)(((char *)((void *)v23)) + v26 + 4080);
                    if (v28 > 19) break;
                    v29 = *(uint32_u *)(((char *)(v25)) + ((uint32_t)((uint64_t)v28 * 3) << 6) + 16);
                    if (v29 == 0x1ffff) goto continue_b50;
                    v30 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v31 = v29 & 0x1ffff;
                    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                    if ((~v32 & v30->f0x30_32) != 0) goto continue_b50;
                    if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) goto continue_b50;
                    v33 = v30->f0x0_64;
                    if (v33 == 0) goto continue_b50;
                    v34 = v6;
                    v35 = v33 + v31 * v30->f0x8_32;
                    if (v6 != 0) {
                        v36 = v34 << 3;
                        v37 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v3)) + v37) == v35) goto continue_b50;
                            v37 = v37 + 8;
                        } while (v36 != v37);
                    }
                    memcpy(local_158, local_388, 280);
                    sub_144ed0120(local_158, 0, ((void *)(v35)));
                    v38 = (void *)local_4c0;
                    VCALL(v38, 19)(v38, local_158, v35);
                    if (v6 != v8) {
                        v39 = v8;
                        v27 = *(uint64_u *)local_4d0;
                        v25 = *(ptr_u *)local_4d8;
                        *(uint64_u *)(((char *)(v3)) + (v34 << 3)) = v35;
                        v6 = v6 + 1;
                        v8 = v39;
                    } else {
                        v40 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                        v41 = (void *)sub_144d9c140(8, v40 << 3);
                        if (v8 != 0) {
                            local_4e0 = (uint64_t)v41;
                            memcpy(v41, v3, v34 << 3);
                            v41 = (void *)local_4e0;
                        }
                        if (v3 == NULL) {
                            v27 = *(uint64_u *)local_4d0;
                            v25 = *(ptr_u *)local_4d8;
                            *(uint64_u *)(((char *)(v41)) + (v34 << 3)) = v35;
                            v6 = v6 + 1;
                            v3 = v41;
                            v8 = v40;
                        } else {
                            sub_144d9c130(((uint64_t)(v3)));
                            v27 = *(uint64_u *)local_4d0;
                            v25 = *(ptr_u *)local_4d8;
                            *(uint64_u *)(((char *)(v41)) + (v34 << 3)) = v35;
                            v6 = v6 + 1;
                            v3 = v41;
                            v8 = v40;
                        }
                    }
                continue_b50:
                    v26 = v26 + 1;
                    if (v26 == v27) break;
                }
            }
        }
    }
L_b53:
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}
