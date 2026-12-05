#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e2770.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1402ee070.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a42650.h"
#include "unsorted/1414671b0.h"
#include "unsorted/142dbc880.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451edd10.h"
#include "unsorted/1452340d0.h"

uint64_t sub_1404e2770(struct s_1404e2770_0 *a1)
{
    uint32_t v1, v3, v10, v11, v15;
    struct s_1404e2770_32 *v2;
    struct s_1404e2770_33 *v4, *v5;
    uint8_t v6;
    struct s_1404e2770_34 *v7, *v13;
    void *v8, *v14;
    int32_t v9;
    struct s_1404e2770_36 *v12;
    struct s_1404e2770_35 *v16;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1404e2770_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    v4 = (struct s_1404e2770_33 *)v2->f0x8e8_64;
    if (((uint8_t)v3 & 0x20) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1404e2770_33 *)v2->f0x898_64;
    }
    v6 = !((v3 >> 11) & 1) | (v4 == NULL);
    if (v6 == 1) {
        if (v5 == NULL) goto L_b14;
        v4 = v5;
    }
    v7 = (struct s_1404e2770_34 *)sub_144eb3780(v4->f0x9c_32);
    if (v7 != NULL) {
        v8 = (void *)v7 + 64;
        local_48 = (uint64_t)v7;
        v9 = (uint32_t)sub_1450e1d80(v8, a1);
        if (v9 < 0) {
            if (v6 == 0) {
                if ((v2->f0x39_8 & 2) == 0) {
                    v10 = v9;
                } else {
                    v10 = (uint32_t)sub_140a42650(v8, a1);
                }
            } else {
                if (v5 == NULL) {
                    return sub_1451eddb0(v7->f0x8_64, (uint32_t)v9);
                }
                if ((uint8_t)sub_145234ca0(v2, 1) != 0) {
                    v11 = (uint32_t)sub_1414671b0(v1);
                    if (v11 == -1) {
                        v10 = 0xffffffff;
                        goto L_b10;
                    }
                    v12 = (struct s_1404e2770_36 *)sub_145234b10(v2);
                    if (v12 == NULL) {
                        v10 = v11;
                        goto L_b10;
                    }
                    v13 = (struct s_1404e2770_34 *)sub_144eb3780(v12->f0x9c_32);
                    v10 = v11;
                    v7 = v13 != NULL ? v13 : v7;
                    goto L_b10;
                }
                if (!((v3 >> 21) & 1)) {
                    v10 = v9;
                    goto L_b10;
                }
                v10 = (uint32_t)sub_140a42650(v8, a1);
            }
        } else {
            v10 = v9;
        }
        if (v5 == NULL) {
            return sub_1451eddb0(v7->f0x8_64, v10);
        }
    L_b10:
        v14 = (void *)sub_14518cf10(v5->f0x9c_32);
        if ((int32_t)v10 < 1 || v14 == NULL) {
            return sub_1451eddb0(v7->f0x8_64, v10);
        }
        if ((uint8_t)sub_1409713f0(v14, v10) != 0) {
            return 0;
        }
        return sub_1451eddb0(v7->f0x8_64, v10);
    }
L_b14:
    if ((uint8_t)sub_145234ca0(v2, 1) == 0) {
        return 0;
    }
    v15 = (uint32_t)sub_1414671b0(v1);
    if (v15 == -1) {
        return 0;
    }
    v16 = (struct s_1404e2770_35 *)sub_145234b10(v2);
    if (v16 == NULL) {
        v16 = (struct s_1404e2770_35 *)sub_142dbc880(v2, 1);
        if (v16 == NULL) {
            return 0;
        }
    }
    v7 = (struct s_1404e2770_34 *)sub_144eb3780(v16->f0x9c_32);
    if (v7 != NULL) {
        return sub_1451eddb0(v7->f0x8_64, v15);
    }
    return 0;
}
