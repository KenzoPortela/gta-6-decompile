#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e79e40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140091b20.h"
#include "unsorted/140091c80.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140e78c00.h"
#include "unsorted/140e79510.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512a480.h"
#include "unsorted/145268620.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"
#include "unsorted/145db19d0.h"

uint64_t sub_140e79e40(struct s_140e79e40_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v18, v19, v20, v23, v31, v34;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint8_t v12, v13, v16, v28;
    void *v14, *v26;
    struct class_14654d488 *v15;
    uint32_t v17, v21, v22, v24, v25, v29, v30, v32, v33;
    struct class_14654d488 *v27;
    uint32_t local_608;
    uint32_t local_600;
    uint64_t local_5f0;
    uint64_t local_5e0;
    uint8_t local_5d8[16];
    uint8_t local_5c8[240];
    uint32_t local_4d8;
    uint8_t local_4d4[1180];

    v1 = VCALL(a1, 1)(a1);
    if ((uint32_t)v1 != 0) {
        if ((uint32_t)v1 == 2) {
            v2 = sub_145268620();
            *(ptr_u *)local_5d8 = (void *)&g_14654d438;
            sub_140091b20(((struct s_140091c80_0 *)(local_5c8)));
            sub_140091c80(((struct s_140091c80_0 *)(local_5c8)));
            *(ptr_u *)&local_5d8[8] = local_5d8;
            *(ptr_u *)local_5d8 = (void *)&g_14654d488;
            local_4d8 = v2;
            local_5e0 = (uint64_t)&a1->f0x8_32;
            sub_144dac8f0(local_4d4, &local_5e0, 1174);
            if (*(uint8_t *)&g_149848830 == 2) {
                v3 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                v4 = 5;
                v5 = 362;
                v6 = 0xc95574d4;
            } else {
                v7 = sub_14512a480(0);
                v8 = sub_14512a480(1);
                v9 = *(uint64_u *)&g_149848848;
                v10 = *(uint64_u *)&g_149848868;
                if (((v9 != 0) & (uint8_t)v7) != 1) {
                    v11 = v10;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                    sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), local_5d8);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
                    v11 = *(uint64_u *)&g_149848868;
                }
                v12 = (v11 != 0) & (uint8_t)v8;
                if (v12 != 1) {
                    v1 = (v11 & 0xffffffffffffff00) | v12;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                    sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), local_5d8);
                    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)))));
                }
                if (*(uint32_u *)&g_149848834 != -1) {
                    v13 = (uint8_t)v7 | (v9 == 0);
                    if (v13 == 0) {
                        v14 = *(ptr_u *)&g_149848828;
                        if (v14 != NULL) {
                            v15 = (struct class_14654d488 *)sub_140104070(v14, 1440);
                            if (v15 != NULL) {
                                v16 = 1;
                                goto L_b29;
                            }
                        }
                        v15 = (struct class_14654d488 *)sub_144f97130(1440);
                        if (v15 == NULL) {
                            v17 = *(uint32_u *)&g_149848254;
                            local_5f0 = 1440;
                            local_600 = 83;
                            local_608 = 0xc52ca8ea;
                            v18 = (uint64_t)&g_146dd5b58;
                            v19 = 4;
                            v20 = 406;
                            goto L_b22;
                        }
                        v16 = 0;
                    L_b29:
                        ((struct class_14654d438 *)((struct class_14654d438 *)v15))->ctor_2(((struct s_145db19d0_1 *)(local_5d8)));
                        v15->vt = ((struct class_14654d488_vtbl *)((void *)&g_14654d488));
                        memcpy(((char *)((void *)v15)) + 256, &local_4d8, 1178);
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                        v21 = *(uint32_u *)&g_149848834;
                        v22 = *(uint32_u *)&g_149a43524;
                        if (v22 == *(uint32_u *)&g_149a43520) {
                            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v22 > 1 ? v22 >> 1 : 1) + v22);
                        }
                        v23 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                        *(ptr_u *)v23 = v15;
                        *(uint32_u *)(v23 + 8) = v21;
                        *(uint8_t *)(v23 + 12) = v16;
                        v24 = *(uint32_u *)&g_149a4352c;
                        v25 = *(uint32_u *)&g_149a43520;
                        *(uint32_u *)&g_149a4352c = v24 + (uint64_t)-(v24 + 1 >= v25 ? v25 : 0) + 1;
                        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                        v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
                    } else {
                        v16 = v13;
                    }
                    if (((uint8_t)v8 | (v10 == 0)) != 0) {
                        return v1;
                    }
                    v26 = *(ptr_u *)&g_149848828;
                    if (v26 != NULL) {
                        v27 = (struct class_14654d488 *)sub_140104070(v26, 1440);
                        if (v27 != NULL) {
                            v28 = 1;
                            goto L_b33;
                        }
                    }
                    v27 = (struct class_14654d488 *)sub_144f97130(1440);
                    if (v27 == NULL) {
                        v17 = *(uint32_u *)&g_149848254;
                        local_5f0 = 1440;
                        local_600 = 83;
                        local_608 = 0xeb968b3f;
                        v18 = (uint64_t)&g_146dd5b58;
                        v19 = 4;
                        v20 = 421;
                        goto L_b22;
                    }
                    v28 = 0;
                L_b33:
                    ((struct class_14654d438 *)((struct class_14654d438 *)v27))->ctor_2(((struct s_145db19d0_1 *)(local_5d8)));
                    v27->vt = ((struct class_14654d488_vtbl *)((void *)&g_14654d488));
                    memcpy(((char *)((void *)v27)) + 256, &local_4d8, 1178);
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v29 = *(uint32_u *)&g_149848834;
                    v30 = *(uint32_u *)&g_149a4353c;
                    if (v30 == *(uint32_u *)&g_149a43538) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v30 > 1 ? v30 >> 1 : 1) + v30);
                    }
                    v31 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                    *(ptr_u *)v31 = v27;
                    *(uint32_u *)(v31 + 8) = v29;
                    *(uint8_t *)(v31 + 12) = v28;
                    v32 = *(uint32_u *)&g_149a43544;
                    v33 = *(uint32_u *)&g_149a43538;
                    *(uint32_u *)&g_149a43544 = v32 + (uint64_t)-(v32 + 1 >= v33 ? v33 : 0) + 1;
                    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)))));
                    return v1;
                }
                v3 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v4 = 1;
                v5 = 400;
                v6 = 0xeb46f5a0;
            }
            v1 = sub_1457d1ec0(v3, v4, v5, v6);
        } else if ((uint32_t)v1 == 1) {
            sub_140e79510(0);
            sub_140e78c00(0);
            sub_140e79510(1);
            sub_140e78c00(1);
            sub_140e79510(2);
            sub_140e78c00(2);
            sub_140e79510(3);
            return sub_140e78c00(3);
        }
        return v1;
    }
    sub_140e79510(a1->f0x8_32);
    v34 = a1->f0x8_32;
    return sub_140e78c00(v34);
L_b22:
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v18, v19, __noarg, v20, local_608, local_600, v17);
    return v1;
}
