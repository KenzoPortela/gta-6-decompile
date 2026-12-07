#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc6c00.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/streaming/streaming_141b373f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc5220.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/system/system_145e57440.h"

struct class_14658db60 *class_14658db60::ctor(struct s_140004ce0_1 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v13, v31, v32, v43;
    uint16_t v3, v18, v26, v33, v48, v56;
    void *v4, *v8, *v10, *v11, *v16, *v20, *v23, *v24, *v28, *v34, *v38, *v40, *v41, *v46, *v50, *v53,
        *v54, *v58;
    uint64_t v5, v6, v7, v9, v12, v14, v15, v17, v19, v21, v22, v25, v27, v29, v30, v35, v36, v37, v39,
        v42, v44, v45, v47, v49, v51, v52, v55, v57, v59, v60;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[36];

    ((struct class_146631be0 *)((struct class_146631be0 *)this))->ctor_2(a4, a5);
    this->vt = ((struct class_14658db60_vtbl *)((void *)&g_14658db60));
    this->f0x10_64 = (uint64_t)&g_14658dc50;
    this->f0x18_64 = (uint64_t)&g_14658dc68;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 242) = 0;
    this->f0x102_16 = 1;
    this->f0x108_64 = (uint64_t)this + 280;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    this->f0x1b0_64 = 0;
    this->f0xe0_64 = (uint64_t)&g_146597c20;
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 456) = v256(0, 0, 0, 0);
    this->f0x240_32 = 1;
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    sub_144fc5230(this);
    sub_141b373f0(this);
    *(uint64_u *)local_80 = 0x3010100;
    *(uint32_u *)&local_80[8] = 257;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1e8_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3010100;
    *(uint32_u *)&local_80[8] = 0x150101;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1f4_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3030300;
    *(uint32_u *)&local_80[8] = 257;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1ec_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3030300;
    *(uint32_u *)&local_80[8] = 0x150101;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1f8_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3020200;
    *(uint32_u *)&local_80[8] = 257;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1f0_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    *(uint64_u *)local_80 = 0x3020200;
    *(uint32_u *)&local_80[8] = 0x150101;
    *(uint128_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[28] = 0x4140000000000000;
    this->f0x1fc_32 = (uint32_t)sub_1412b9300(((struct s_140008d40_0 *)(local_80)));
    local_88 = (uint64_t)a3;
    v1 = a2->f0x8_32;
    if (v1 <= this->f0x252_16) {
        v2 = v1;
    } else {
        v3 = this->f0x250_16;
        v4 = (void *)this->f0x248_64;
        local_8c = v1;
        *(ptr_u *)local_a0 = a2;
        v5 = (int64_t)(int32_t)v1 * 104;
        sub_144fc9930(local_80, 0);
        v6 = sub_144d9c140(8, v5);
        sub_144fd9d80(*(uint64_u *)local_80);
        local_a8 = v3;
        if (v3 != 0) {
            v7 = local_a8 * 104;
            v8 = (void *)(v6 + 15);
            local_98 = (uint64_t)v4 + 15;
            v9 = 0;
            do {
                v10 = (void *)(v6 + v9);
                if (v10 == NULL) goto continue_b7;
                v11 = ((char *)(v4)) + v9;
                v12 = *(uint64_u *)(((char *)(v11)) + 88);
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v8 + v9) & 0xfffffffffffffff0, (local_98 + v9) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v10)) + 80) = *(uint64_u *)(((char *)(v11)) + 80);
                *(uint64_u *)(((char *)(v10)) + 88) = v12;
                *(uint64_u *)(((char *)(v10)) + 96) = *(uint64_u *)(((char *)(v11)) + 96);
            continue_b7:
                v9 = v9 + 104;
            } while (v7 != v9);
        }
        v13 = local_8c;
        v14 = local_a8;
        a3 = (struct s_141dc6c00_2 *)local_88;
        if (v13 != (uint32_t)v14) {
            v15 = v14 * 104;
            v16 = (void *)(v6 + v15);
            v17 = v5 - v15;
            do {
                if (v16 != NULL) {
                    *(uint128_u *)(((char *)(v16)) + 80) = 0;
                    *(uint64_u *)(((char *)(v16)) + 96) = 0;
                }
                v16 = ((char *)(v16)) + 104;
                v17 = v17 - 104;
            } while (v17 != 0);
        }
        v18 = this->f0x252_16;
        if (v18 != 0) {
            v19 = (uint64_t)v18 * 104;
            v20 = ((char *)(v4)) + 15;
            v21 = 0;
            do {
                v22 = *(uint64_u *)(((char *)(v4)) + v21 + 96);
                if (v22 != 0) {
                    ((fn_t)v22)(((uint64_t)v20 + v21) & 0xfffffffffffffff0);
                }
                v21 = v21 + 104;
            } while (v19 != v21);
        }
        sub_144fc9930(local_80, 0);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_a0));
        this->f0x252_16 = v13;
        this->f0x248_64 = v6;
        v2 = a2->f0x8_32;
    }
    if (v2 != 0) {
        v23 = (void *)a2->f0x0_64;
        v24 = ((char *)(v23)) + 15;
        v25 = (uint64_t)v2 * 104;
        do {
            v26 = this->f0x250_16;
            this->f0x250_16 = v26 + 1;
            v27 = (uint64_t)v26 * 104 + this->f0x248_64;
            if ((uint64_t)v23 == v27) goto continue_b29;
            v28 = (void *)(v27 + 96);
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                ((fn_t)v29)((v27 + 15) & 0xfffffffffffffff0);
            }
            v30 = *(uint64_u *)(((char *)(v23)) + 88);
            if (v30 != 0) {
                ((fn_t)v30)((v27 + 15) & 0xfffffffffffffff0, (uint64_t)v24 & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v27 + 80) = *(uint64_u *)(((char *)(v23)) + 80);
            *(uint64_u *)(v27 + 88) = v30;
            *(uint64_u *)v28 = *(uint64_u *)(((char *)(v23)) + 96);
        continue_b29:
            v23 = ((char *)(v23)) + 104;
            v24 = ((char *)(v24)) + 104;
            v25 = v25 - 104;
        } while (v25 != 0);
    }
    v31 = a3->f0x8_32;
    if (v31 <= this->f0x262_16) {
        v32 = v31;
    } else {
        v33 = this->f0x260_16;
        v34 = (void *)this->f0x258_64;
        *(uint32_u *)local_a0 = v31;
        v35 = (int64_t)(int32_t)v31 * 104;
        sub_144fc9930(local_80, 0);
        v36 = sub_144d9c140(8, v35);
        sub_144fd9d80(*(uint64_u *)local_80);
        local_a8 = v33;
        if (v33 != 0) {
            v37 = local_a8 * 104;
            v38 = (void *)(v36 + 15);
            local_98 = (uint64_t)v34 + 15;
            v39 = 0;
            do {
                v40 = (void *)(v36 + v39);
                if (v40 == NULL) goto continue_b37;
                v41 = ((char *)(v34)) + v39;
                v42 = *(uint64_u *)(((char *)(v41)) + 88);
                if (v42 != 0) {
                    ((fn_t)v42)(((uint64_t)v38 + v39) & 0xfffffffffffffff0, (local_98 + v39) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v40)) + 80) = *(uint64_u *)(((char *)(v41)) + 80);
                *(uint64_u *)(((char *)(v40)) + 88) = v42;
                *(uint64_u *)(((char *)(v40)) + 96) = *(uint64_u *)(((char *)(v41)) + 96);
            continue_b37:
                v39 = v39 + 104;
            } while (v37 != v39);
        }
        v43 = *(uint32_u *)local_a0;
        v44 = local_a8;
        if (v43 != (uint32_t)v44) {
            v45 = v44 * 104;
            v46 = (void *)(v36 + v45);
            v47 = v35 - v45;
            do {
                if (v46 != NULL) {
                    *(uint128_u *)(((char *)(v46)) + 80) = 0;
                    *(uint64_u *)(((char *)(v46)) + 96) = 0;
                }
                v46 = ((char *)(v46)) + 104;
                v47 = v47 - 104;
            } while (v47 != 0);
        }
        v48 = this->f0x262_16;
        a3 = (struct s_141dc6c00_2 *)local_88;
        if (v48 != 0) {
            v49 = (uint64_t)v48 * 104;
            v50 = ((char *)(v34)) + 15;
            v51 = 0;
            do {
                v52 = *(uint64_u *)(((char *)(v34)) + v51 + 96);
                if (v52 != 0) {
                    ((fn_t)v52)(((uint64_t)v50 + v51) & 0xfffffffffffffff0);
                }
                v51 = v51 + 104;
            } while (v49 != v51);
        }
        sub_144fc9930(local_80, 0);
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        this->f0x262_16 = v43;
        this->f0x258_64 = v36;
        v32 = a3->f0x8_32;
    }
    if (v32 == 0) {
        return this;
    }
    v53 = (void *)a3->f0x0_64;
    v54 = ((char *)(v53)) + 15;
    v55 = (uint64_t)v32 * 104;
    do {
        v56 = this->f0x260_16;
        this->f0x260_16 = v56 + 1;
        v57 = (uint64_t)v56 * 104 + this->f0x258_64;
        if ((uint64_t)v53 == v57) goto continue_b59;
        v58 = (void *)(v57 + 96);
        v59 = *(uint64_u *)v58;
        if (v59 != 0) {
            ((fn_t)v59)((v57 + 15) & 0xfffffffffffffff0);
        }
        v60 = *(uint64_u *)(((char *)(v53)) + 88);
        if (v60 != 0) {
            ((fn_t)v60)((v57 + 15) & 0xfffffffffffffff0, (uint64_t)v54 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v57 + 80) = *(uint64_u *)(((char *)(v53)) + 80);
        *(uint64_u *)(v57 + 88) = v60;
        *(uint64_u *)v58 = *(uint64_u *)(((char *)(v53)) + 96);
    continue_b59:
        v53 = ((char *)(v53)) + 104;
        v54 = ((char *)(v54)) + 104;
        v55 = v55 - 104;
    } while (v55 != 0);
    return this;
}
