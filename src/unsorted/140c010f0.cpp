#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c010f0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400be6e0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1402695d0.h"
#include "unsorted/140660a70.h"
#include "unsorted/140660a80.h"
#include "unsorted/141d0a6c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512a480.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"
#include "unsorted/145eff850.h"

void sub_140c010f0(void)
{
    sub_140c01100(); return;
}

void sub_140c01100(void)
{
    uint64_t rdi;
    uint64_t v1, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v20, v21, v23, v24, v25, v28, v29, v33,
        v34, v35, v38, v46;
    uint16_t v2;
    void *v3, *v30, *v41;
    struct s_140c01100_33 *v4;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    struct s_140c01100_34 *v14;
    uint8_t v18, v26, v43, v50;
    struct s_140c01100_35 *v19;
    struct s_140c01100_36 *v22;
    struct s_140c01100_37 *v27;
    struct class_14655d510 *v31;
    uint32_t v32, v36, v37, v39, v40, v44, v45, v47, v48, v49;
    struct class_14655d510 *v42;
    uint32_t local_88;
    uint32_t local_80;
    uint64_t local_70;
    uint8_t local_68[41];
    uint8_t local_38[9];

    v1 = sub_140660a80(*(uint8_t *)&g_1498f9c41, 255);
    if (*(uint8_t *)&g_1498f9c40 != (uint8_t)v1) {
        *(uint8_t *)&g_1498f9c44 = 1;
        sub_143ec67b0();
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
        if ((uint8_t)v1 != 0) {
            sub_141d0a6c0(((struct s_1402695d0_0 *)(&g_1498f8988)), 1);
            v2 = *(uint16_u *)&g_1498f9be8;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_1498f9be0;
                rdi = 0;
                do {
                    v4 = ((struct s_140c01100_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v3)) + (rdi << 3)) + 24)));
                    if (v4->f0x310_8 == 4) {
                        sub_143ec69c0(((struct s_143ec69c0_0 *)(v4)));
                        v3 = *(ptr_u *)&g_1498f9be0;
                    }
                    rdi = rdi + 1;
                } while (v2 != rdi);
            }
        }
        *(uint8_t *)&g_1498f9c40 = v1;
        ((struct class_14655d510 *)((struct class_14655d510 *)local_38))->ctor((uint8_t)v1);
        if (*(uint8_t *)&g_1498f85a0 == 2) {
            v5 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v6 = 5;
            v7 = 362;
            v8 = 0xc95574d4;
        } else {
            v9 = sub_14512a480(0);
            v10 = sub_14512a480(1);
            v11 = *(uint64_u *)&g_1498f85b8;
            v12 = *(uint64_u *)&g_1498f85d8;
            if (((v11 != 0) & (uint8_t)v9) != 1) {
                v13 = v12;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
                v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
                *(ptr_u *)&local_68[8] = v14;
                *(ptr_u *)&local_68[16] = (void *)&g_1498f85a8;
                *(uint64_u *)&local_68[24] = 0;
                *(ptr_u *)&local_68[32] = (void *)&g_1498f85a8;
                v15 = *(uint64_u *)&g_1498f85c0;
                *(uint8_t *)&local_68[40] = 255;
                *(ptr_u *)&g_1498f85c0 = local_68;
                *(uint64_u *)local_68 = v15;
                if (v14 != NULL) {
                    do {
                        v16 = v14->f0x0_64;
                        v17 = v14->f0x8_64;
                        if (v16 == 0) {
                            ((fn_t)v17)(local_38);
                        } else {
                            ((fn_t)v17)(v16, local_38);
                        }
                        v18 = *(uint8_t *)&local_68[40];
                        if ((v18 & 1) == 0) {
                            *(uint8_t *)&local_68[40] = v18 | 1;
                            v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_68[8]));
                        } else {
                            v19 = ((struct s_140c01100_35 *)(*(ptr_u *)&local_68[8]));
                            if (v19 == NULL) {
                                v20 = *(uint64_u *)&local_68[16];
                                if (((((uint8_t)v20 & 1) == 0) | (v20 < 2)) != 0) {
                                    v14 = NULL;
                                    continue;
                                }
                                v21 = v20 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_68[16] = v21;
                                v14 = ((struct s_140007b80_0 *)(*(ptr_u *)v21));
                            } else {
                                v14 = (struct s_140c01100_34 *)v19->f0x10_64;
                            }
                            *(ptr_u *)&local_68[8] = v14;
                        }
                    } while ((uint64_t)v14 != *(uint64_u *)&local_68[24]);
                    v15 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                    rdi = (uint64_t)local_38;
                }
                *(uint64_u *)&g_1498f85c0 = v15;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
                v13 = *(uint64_u *)&g_1498f85d8;
            }
            if (((v13 != 0) & (uint8_t)v10) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
                v22 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
                *(ptr_u *)&local_68[8] = v22;
                *(ptr_u *)&local_68[16] = (void *)&g_1498f85c8;
                *(uint64_u *)&local_68[24] = 0;
                *(ptr_u *)&local_68[32] = (void *)&g_1498f85c8;
                v23 = *(uint64_u *)&g_1498f85e0;
                *(uint8_t *)&local_68[40] = 255;
                *(ptr_u *)&g_1498f85e0 = local_68;
                *(uint64_u *)local_68 = v23;
                if (v22 != NULL) {
                    do {
                        v24 = v22->f0x0_64;
                        v25 = v22->f0x8_64;
                        if (v24 == 0) {
                            ((fn_t)v25)(local_38);
                        } else {
                            ((fn_t)v25)(v24, local_38);
                        }
                        v26 = *(uint8_t *)&local_68[40];
                        if ((v26 & 1) == 0) {
                            *(uint8_t *)&local_68[40] = v26 | 1;
                            v22 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_68[8]));
                        } else {
                            v27 = ((struct s_140c01100_37 *)(*(ptr_u *)&local_68[8]));
                            if (v27 == NULL) {
                                v28 = *(uint64_u *)&local_68[16];
                                if (((((uint8_t)v28 & 1) == 0) | (v28 < 2)) != 0) {
                                    v22 = NULL;
                                    continue;
                                }
                                v29 = v28 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_68[16] = v29;
                                v22 = ((struct s_140007b80_0 *)(*(ptr_u *)v29));
                            } else {
                                v22 = (struct s_140c01100_36 *)v27->f0x10_64;
                            }
                            *(ptr_u *)&local_68[8] = v22;
                        }
                    } while ((uint64_t)v22 != *(uint64_u *)&local_68[24]);
                    v23 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                    rdi = (uint64_t)local_38;
                }
                *(uint64_u *)&g_1498f85e0 = v23;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
            }
            if (*(uint32_u *)&g_1498f85a4 != -1) {
                if (((uint8_t)v9 | (v11 == 0)) == 0) {
                    v30 = *(ptr_u *)&g_1498f8598;
                    if (v30 != NULL) {
                        v31 = (struct class_14655d510 *)sub_140104070(v30, 16);
                        if (v31 != NULL) {
                            rdi = (rdi & 0xffffffffffffff00) | 1;
                            goto L_b55;
                        }
                    }
                    v31 = (struct class_14655d510 *)sub_144f97130(16);
                    if (v31 == NULL) {
                        v32 = *(uint32_u *)&g_1498f87ec;
                        local_70 = 16;
                        local_80 = 83;
                        local_88 = 0xc52ca8ea;
                        v33 = (uint64_t)&g_146dd5b58;
                        v34 = 4;
                        v35 = 406;
                        goto L_b67;
                    }
                    rdi = 0;
                L_b55:
                    v31->vt = ((struct class_14655d510_vtbl *)((void *)&g_14655d510));
                    v31->f0x8_8 = *(uint8_t *)&local_38[8];
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v36 = *(uint32_u *)&g_1498f85a4;
                    v37 = *(uint32_u *)&g_149a43524;
                    if (v37 == *(uint32_u *)&g_149a43520) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v37 > 1 ? v37 >> 1 : 1) + v37);
                    }
                    v38 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                    *(ptr_u *)v38 = v31;
                    *(uint32_u *)(v38 + 8) = v36;
                    *(uint8_t *)(v38 + 12) = rdi;
                    v39 = *(uint32_u *)&g_149a4352c;
                    v40 = *(uint32_u *)&g_149a43520;
                    *(uint32_u *)&g_149a4352c = v39 + (uint64_t)-(v39 + 1 >= v40 ? v40 : 0) + 1;
                    *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                }
                if (((uint8_t)v10 | (v12 == 0)) != 0) goto L_b73;
                v41 = *(ptr_u *)&g_1498f8598;
                if (v41 != NULL) {
                    v42 = (struct class_14655d510 *)sub_140104070(v41, 16);
                    if (v42 != NULL) {
                        v43 = 1;
                        goto L_b63;
                    }
                }
                v42 = (struct class_14655d510 *)sub_144f97130(16);
                if (v42 == NULL) {
                    v32 = *(uint32_u *)&g_1498f87ec;
                    local_70 = 16;
                    local_80 = 83;
                    local_88 = 0xeb968b3f;
                    v33 = (uint64_t)&g_146dd5b58;
                    v34 = 4;
                    v35 = 421;
                    goto L_b67;
                }
                v43 = 0;
            L_b63:
                v42->vt = ((struct class_14655d510_vtbl *)((void *)&g_14655d510));
                v42->f0x8_8 = *(uint8_t *)&local_38[8];
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v44 = *(uint32_u *)&g_1498f85a4;
                v45 = *(uint32_u *)&g_149a4353c;
                if (v45 == *(uint32_u *)&g_149a43538) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v45 > 1 ? v45 >> 1 : 1) + v45);
                }
                v46 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                *(ptr_u *)v46 = v42;
                *(uint32_u *)(v46 + 8) = v44;
                *(uint8_t *)(v46 + 12) = v43;
                v47 = *(uint32_u *)&g_149a43544;
                v48 = *(uint32_u *)&g_149a43538;
                *(uint32_u *)&g_149a43544 = v47 + (uint64_t)-(v47 + 1 >= v48 ? v48 : 0) + 1;
                *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                goto L_b73;
            L_b67:
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v33, v34, __noarg, v35, local_88, local_80, v32);
                goto L_b73;
            }
            v5 = (struct s_1457d1ec0_0 *)&g_146cb4828;
            v6 = 1;
            v7 = 400;
            v8 = 0xeb46f5a0;
        }
        sub_1457d1ec0(v5, v6, v7, v8);
    L_b73:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
    }
    v49 = (uint32_t)sub_1400be6e0();
    if (v49 != -1 && *(uint32_u *)&g_146c69a40 == -1) {
        sub_141d0a6c0(((struct s_1402695d0_0 *)(&g_1498f8988)), 0);
    }
    v50 = *(uint8_t *)&g_1498f9c44;
    *(uint32_u *)&g_146c69a40 = v49;
    if (v50 == 1) {
        sub_143ec67b0();
    }
    sub_143ec69d0();
    sub_143ec6a30();
    sub_143ec6cf0(0);
    return;
}
