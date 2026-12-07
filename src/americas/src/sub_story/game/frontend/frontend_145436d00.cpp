#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145436d00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647c830::ctor_2()
{
    uint32_t v1, v38;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35,
        *v37, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v63, *v65, *v67, *v69,
        *v71;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v39,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v73;

    this->vt = ((struct class_14647c830_vtbl *)((void *)&g_14647c830));
    v1 = this->f0x28_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint64_t)v1 * 1808;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = *(uint64_u *)(((char *)(v5)) + 120);
                if (v6 != 0) {
                    ((fn_t)v6)(((uint64_t)v5 + 39) & 0xfffffffffffffff0);
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = *(uint64_u *)(((char *)(v5)) + 232);
                if (v8 != 0) {
                    ((fn_t)v8)(((uint64_t)v5 + 151) & 0xfffffffffffffff0);
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = *(uint64_u *)(((char *)(v5)) + 344);
                if (v10 != 0) {
                    ((fn_t)v10)(((uint64_t)v5 + 263) & 0xfffffffffffffff0);
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = *(uint64_u *)(((char *)(v5)) + 456);
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v5 + 375) & 0xfffffffffffffff0);
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = *(uint64_u *)(((char *)(v5)) + 568);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v5 + 487) & 0xfffffffffffffff0);
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = *(uint64_u *)(((char *)(v5)) + 680);
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v5 + 599) & 0xfffffffffffffff0);
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = *(uint64_u *)(((char *)(v5)) + 792);
                if (v18 != 0) {
                    ((fn_t)v18)(((uint64_t)v5 + 711) & 0xfffffffffffffff0);
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = *(uint64_u *)(((char *)(v5)) + 904);
                if (v20 != 0) {
                    ((fn_t)v20)(((uint64_t)v5 + 823) & 0xfffffffffffffff0);
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = *(uint64_u *)(((char *)(v5)) + 1016);
                if (v22 != 0) {
                    ((fn_t)v22)(((uint64_t)v5 + 935) & 0xfffffffffffffff0);
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = *(uint64_u *)(((char *)(v5)) + 1128);
                if (v24 != 0) {
                    ((fn_t)v24)(((uint64_t)v5 + 1047) & 0xfffffffffffffff0);
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = *(uint64_u *)(((char *)(v5)) + 1240);
                if (v26 != 0) {
                    ((fn_t)v26)(((uint64_t)v5 + 1159) & 0xfffffffffffffff0);
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(uint64_u *)(((char *)(v5)) + 1352);
                if (v28 != 0) {
                    ((fn_t)v28)(((uint64_t)v5 + 1271) & 0xfffffffffffffff0);
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(uint64_u *)(((char *)(v5)) + 1464);
                if (v30 != 0) {
                    ((fn_t)v30)(((uint64_t)v5 + 1383) & 0xfffffffffffffff0);
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(uint64_u *)(((char *)(v5)) + 1576);
                if (v32 != 0) {
                    ((fn_t)v32)(((uint64_t)v5 + 1495) & 0xfffffffffffffff0);
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(uint64_u *)(((char *)(v5)) + 1688);
                if (v34 != 0) {
                    ((fn_t)v34)(((uint64_t)v5 + 1607) & 0xfffffffffffffff0);
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                v36 = *(uint64_u *)(((char *)(v5)) + 1800);
                if (v36 != 0) {
                    ((fn_t)v36)(((uint64_t)v5 + 1719) & 0xfffffffffffffff0);
                }
            }
            v4 = v4 + 1808;
            if (v3 == v4) break;
        }
    }
    this->f0x2c_32 = 0;
    this->sub_140558ed0();
    v37 = (void *)this->f0x30_64;
    v38 = this->f0x28_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 * 1808;
        v40 = 0;
        do {
            v41 = ((char *)(v37)) + v40;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                v42 = *(uint64_u *)(((char *)(v41)) + 120);
                if (v42 != 0) {
                    ((fn_t)v42)(((uint64_t)v41 + 39) & 0xfffffffffffffff0);
                }
            }
            v43 = ((char *)(v41)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                v44 = *(uint64_u *)(((char *)(v41)) + 232);
                if (v44 != 0) {
                    ((fn_t)v44)(((uint64_t)v41 + 151) & 0xfffffffffffffff0);
                }
            }
            v45 = ((char *)(v41)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                v46 = *(uint64_u *)(((char *)(v41)) + 344);
                if (v46 != 0) {
                    ((fn_t)v46)(((uint64_t)v41 + 263) & 0xfffffffffffffff0);
                }
            }
            v47 = ((char *)(v41)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                v48 = *(uint64_u *)(((char *)(v41)) + 456);
                if (v48 != 0) {
                    ((fn_t)v48)(((uint64_t)v41 + 375) & 0xfffffffffffffff0);
                }
            }
            v49 = ((char *)(v41)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                v50 = *(uint64_u *)(((char *)(v41)) + 568);
                if (v50 != 0) {
                    ((fn_t)v50)(((uint64_t)v41 + 487) & 0xfffffffffffffff0);
                }
            }
            v51 = ((char *)(v41)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                v52 = *(uint64_u *)(((char *)(v41)) + 680);
                if (v52 != 0) {
                    ((fn_t)v52)(((uint64_t)v41 + 599) & 0xfffffffffffffff0);
                }
            }
            v53 = ((char *)(v41)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                v54 = *(uint64_u *)(((char *)(v41)) + 792);
                if (v54 != 0) {
                    ((fn_t)v54)(((uint64_t)v41 + 711) & 0xfffffffffffffff0);
                }
            }
            v55 = ((char *)(v41)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                v56 = *(uint64_u *)(((char *)(v41)) + 904);
                if (v56 != 0) {
                    ((fn_t)v56)(((uint64_t)v41 + 823) & 0xfffffffffffffff0);
                }
            }
            v57 = ((char *)(v41)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                v58 = *(uint64_u *)(((char *)(v41)) + 1016);
                if (v58 != 0) {
                    ((fn_t)v58)(((uint64_t)v41 + 935) & 0xfffffffffffffff0);
                }
            }
            v59 = ((char *)(v41)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                v60 = *(uint64_u *)(((char *)(v41)) + 1128);
                if (v60 != 0) {
                    ((fn_t)v60)(((uint64_t)v41 + 1047) & 0xfffffffffffffff0);
                }
            }
            v61 = ((char *)(v41)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                v62 = *(uint64_u *)(((char *)(v41)) + 1240);
                if (v62 != 0) {
                    ((fn_t)v62)(((uint64_t)v41 + 1159) & 0xfffffffffffffff0);
                }
            }
            v63 = ((char *)(v41)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                v64 = *(uint64_u *)(((char *)(v41)) + 1352);
                if (v64 != 0) {
                    ((fn_t)v64)(((uint64_t)v41 + 1271) & 0xfffffffffffffff0);
                }
            }
            v65 = ((char *)(v41)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                v66 = *(uint64_u *)(((char *)(v41)) + 1464);
                if (v66 != 0) {
                    ((fn_t)v66)(((uint64_t)v41 + 1383) & 0xfffffffffffffff0);
                }
            }
            v67 = ((char *)(v41)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                v68 = *(uint64_u *)(((char *)(v41)) + 1576);
                if (v68 != 0) {
                    ((fn_t)v68)(((uint64_t)v41 + 1495) & 0xfffffffffffffff0);
                }
            }
            v69 = ((char *)(v41)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                v70 = *(uint64_u *)(((char *)(v41)) + 1688);
                if (v70 != 0) {
                    ((fn_t)v70)(((uint64_t)v41 + 1607) & 0xfffffffffffffff0);
                }
            }
            v71 = ((char *)(v41)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b51;
            *(uint8_t *)v71 = 128;
            v72 = *(uint64_u *)(((char *)(v41)) + 1800);
            if (v72 != 0) {
                ((fn_t)v72)(((uint64_t)v41 + 1719) & 0xfffffffffffffff0);
            }
        continue_b51:
            v40 = v40 + 1808;
        } while (v39 != v40);
        v37 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v73 = this->f0x20_64;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
