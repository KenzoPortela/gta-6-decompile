#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c28020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142c27ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c27ea0.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14634cba0::vf16(struct s_142c27ae0_1 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v4, v5, v6, v9, v10, v13, v14, v15, v18, v19, v22, v23, v24, v27, v28, v31, v32, v34,
        v37, v40, v41;
    int32_t v2;
    void *v3, *v8, *v11, *v12, *v17, *v20, *v21, *v26, *v29, *v30, *v33, *v36, *v39, *v44;
    uint64_t v7, v16, v25, v35, v38, v42, v43;
    uint8_t local_58[16];

    v1 = this->f0x78_32;
    if (v1 == 0) {
        return v1;
    }
    if (this->f0x94_32 == 0) {
        return v1;
    }
    if (this->f0x90_32 == 0) {
        return v1;
    }
    if (this->f0x98_32 == 0) {
        return v1;
    }
    v2 = a2->f0x94_32;
    a2->f0x94_32 = v2 + 1;
    v3 = ((char *)((void *)a2)) + (int64_t)v2 * 12;
    *(uint32_u *)(((char *)(v3)) + 100) = v1;
    *(uint32_u *)(((char *)(v3)) + 104) = 0xe4df46d5;
    *(uint8_t *)(((char *)(v3)) + 108) = 0;
    v4 = this->f0x78_32;
    v5 = this->f0x90_32;
    v6 = a2->f0xd4_32;
    if (v6 != a2->f0xd0_32) {
        v7 = v6;
        v8 = (void *)a2->f0xd8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        if (v9 < 5) {
            v10 = v6;
            v8 = ((char *)((void *)a2)) + 224;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 4);
            v10 = a2->f0xd4_32;
        }
        if (v10 != 0) {
            memcpy(v8, ((void *)(a2->f0xd8_64)), (uint64_t)v10 << 4);
        }
        v11 = (void *)a2->f0xd8_64;
        if (((v11 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v11)) == 0) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        a2->f0xd8_64 = (uint64_t)v8;
        a2->f0xd0_32 = v9;
        v7 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v7 + 1;
    v12 = ((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 4);
    *(uint32_u *)v12 = v4;
    *(uint32_u *)(((char *)(v12)) + 4) = 0x933c78e6;
    *(uint32_u *)(((char *)(v12)) + 8) = v5;
    *(uint8_t *)(((char *)(v12)) + 12) = 0;
    *(uint16_u *)(((char *)(v12)) + 13) = *(uint16_u *)local_58;
    *(uint8_t *)(((char *)(v12)) + 15) = *(uint8_t *)&local_58[2];
    v13 = this->f0x78_32;
    v14 = this->f0x94_32;
    v15 = a2->f0xd4_32;
    if (v15 != a2->f0xd0_32) {
        v16 = v15;
        v17 = (void *)a2->f0xd8_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        if (v18 < 5) {
            v19 = v15;
            v17 = ((char *)((void *)a2)) + 224;
        } else {
            v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 4);
            v19 = a2->f0xd4_32;
        }
        if (v19 != 0) {
            memcpy(v17, ((void *)(a2->f0xd8_64)), (uint64_t)v19 << 4);
        }
        v20 = (void *)a2->f0xd8_64;
        if (((v20 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v20)) == 0) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        a2->f0xd8_64 = (uint64_t)v17;
        a2->f0xd0_32 = v18;
        v16 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v16 + 1;
    v21 = ((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 4);
    *(uint32_u *)v21 = v13;
    *(uint32_u *)(((char *)(v21)) + 4) = 0x1d5b1dac;
    *(uint32_u *)(((char *)(v21)) + 8) = v14;
    *(uint8_t *)(((char *)(v21)) + 12) = 0;
    *(uint16_u *)(((char *)(v21)) + 13) = *(uint16_u *)local_58;
    *(uint8_t *)(((char *)(v21)) + 15) = *(uint8_t *)&local_58[2];
    v22 = this->f0x78_32;
    v23 = this->f0x98_32;
    v24 = a2->f0xd4_32;
    if (v24 != a2->f0xd0_32) {
        v25 = v24;
        v26 = (void *)a2->f0xd8_64;
    } else {
        v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        if (v27 < 5) {
            v28 = v24;
            v26 = ((char *)((void *)a2)) + 224;
        } else {
            v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 4);
            v28 = a2->f0xd4_32;
        }
        if (v28 != 0) {
            memcpy(v26, ((void *)(a2->f0xd8_64)), (uint64_t)v28 << 4);
        }
        v29 = (void *)a2->f0xd8_64;
        if (((v29 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v29)) == 0) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        a2->f0xd8_64 = (uint64_t)v26;
        a2->f0xd0_32 = v27;
        v25 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v25 + 1;
    v30 = ((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 4);
    *(uint32_u *)v30 = v22;
    *(uint32_u *)(((char *)(v30)) + 4) = 0x80b4c532;
    *(uint32_u *)(((char *)(v30)) + 8) = v23;
    *(uint8_t *)(((char *)(v30)) + 12) = 0;
    *(uint16_u *)(((char *)(v30)) + 13) = *(uint16_u *)local_58;
    *(uint8_t *)(((char *)(v30)) + 15) = *(uint8_t *)&local_58[2];
    if (a3 == NULL) {
        v31 = 0x3f000000;
    } else if (this->f0x9c_32 == 0) {
        v31 = 0x3f000000;
    } else {
        *(uint128_t *)local_58 = 0;
        sub_1443220e0(a3, this, ((struct s_140003fc0_0 *)(local_58)));
        v32 = *(uint32_u *)&local_58[4];
        v33 = *(ptr_u *)&local_58[8];
        if (v32 == 0) {
            if (v33 != NULL) {
                v31 = 0x3f000000;
                sub_144d9c130(((uint64_t)(v33)));
            } else {
                v31 = 0x3f000000;
            }
        } else {
            v34 = this->f0x9c_32;
            v35 = 0;
            for (;;) {
                v36 = ((char *)(v33)) + (v35 << 3);
                if (*(uint32_u *)v36 == v34) {
                    v31 = *(uint32_u *)(((char *)(v36)) + 4);
                    break;
                }
                v35 = v35 + 1;
                if (v32 == v35) {
                    v31 = 0x3f000000;
                    break;
                }
            }
            *(uint32_u *)&local_58[4] = 0;
            sub_144d9c130(((uint64_t)(v33)));
        }
    }
    v37 = a2->f0x174_32;
    if (v37 != a2->f0x170_32) {
        v38 = v37;
        v39 = (void *)a2->f0x178_64;
    } else {
        v40 = (v37 > 1 ? v37 >> 1 : 1) + v37;
        v39 = (void *)sub_144d9c140(4, ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3));
        v41 = a2->f0x174_32;
        if (v41 != 0) {
            memcpy(v39, ((void *)(a2->f0x178_64)), ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3));
        }
        v42 = a2->f0x178_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        a2->f0x178_64 = (uint64_t)v39;
        a2->f0x170_32 = v40;
        v38 = a2->f0x174_32;
    }
    v43 = (uint32_t)v38;
    a2->f0x174_32 = v38 + 1;
    v44 = ((char *)(v39)) + v43 * 12;
    *(uint32_u *)v44 = 0x793b782;
    *(uint32_u *)(((char *)(v44)) + 4) = v31;
    *(uint8_t *)(((char *)(v44)) + 8) = 1;
    return v43 * 3;
}
