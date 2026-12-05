#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140661330.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14012d480.h"
#include "unsorted/14020c490.h"
#include "unsorted/140355ca0.h"
#include "unsorted/140434eb0.h"
#include "unsorted/1405184c0.h"
#include "unsorted/140c30a70.h"
#include "unsorted/140ee64c0.h"
#include "unsorted/144887a90.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da3590.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f97b70.h"
#include "unsorted/144f998c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faf080.h"
#include "unsorted/1451a7ac0.h"
#include "unsorted/145359430.h"
#include "unsorted/145359720.h"
#include "unsorted/145359770.h"
#include "unsorted/1453597b0.h"
#include "unsorted/1455a2860.h"
#include "unsorted/145e75dd0.h"

void class_1466854c0__vf53(struct class_1466854c0 *self, struct s_145359430_1 *a2, uint32_t a3)
{
    struct s_140661330_32 *v1;
    struct s_140661330_33 *v2;
    uint32_t v3, v4, v6, v13, v15, v16;
    struct s_140661330_35 *v5;
    void *v7;
    struct s_145359720_0 *v8, *v19;
    struct s_140661330_36 *v9;
    struct s_140661330_37 *v10;
    struct s_140661330_38 *v11;
    uint8_t v12;
    struct s_140661330_40 *v14;
    struct s_140661330_39 *v17;
    struct s_140c30a70_0 *v18;
    uint64_t v20, v21, v22, v23;
    uint8_t local_29;

    ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf53(a2, a3);
    if (a3 != 0) {
        if (a3 != 1) {
            return;
        }
        v1 = (struct s_140661330_32 *)sub_144eae890(self->f0x110_32);
        if (v1 == NULL) {
            return;
        }
        if ((uint8_t)sub_1453597b0(((void *)(self->f0x8_64)), 1) != 0) {
            v2 = (struct s_140661330_33 *)sub_144fa1860(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0xe63_8 = v2->f0xe63_8 | 0x20;
            }
        }
        v3 = *(uint32_u *)(self->f0x48_64 + 96);
        if (v3 != (uint32_t)sub_144da3590()) {
            if ((uint8_t)sub_1453597b0(((void *)(self->f0x8_64)), 42) == 0) goto L_1406613e0;
        }
        v4 = v1->f0x9c_32;
        v5 = (struct s_140661330_35 *)sub_144faf160(v4);
        if (v5 != NULL) {
            if (sub_144f99da0(v4) != 0) {
                v5->f0xbc_8 = 1;
            }
        }
    L_1406613e0:
        v6 = v1->f0x9c_32;
        v7 = (void *)sub_144d9fa40(v6);
        v8 = (struct s_145359720_0 *)self->f0x8_64;
        if (v7 != NULL) {
            sub_144f97b70(v7, &local_29);
            if ((uint8_t)sub_145359720(v8, ((struct s_14023cbc0_0 *)(self->f0x48_64)), 0) != 0) {
                if (local_29 < 2) {
                    sub_1451a8a40(v6);
                    v8 = (struct s_145359720_0 *)self->f0x8_64;
                } else if ((uint8_t)sub_1453597b0(v8, 0) != 0) {
                    sub_1451a8a40(v6);
                    v8 = (struct s_145359720_0 *)self->f0x8_64;
                }
            }
        }
        if ((uint8_t)sub_1453597b0(v8, 11) != 0) {
            v9 = (struct s_140661330_36 *)sub_144f12500(v1->f0x9c_32);
            if (v9 != NULL) {
                v9->f0x216_8 = v9->f0x216_8 | 0x20;
            }
        }
        if ((uint8_t)sub_1453597b0(v8, 12) != 0) {
            v10 = (struct s_140661330_37 *)sub_144f12500(v1->f0x9c_32);
            if (v10 != NULL) {
                v10->f0x216_8 = v10->f0x216_8 | 0x40;
            }
        }
        if ((uint8_t)sub_1453597b0(v8, 13) != 0) {
            v11 = (struct s_140661330_38 *)sub_144f12500(v1->f0x9c_32);
            if (v11 != NULL) {
                v11->f0x216_8 = v11->f0x216_8 | 0x80;
            }
        }
        v12 = self->f0x561_8;
        if ((v12 & 8) != 0) {
            v13 = self->f0x530_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab56668));
                v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                if ((v13 ^ v15) <= 0x1ffff && (v16 = v14->f0x30_32, (v15 & v16) == v16) && v14->f0x0_64 != 0) goto L_b28;
            }
            self->f0x561_8 = v12 & 0xf7;
            sub_144887a90(self, v1, __noarg);
        }
    L_b28:
        if (self->f0x544_32 == 0) {
            if ((uint8_t)sub_1453597b0(((void *)(self->f0x8_64)), 36) == 0 && self->f0x53c_32 != 0) {
                ((struct class_1466854c0 *)(self))->sub_145e75dd0(0);
            }
        } else {
            ((struct class_1466854c0 *)(self))->sub_1455a2860();
        }
        if (self->f0x170_32 != 0) {
            v17 = (struct s_140661330_39 *)sub_144e63d10(v1->f0x9c_32);
            if (v17 != NULL) {
                v17->f0x225_8 = v17->f0x225_8 | 0x80;
            }
        }
        sub_145359770(self); return;
    }
    if ((int8_t)self->f0x6c_8 >= 0) {
        ((struct class_1466854c0 *)(self))->sub_140ee64c0();
    }
    v18 = (struct s_140c30a70_0 *)sub_144eae890(self->f0x110_32);
    if (v18 != NULL) {
        v19 = (struct s_145359720_0 *)self->f0x8_64;
        v20 = sub_1453597b0(v19, 18);
        v21 = sub_1453597b0(v19, 17);
        v22 = sub_1453597b0(v19, 16);
        v23 = sub_1453597b0(v19, 15);
        sub_140c30a70(v18, (uint8_t)v23, (uint8_t)v22, (uint8_t)v21, (uint8_t)v20);
    }
    return;
}
