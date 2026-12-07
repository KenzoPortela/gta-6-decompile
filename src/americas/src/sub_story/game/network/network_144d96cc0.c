#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d96cc0.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df650.h"

int8_t sub_144d96cc0(struct s_144d96cc0_0 *a1)
{
    uint64_t r14;
    uint64_t r13;
    uint64_t rbp;
    uint8_t v1, v3, v8, v10, v11, v16, v20, v21, v26, v30, v31, v34, v37;
    uint64_t v2, v4, v6, v9, v12, v13, v14, v15, v17, v19, v22, v23, v24, v25, v27, v29, v32, v33, v35,
        v36, v38;
    void *v5;
    struct s_144d96cc0_32 *v7;
    struct s_144d96cc0_33 *v18;
    struct s_144d96cc0_34 *v28;
    uint8_t local_52;
    uint8_t local_51;

    if (a1->f0x3c_32 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        v3 = 1;
        v4 = 0;
        do {
            v5 = (void *)sub_140eed560(*(uint32_u *)(a1->f0x40_64 + v2));
            if (v5 == NULL) {
                v6 = (uint64_t)v5;
                break;
            }
            v7 = (struct s_144d96cc0_32 *)sub_1439df650(v5, 0);
            if (v7 == NULL) {
                v8 = (uint8_t)(uint64_t)a1;
            } else {
                v9 = v7->f0x20_64;
                local_51 = v3;
                v10 = 1;
                if (v9 == 0) {
                    v11 = 1;
                } else {
                    v11 = sub_140134770(v9, 0) != 0;
                }
                v12 = v7->f0x28_64;
                if (v12 != 0) {
                    v10 = sub_140134770(v12, 0) != 0;
                }
                v13 = v7->f0x0_64;
                local_52 = v10;
                v8 = 1;
                if (v13 == 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v13, 0) != 0);
                }
                v14 = v7->f0x18_64;
                if (v14 != 0) {
                    v8 = sub_140134770(v14, 0) != 0;
                }
                v15 = v7->f0x10_64;
                v16 = 1;
                if (v15 == 0) {
                    r14 = (r14 & 0xffffffffffffff00) | 1;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v15, 0) != 0);
                }
                v17 = v7->f0x8_64;
                if (v17 != 0) {
                    v16 = sub_140134770(v17, 0) != 0;
                }
                v3 = v11 & v3 & v10 & (uint8_t)rbp & v8 & (uint8_t)r14 & v16;
                r13 = v16;
            }
            v18 = (struct s_144d96cc0_33 *)sub_1439df650(v5, 1);
            if (v18 != NULL) {
                v19 = v18->f0x20_64;
                local_51 = v3;
                v20 = 1;
                if (v19 == 0) {
                    v21 = 1;
                } else {
                    v21 = sub_140134770(v19, 0) != 0;
                }
                v22 = v18->f0x28_64;
                if (v22 != 0) {
                    v20 = sub_140134770(v22, 0) != 0;
                }
                v23 = v18->f0x0_64;
                local_52 = v20;
                v8 = 1;
                if (v23 == 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v23, 0) != 0);
                }
                v24 = v18->f0x18_64;
                if (v24 != 0) {
                    v8 = sub_140134770(v24, 0) != 0;
                }
                v25 = v18->f0x10_64;
                v26 = 1;
                if (v25 == 0) {
                    r14 = (r14 & 0xffffffffffffff00) | 1;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v25, 0) != 0);
                }
                v27 = v18->f0x8_64;
                if (v27 != 0) {
                    v26 = sub_140134770(v27, 0) != 0;
                }
                v3 = v21 & v3 & v20 & (uint8_t)rbp & v8 & (uint8_t)r14 & v26;
                r13 = v26;
            }
            v28 = (struct s_144d96cc0_34 *)sub_1439df650(v5, 2);
            if (v28 == NULL) goto continue_b45;
            v29 = v28->f0x20_64;
            local_51 = v3;
            v30 = 1;
            if (v29 == 0) {
                v31 = 1;
            } else {
                v31 = sub_140134770(v29, 0) != 0;
            }
            v32 = v28->f0x28_64;
            if (v32 != 0) {
                v30 = sub_140134770(v32, 0) != 0;
            }
            v33 = v28->f0x0_64;
            local_52 = v30;
            v34 = 1;
            if (v33 == 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v33, 0) != 0);
            }
            v35 = v28->f0x18_64;
            if (v35 != 0) {
                v34 = sub_140134770(v35, 0) != 0;
            }
            v36 = v28->f0x10_64;
            v37 = 1;
            if (v36 == 0) {
                r14 = (r14 & 0xffffffffffffff00) | 1;
            } else {
                r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(sub_140134770(v36, 0) != 0);
            }
            v38 = v28->f0x8_64;
            if (v38 != 0) {
                v37 = sub_140134770(v38, 0) != 0;
            }
            v3 = v31 & v3 & v30 & (uint8_t)rbp & v34 & (uint8_t)r14 & v37;
            r13 = v37;
        continue_b45:
            v4 = v4 + 1;
            v6 = a1->f0x3c_32;
            v2 = v2 + 144;
        } while (v4 < v6);
        v1 = (v5 != NULL) & v3;
    }
    return v1;
}
