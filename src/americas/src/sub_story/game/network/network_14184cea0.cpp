#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184cea0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_140ee2010.h"
#include "americas/src/sub_story/game/network/network_140f13ea0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_14184ce10.h"
#include "americas/src/sub_story/game/network/network_143df4750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void class_146550380::ctor_2(void *a2, uint32_t a3)
{
    struct class_146550380 *self = this;
    uint64_t v1, v4, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v37,
        v38, v39, v42, v47, v50, v54, v60;
    uint32_t v2, v6, v9, v10, v14, v16, v41, v44, v48, v53, v55, v61, v62, v63, v64;
    bool v3;
    struct s_14184cea0_32 *v5;
    uint16_t v7, v8, v13, v45, v52, v57, v58;
    void *v11, *v12, *v15, *v46, *v49, *v51, *v56, *v59;
    struct s_140aeb590_16 *v18, *v66;
    struct s_14184cea0_33 *v29;
    struct s_14184cea0_34 *v30, *v36, *v40;
    float v43;
    int32_t v65;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    self->vt = ((struct class_146550380_vtbl *)((void *)&g_146550380));
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->f0x28_32 = (uint32_t)sub_143df49f0();
    v1 = a3;
    v2 = self->f0x28_32;
    v3 = a3 == 0;
    if (!v3) {
        v4 = 0;
        do {
            v5 = ((struct s_14184cea0_32 *)(*(ptr_u *)(((char *)(a2)) + (v4 << 3))));
            if (v5 != NULL) {
                v6 = v5->f0x1a_16;
                v2 = v2 <= v6 ? v6 : v2;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    v7 = v2 + 1;
    if (self->f0x12_16 < v7) {
        v8 = self->f0x10_16;
        v9 = (uint32_t)v7 + 31;
        v10 = v9 >> 5;
        if (v10 > v8) {
            v11 = (void *)sub_144f97130(v10 << 2);
            if (v8 != 0) {
                v12 = (void *)self->f0x8_64;
                local_60 = (uint64_t)v11;
                memcpy(v11, v12, (uint32_t)v8 << 2);
                if (v12 == NULL) {
                    v13 = v8;
                    v11 = (void *)local_60;
                } else {
                    sub_144d9c130(((uint64_t)(v12)));
                    v13 = self->f0x10_16;
                    v11 = (void *)local_60;
                }
            } else {
                v13 = 0;
            }
            v14 = v10 - v13;
            v15 = ((char *)(v11)) + ((uint64_t)v13 << 2);
            if (v14 != 1) {
                memset(v15, 0, (int64_t)(int32_t)(v14 << 2));
            } else {
                *(uint32_u *)v15 = 0;
            }
            self->f0x10_16 = (uint16_t)(v9 >> 5);
            self->f0x8_64 = (uint64_t)v11;
        }
        self->f0x12_16 = v7;
    }
    v16 = self->f0x28_32;
    v17 = self->f0x8_64 + ((uint64_t)(v16 >> 5) << 2);
    *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v16 & 0x1f));
    v18 = (struct s_140aeb590_16 *)sub_140aeb590(a3, a3, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb7d8)));
    self->f0x18_64 = (uint64_t)v18;
    v19 = *(uint64_u *)&g_14abce178;
    if (((v19 + 0x1fffff >= (uint64_t)v18) & (v19 <= (uint64_t)v18)) == 1) {
        v20 = *(uint64_u *)&g_14abce1e8;
        v21 = (uint64_t)&self->f0x18_64 - v20;
        if (((v21 > 0xffffff) | ((uint64_t)&self->f0x18_64 < v20)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
            v19 = *(uint64_u *)&g_14abce178;
        }
    }
    v22 = (uint64_t)self - 8;
    *(ptr_u *)&local_58[8] = self;
    *(uint64_u *)local_58 = v22;
    local_60 = v22;
    if (((v19 + 0x1fffff >= v22) & (v19 <= v22)) == 1) {
        v23 = *(uint64_u *)&g_14abce1e8;
        v24 = (uint64_t)local_58 - v23;
        if (((v24 > 0xffffff) | ((uint64_t)local_58 < v23)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
            v19 = *(uint64_u *)&g_14abce178;
            local_60 = *(uint64_u *)local_58;
        }
    }
    v25 = local_60;
    local_48 = v25;
    if (((v19 + 0x1fffff >= v25) & (v19 <= v25)) == 1) {
        v26 = *(uint64_u *)&g_14abce1e8;
        v27 = (uint64_t)&local_48 - v26;
        if (((v27 > 0xffffff) | ((uint64_t)&local_48 < v26)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v27 >> 9)) = 1;
            local_60 = local_48;
        }
    }
    if (v3) {
        return;
    }
    v28 = 0;
    do {
        v29 = ((struct s_14184cea0_33 *)(*(ptr_u *)(((char *)(a2)) + (v28 << 3))));
        if (v29 == NULL) goto continue_b40;
        v30 = (struct s_14184cea0_34 *)v29->f0x28_64;
        if (v30 == NULL) {
            v31 = local_60;
            v29->f0x28_64 = v31;
            v32 = *(uint64_u *)&g_14abce178;
            if (((v32 + 0x1fffff >= v31) & (v32 <= v31)) == 1) {
                v33 = *(uint64_u *)&g_14abce1e8;
                v34 = (uint64_t)&v29->f0x28_64 - v33;
                if (((v34 > 0xffffff) | ((uint64_t)&v29->f0x28_64 < v33)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v34 >> 9)) = 1;
                }
            }
        } else if (*(uint32_u *)(v30->f0x0_64 + 28) != 0x80000014) {
            v35 = sub_145171ec0(((uint64_t)(v30)));
            v36 = (struct s_14184cea0_34 *)sub_140aeb590(2, 2, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb7d8)));
            v29->f0x28_64 = (uint64_t)v36;
            v37 = *(uint64_u *)&g_14abce178;
            if (((v37 + 0x1fffff >= (uint64_t)v36) & (v37 <= (uint64_t)v36)) == 1) {
                v38 = *(uint64_u *)&g_14abce1e8;
                v39 = (uint64_t)&v29->f0x28_64 - v38;
                if (((v39 > 0xffffff) | ((uint64_t)&v29->f0x28_64 < v38)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v39 >> 9)) = 1;
                    v36 = (struct s_14184cea0_34 *)v29->f0x28_64;
                }
            }
            *(ptr_u *)local_58 = v30;
            sub_1453c7f30(v36, 0, local_58);
            v40 = (struct s_14184cea0_34 *)v29->f0x28_64;
            *(uint64_u *)local_58 = local_60;
            sub_1453c7f30(v40, 1, local_58);
            sub_145171ef0((uint32_t)v35);
        } else {
            v41 = v30->f0x8_32;
            if (v41 == v30->f0xc_32) {
                if (v41 < 32) {
                    v42 = 32;
                } else {
                    v43 = (float)(int64_t)(uint64_t)v41;
                    v44 = f32_to_i64_trunc(v43 + v43);
                    v42 = (v41 == v44) + v44;
                }
                v30 = (struct s_14184cea0_34 *)sub_140aeb590(v41, v42, ((struct s_1408f6da0_32 *)(v30->f0x20_64)));
                sub_1410752f0(v30, ((struct s_1406b19e0_16 *)(v29->f0x28_64)));
            }
            *(uint64_u *)local_58 = local_60;
            sub_140e5eee0(v30, local_58);
            sub_1414a2360(((char *)((void *)v29)) + 40, ((uint64_t)(v30)));
        }
        v45 = v29->f0x18_16;
        if (v45 != 0) {
            v46 = (void *)v29->f0x10_64;
            v47 = 0;
            do {
                v48 = *(uint32_u *)(((char *)(v46)) + (v47 << 2));
                if (v48 == 0) goto continue_14184d216;
                v49 = *(ptr_u *)&g_14aad4518;
                v50 = ((uint32_t)(uint16_t)v47 << 5) | ctz32(v48);
                v51 = *(ptr_u *)(*(uint64_u *)&local_58[8] + 8);
                v52 = v45;
                for (;;) {
                    v53 = (uint32_t)v50 & 0x1f;
                    v54 = (uint64_t)((uint32_t)v50 >> 5) << 2;
                    if (!(lshr32(*(uint32_u *)(((char *)(v51)) + v54), v53) & 1)) {
                        v55 = shl32(1, (uint8_t)v53);
                        do {
                            v56 = ((char *)(v49)) + ((uint64_t)(uint32_t)v50 << 1);
                            v57 = *(uint16_u *)v56;
                            v58 = atomic_cas16((uint64_t)v56, v57, (uint16_t)(v57 + 1));
                        } while (v57 != v58);
                        v51 = *(ptr_u *)(*(uint64_u *)&local_58[8] + 8);
                        v59 = ((char *)(v51)) + v54;
                        *(uint32_u *)v59 = *(uint32_u *)v59 | v55;
                        v46 = (void *)v29->f0x10_64;
                        v52 = v29->f0x18_16;
                    }
                    v60 = (uint32_t)((int32_t)((int32_t)v50 > -1 ? (uint32_t)v50 : (uint32_t)(v50 + 31)) >> 5);
                    v61 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)((uint8_t)v53 + 1)) & *(uint32_u *)(((char *)(v46)) + (v60 << 2));
                    if (v61 != 0) {
                        v62 = v61;
                    } else {
                        v63 = (uint32_t)v52 - 1;
                        do {
                            if (v63 == (uint32_t)v60) goto break_b39;
                            v60 = (uint32_t)v60 + 1;
                            v64 = *(uint32_u *)(((char *)(v46)) + (v60 << 2));
                        } while (v64 == 0);
                        v62 = v64;
                    }
                    v65 = ((uint32_t)v60 << 5) | ctz32(v62);
                    if (v65 >= v29->f0x1a_16) goto break_b39;
                    if (v65 == -1) goto break_b39;
                    v50 = (uint32_t)v65;
                }
            continue_14184d216:
                v47 = v47 + 1;
            } while (v45 != v47);
        }
    break_b39:
        v66 = (struct s_140aeb590_16 *)self->f0x18_64;
        *(ptr_u *)local_58 = v29;
        sub_1453c7f30(v66, (uint32_t)v28, local_58);
    continue_b40:
        v28 = v28 + 1;
    } while (v28 != v1);
    return;
}
