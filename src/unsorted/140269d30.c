#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140269d30.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140467f00.h"
#include "unsorted/140467f40.h"
#include "unsorted/140a0ef20.h"
#include "unsorted/141f67540.h"
#include "unsorted/142218ec0.h"
#include "unsorted/142218f50.h"
#include "unsorted/144f136c0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/14581fe40.h"
#include "unsorted/14581ff70.h"
#include "unsorted/145b233d0.h"
#include "unsorted/145bae480.h"
#include "unsorted/145bae570.h"
#include "unsorted/145bae660.h"

void sub_140269d30(struct s_140269d30_0 *a1)
{
    struct s_140269d30_32 *v1;
    void *v2, *v3, *v15, *v23, *v31;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    uint64_t v6, v7, v8, v16, v24, v33;
    struct s_140269d30_35 *v9;
    uint32_t v10, v11, v13, v14, v18, v19, v21, v22, v26, v27, v29, v30, v32;
    struct class_14633d7c0 *v12;
    struct s_140269d30_34 *v17;
    struct class_14633d7c0 *v20;
    struct s_140269d30_33 *v25;
    struct class_14633d7c0 *v28;
    uint8_t local_6b4[12];
    uint8_t local_6a8[16];
    uint8_t local_4a8[16];
    uint8_t local_422[1026];

    if ((uint32_t)VCALL(a1, 1)(a1)   == 14) {
        v1 = (struct s_140269d30_32 *)a1->f0x8_64;
        v2 = (void *)v1 + 4360;
        if ((uint8_t)sub_145bae480((void *)v1 + 256) == 0) {
            if ((uint8_t)sub_145bae570((void *)v1 + 256) == 0) {
                if ((uint8_t)sub_145bae660((void *)v1 + 256) == 0) {
                    return;
                }
                v3 = (void *)v1 + 264;
                if ((uint8_t)sub_145b233d0(v2, 1, v3) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                    v5 = 1;
                    v6 = 187;
                    v7 = 0x71a125d;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return;
                }
                sub_14581feb0(local_4a8, v3, (uint32_t)strlen(v3));
                sub_140467f00(local_6a8);
                if ((uint8_t)sub_14581ff70(local_4a8) == 0) {
                    sub_140468000(local_4a8, local_4a8);
                }
                v8 = sub_143da0f70(local_4a8);
                v9 = *(ptr_u *)&local_6a8[8];
                if (v9 != NULL) {
                    v10 = v9->f0x8_32;
                    v9->f0x8_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v9, 1)(v9);
                        v11 = v9->f0xc_32;
                        v9->f0xc_32 = v11 - 1;
                        if (v11 == 1) {
                            VCALL(v9, 2)(v9);
                        }
                    }
                }
                v12 = *(ptr_u *)&local_4a8[8];
                if (v12 != NULL) {
                    v13 = v12->f0x8_32;
                    v12->f0x8_32 = v13 - 1;
                    if (v13 == 1) {
                        v12->vt->vf1(v12);
                        v14 = v12->f0xc_32;
                        v12->f0xc_32 = v14 - 1;
                        if (v14 == 1) {
                            v12->vt->vf2(v12);
                        }
                    }
                }
                if ((uint8_t)v8 != 0) {
                    sub_143d9fbe0(*(uint32_u *)(a1->f0x8_64 + 176), 1);
                    return;
                }
                v4 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                v5 = 1;
                v6 = 187;
            } else {
                v15 = (void *)v1 + 264;
                if ((uint8_t)sub_145b233d0(v2, 1, v15) == 0) {
                    v4 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                    v5 = 1;
                    v6 = 178;
                    v7 = 0x71a125d;
                    sub_1457d1ec0(v4, v5, v6, v7);
                    return;
                }
                sub_14581feb0(local_4a8, v15, (uint32_t)strlen(v15));
                sub_140467f00(local_6a8);
                if ((uint8_t)sub_14581ff70(local_4a8) == 0) {
                    sub_140468000(local_4a8, local_4a8);
                }
                v16 = sub_143da1140(local_4a8);
                v17 = *(ptr_u *)&local_6a8[8];
                if (v17 != NULL) {
                    v18 = v17->f0x8_32;
                    v17->f0x8_32 = v18 - 1;
                    if (v18 == 1) {
                        VCALL(v17, 1)(v17);
                        v19 = v17->f0xc_32;
                        v17->f0xc_32 = v19 - 1;
                        if (v19 == 1) {
                            VCALL(v17, 2)(v17);
                        }
                    }
                }
                v20 = *(ptr_u *)&local_4a8[8];
                if (v20 != NULL) {
                    v21 = v20->f0x8_32;
                    v20->f0x8_32 = v21 - 1;
                    if (v21 == 1) {
                        v20->vt->vf1(v20);
                        v22 = v20->f0xc_32;
                        v20->f0xc_32 = v22 - 1;
                        if (v22 == 1) {
                            v20->vt->vf2(v20);
                        }
                    }
                }
                if ((uint8_t)v16 != 0) {
                    sub_143d9fb80(*(uint32_u *)(a1->f0x8_64 + 176));
                    return;
                }
                v4 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                v5 = 1;
                v6 = 178;
            }
        } else {
            v23 = (void *)v1 + 264;
            if ((uint8_t)sub_145b233d0(v2, 1, v23) == 0) {
                v4 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                v5 = 1;
                v6 = 170;
                v7 = 0x71a125d;
                sub_1457d1ec0(v4, v5, v6, v7);
                return;
            }
            sub_14581feb0(local_4a8, v23, (uint32_t)strlen(v23));
            sub_140467f00(local_6a8);
            if ((uint8_t)sub_14581ff70(local_4a8) == 0) {
                sub_140468000(local_4a8, local_4a8);
            }
            v24 = sub_143da11d0(local_4a8);
            v25 = *(ptr_u *)&local_6a8[8];
            if (v25 != NULL) {
                v26 = v25->f0x8_32;
                v25->f0x8_32 = v26 - 1;
                if (v26 == 1) {
                    VCALL(v25, 1)(v25);
                    v27 = v25->f0xc_32;
                    v25->f0xc_32 = v27 - 1;
                    if (v27 == 1) {
                        VCALL(v25, 2)(v25);
                    }
                }
            }
            v28 = *(ptr_u *)&local_4a8[8];
            if (v28 != NULL) {
                v29 = v28->f0x8_32;
                v28->f0x8_32 = v29 - 1;
                if (v29 == 1) {
                    v28->vt->vf1(v28);
                    v30 = v28->f0xc_32;
                    v28->f0xc_32 = v30 - 1;
                    if (v30 == 1) {
                        v28->vt->vf2(v28);
                    }
                }
            }
            if ((uint8_t)v24 != 0) {
                sub_143d9fb80(*(uint32_u *)(a1->f0x8_64 + 176));
                return;
            }
            v4 = (struct s_1457d1ec0_0 *)&g_146c69b08;
            v5 = 1;
            v6 = 170;
        }
        v7 = 0x71a125d;
    } else {
        if ((uint32_t)VCALL(a1, 1)(a1)   != 17) {
            if ((uint32_t)VCALL(a1, 1)(a1)   != 1) {
                return;
            }
            if (*(uint32_u *)&g_14985139c != 4) {
                return;
            }
            *(uint32_u *)&g_14985139c = 1;
            return;
        }
        v31 = (void *)(a1->f0x8_64 + 260);
        if ((uint8_t)sub_144f136c0(v31) != 0) {
            return;
        }
        sub_141f67540(local_4a8);
        if ((uint8_t)sub_142218f50(v31, local_4a8, 1, 1) != 0) {
            if ((uint8_t)sub_143d9fc40(local_4a8) == 0) {
                return;
            }
            if ((uint8_t)sub_143d9fcc0(local_422) == 0) {
                return;
            }
            if ((uint8_t)sub_142218ec0(local_4a8, local_6a8) == 0) {
                return;
            }
            sub_140a0ef20(local_6b4);
            if ((uint8_t)sub_143d9fce0(local_6b4, local_6a8) == 0) {
                return;
            }
            if ((uint8_t)sub_143d9fd40(local_6b4) == 0) {
                return;
            }
            v32 = *(uint32_u *)(a1->f0x8_64 + 256);
            if (v32 < 4) {
                v33 = v32;
            } else {
                sub_143d9fda0(0);
                sub_143d9fda0(1);
                sub_143d9fda0(2);
                v33 = 3;
            }
            sub_143d9fda0(v33);
            return;
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146c69b08;
        v5 = 1;
        v6 = 203;
        v7 = 0x42826dff;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    return;
}
