#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412084d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040480.h"
#include "unsorted/140079270.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140101150.h"
#include "unsorted/140435530.h"
#include "unsorted/1412086f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fc64b0.h"

void class_1464d5d70::vf162()
{
    struct s_1412084d0_35 *v1;
    uint8_t v2, v3, v4, v5, v11;
    struct s_1412084d0_36 *v6;
    uint32_t v7, v9, v12;
    struct s_1412084d0_38 *v8;
    struct s_1412084d0_32 *v10;
    struct s_1412084d0_33 *v13;
    struct s_140079270_0 *v14;
    uint64_t v15;
    struct s_1412084d0_34 *v16;

    if ((uint8_t)this->vt->vf163(this)   != 0) {
        v1 = (struct s_1412084d0_35 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772);
        if (v1 == NULL) {
            v2 = this->f0x9a4_8 & 0xef;
            v3 = 0;
        } else {
            v4 = (this->f0x9a4_8 & 0xef) | (v1->f0x9a4_8 & 0x10);
            this->f0x9a4_8 = v4;
            v2 = v4;
            v3 = v1->f0x9a4_8 & 0x20;
        }
        v5 = (v2 & 0xdf) | v3;
    } else {
        v5 = this->f0x9a4_8;
    }
    this->f0x9a4_8 = v5 & 0xfd;
    if ((uint8_t)this->vt->vf163(this)   != 0) {
        if (this->f0x70_32 != 7) {
            v6 = (struct s_1412084d0_36 *)sub_144fa4640(this->f0x58_32);
            if (v6 != NULL && v6->f0x30_8 == 2) {
                v7 = *(uint32_u *)(v6->f0x20_64 + 92);
                if ((uint8_t)sub_144fc6490(v7) != 0) {
                    return;
                }
                if ((uint8_t)sub_144fc64b0(v7) != 0) {
                    return;
                }
            }
            v8 = (struct s_1412084d0_38 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772);
            if (v8 == NULL) {
                this->f0x9a4_8 = this->f0x9a4_8 | 2;
            } else {
                v9 = v8->f0x70_32;
                if (v9 == 23 || v9 == 26) {
                    return;
                }
                if ((uint8_t)sub_144f9fed0(v8) == 0 && v8->f0x70_32 != 665) {
                    this->f0x9a4_8 = this->f0x9a4_8 | 2;
                }
            }
        }
    }
    if ((uint8_t)this->vt->vf163(this)   == 0) {
        v10 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        v11 = 1;
        if (v10 != NULL) {
            v12 = v10->f0x9c_32;
            v13 = (struct s_1412084d0_33 *)sub_144da10f0(v12);
            if (v13 != NULL) {
                if (sub_144f3ea40(((struct s_14019bd30_0 *)(v13->f0x650_64)), 13) != 0) {
                    this->f0x99c_32 = 0;
                    goto L_b13;
                }
            }
            v14 = (struct s_140079270_0 *)sub_144d9f7c0(v12);
            if (v14 != NULL) {
                v11 = (uint8_t)sub_144eea750(v14, 1);
            }
        }
        v15 = sub_144dc06c0(this->f0x99c_32);
        if (v11 != 0 || (uint32_t)v15 <= 749) {
            if ((uint8_t)sub_1412086f0(((struct s_14056fec0_72 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_146488ca0 *)(this)), 1, 1) != 0) {
                this->f0x99c_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
L_b13:
    v16 = (struct s_1412084d0_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe7298c29);
    if (v16 == NULL) {
        return;
    }
    if (v16->f0x70_32 - 2 > 4) {
        return;
    }
    this->f0x9a0_32 = *(uint32_u *)&g_14ab73138;
    return;
}
