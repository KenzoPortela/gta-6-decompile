#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d97160.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df650.h"

int32_t sub_144d97160(struct s_144d97160_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24;
    void *v3;
    struct s_144d97160_32 *v4;
    struct s_144d97160_33 *v11;
    struct s_144d97160_34 *v18;

    if (a1->f0x3c_32 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)sub_140eed560(*(uint32_u *)(a1->f0x40_64 + v1));
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
            if (v3 == NULL) {
                return rbx;
            }
            v4 = (struct s_144d97160_32 *)sub_1439df650(v3, 0);
            if (v4 != NULL) {
                v5 = v4->f0x20_64;
                if (v5 != 0) {
                    sub_1433551d0(v5);
                }
                v6 = v4->f0x28_64;
                if (v6 != 0) {
                    sub_1433551d0(v6);
                }
                v7 = v4->f0x0_64;
                if (v7 != 0) {
                    sub_1433551d0(v7);
                }
                v8 = v4->f0x18_64;
                if (v8 != 0) {
                    sub_1433551d0(v8);
                }
                v9 = v4->f0x10_64;
                if (v9 != 0) {
                    sub_1433551d0(v9);
                }
                v10 = v4->f0x8_64;
                if (v10 != 0) {
                    sub_1433551d0(v10);
                }
            }
            v11 = (struct s_144d97160_33 *)sub_1439df650(v3, 1);
            if (v11 != NULL) {
                v12 = v11->f0x20_64;
                if (v12 != 0) {
                    sub_1433551d0(v12);
                }
                v13 = v11->f0x28_64;
                if (v13 != 0) {
                    sub_1433551d0(v13);
                }
                v14 = v11->f0x0_64;
                if (v14 != 0) {
                    sub_1433551d0(v14);
                }
                v15 = v11->f0x18_64;
                if (v15 != 0) {
                    sub_1433551d0(v15);
                }
                v16 = v11->f0x10_64;
                if (v16 != 0) {
                    sub_1433551d0(v16);
                }
                v17 = v11->f0x8_64;
                if (v17 != 0) {
                    sub_1433551d0(v17);
                }
            }
            v18 = (struct s_144d97160_34 *)sub_1439df650(v3, 2);
            if (v18 == NULL) goto continue_b42;
            v19 = v18->f0x20_64;
            if (v19 != 0) {
                sub_1433551d0(v19);
            }
            v20 = v18->f0x28_64;
            if (v20 != 0) {
                sub_1433551d0(v20);
            }
            v21 = v18->f0x0_64;
            if (v21 != 0) {
                sub_1433551d0(v21);
            }
            v22 = v18->f0x18_64;
            if (v22 != 0) {
                sub_1433551d0(v22);
            }
            v23 = v18->f0x10_64;
            if (v23 != 0) {
                sub_1433551d0(v23);
            }
            v24 = v18->f0x8_64;
            if (v24 != 0) {
                sub_1433551d0(v24);
            }
        continue_b42:
            v2 = v2 + 1;
            v1 = v1 + 144;
        } while (v2 < a1->f0x3c_32);
    }
    return rbx;
}
