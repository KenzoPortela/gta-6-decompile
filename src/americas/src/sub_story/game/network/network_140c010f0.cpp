#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/system/system_140660a70.h"
#include "americas/src/sub_story/game/network/network_140660a80.h"
#include "americas/src/sub_story/game/network/network_141d0a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/network/network_145eff850.h"

void sub_140c010f0(void)
{
    sub_140c01100(); return;
}

void sub_140c01100(void)
{
    uint64_t rdi;
    uint64_t v1, v7, v8, v9, v10, v11, v12, v16, v17, v18, v21, v22, v24, v25, v26, v29, v30, v35, v36,
        v37, v40, v49;
    uint16_t v2;
    void *v3, *v32, *v44;
    struct s_140c01100_33 *v4;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    bool v13, v14;
    struct s_140c01100_34 *v15;
    uint8_t v19, v27, v31, v46, v54;
    struct s_140c01100_35 *v20;
    struct s_140c01100_36 *v23;
    struct s_140c01100_37 *v28;
    struct class_14655d510 *v33;
    uint32_t v34, v38, v39, v41, v42, v43, v47, v48, v50, v51, v52, v53;
    struct class_14655d510 *v45;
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
            v13 = v11 == 0;
            v14 = v12 == 0;
            if (((v11 != 0) & (uint8_t)v9) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
                v15 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85a8));
                *(ptr_u *)&local_68[8] = v15;
                *(ptr_u *)&local_68[16] = (void *)&g_1498f85a8;
                *(uint64_u *)&local_68[24] = 0;
                *(ptr_u *)&local_68[32] = (void *)&g_1498f85a8;
                v16 = *(uint64_u *)&g_1498f85c0;
                *(uint8_t *)&local_68[40] = 255;
                *(ptr_u *)&g_1498f85c0 = local_68;
                *(uint64_u *)local_68 = v16;
                if (v15 != NULL) {
                    do {
                        v17 = v15->f0x0_64;
                        v18 = v15->f0x8_64;
                        if (v17 == 0) {
                            ((fn_t)v18)(local_38);
                        } else {
                            ((fn_t)v18)(v17, local_38);
                        }
                        v19 = *(uint8_t *)&local_68[40];
                        if ((v19 & 1) == 0) {
                            *(uint8_t *)&local_68[40] = v19 | 1;
                            v15 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_68[8]));
                        } else {
                            v20 = ((struct s_140c01100_35 *)(*(ptr_u *)&local_68[8]));
                            if (v20 == NULL) {
                                v21 = *(uint64_u *)&local_68[16];
                                if (((((uint8_t)v21 & 1) == 0) | (v21 < 2)) != 0) {
                                    v15 = NULL;
                                    continue;
                                }
                                v22 = v21 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_68[16] = v22;
                                v15 = ((struct s_140007b80_0 *)(*(ptr_u *)v22));
                            } else {
                                v15 = (struct s_140c01100_34 *)v20->f0x10_64;
                            }
                            *(ptr_u *)&local_68[8] = v15;
                        }
                    } while ((uint64_t)v15 != *(uint64_u *)&local_68[24]);
                    v16 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
                    rdi = (uint64_t)local_38;
                }
                *(uint64_u *)&g_1498f85c0 = v16;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
                v12 = *(uint64_u *)&g_1498f85d8;
            }
            if (((v12 != 0) & (uint8_t)v10) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8578)));
                v23 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_1498f85c8));
                *(ptr_u *)&local_68[8] = v23;
                *(ptr_u *)&local_68[16] = (void *)&g_1498f85c8;
                *(uint64_u *)&local_68[24] = 0;
                *(ptr_u *)&local_68[32] = (void *)&g_1498f85c8;
                v24 = *(uint64_u *)&g_1498f85e0;
                *(uint8_t *)&local_68[40] = 255;
                *(ptr_u *)&g_1498f85e0 = local_68;
                *(uint64_u *)local_68 = v24;
                if (v23 != NULL) {
                    do {
                        v25 = v23->f0x0_64;
                        v26 = v23->f0x8_64;
                        if (v25 == 0) {
                            ((fn_t)v26)(local_38);
                        } else {
                            ((fn_t)v26)(v25, local_38);
                        }
                        v27 = *(uint8_t *)&local_68[40];
                        if ((v27 & 1) == 0) {
                            *(uint8_t *)&local_68[40] = v27 | 1;
                            v23 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_68[8]));
                        } else {
                            v28 = ((struct s_140c01100_37 *)(*(ptr_u *)&local_68[8]));
                            if (v28 == NULL) {
                                v29 = *(uint64_u *)&local_68[16];
                                if (((((uint8_t)v29 & 1) == 0) | (v29 < 2)) != 0) {
                                    v23 = NULL;
                                    continue;
                                }
                                v30 = v29 & 0xfffffffffffffffe;
                                *(uint64_u *)&local_68[16] = v30;
                                v23 = ((struct s_140007b80_0 *)(*(ptr_u *)v30));
                            } else {
                                v23 = (struct s_140c01100_36 *)v28->f0x10_64;
                            }
                            *(ptr_u *)&local_68[8] = v23;
                        }
                    } while ((uint64_t)v23 != *(uint64_u *)&local_68[24]);
                    v24 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
                    rdi = (uint64_t)local_38;
                }
                *(uint64_u *)&g_1498f85e0 = v24;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8578)));
            }
            if (*(uint32_u *)&g_1498f85a4 != -1) {
                v31 = (uint8_t)v10 | v14;
                if (((uint8_t)v9 | v13) == 0) {
                    v32 = *(ptr_u *)&g_1498f8598;
                    if (v32 != NULL) {
                        v33 = (struct class_14655d510 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v32, 16, 0);
                        if (v33 != NULL) {
                            rdi = (rdi & 0xffffffffffffff00) | 1;
                            goto L_b55;
                        }
                    }
                    v33 = (struct class_14655d510 *)sub_144f97130(16);
                    if (v33 == NULL) {
                        v34 = *(uint32_u *)&g_1498f87ec;
                        local_70 = 16;
                        local_80 = 83;
                        local_88 = 0xc52ca8ea;
                        v35 = (uint64_t)&g_146dd5b58;
                        v36 = 4;
                        v37 = 406;
                        goto L_b67;
                    }
                    rdi = 0;
                L_b55:
                    v33->vt = ((struct class_14655d510_vtbl *)((void *)&g_14655d510));
                    v33->f0x8_8 = *(uint8_t *)&local_38[8];
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v38 = *(uint32_u *)&g_1498f85a4;
                    v39 = *(uint32_u *)&g_149a43524;
                    if (v39 == *(uint32_u *)&g_149a43520) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v39 > 1 ? v39 >> 1 : 1) + v39);
                    }
                    v40 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                    *(ptr_u *)v40 = v33;
                    *(uint32_u *)(v40 + 8) = v38;
                    *(uint8_t *)(v40 + 12) = rdi;
                    v41 = *(uint32_u *)&g_149a4352c;
                    v42 = *(uint32_u *)&g_149a43520;
                    v43 = v41 + 1;
                    *(uint32_u *)&g_149a4352c = v41 + (uint64_t)-(v43 >= v42 ? v42 : 0) + 1;
                    *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v43);
                }
                if (v31 != 0) goto L_b73;
                v44 = *(ptr_u *)&g_1498f8598;
                if (v44 != NULL) {
                    v45 = (struct class_14655d510 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v44, 16, 0);
                    if (v45 != NULL) {
                        v46 = 1;
                        goto L_b63;
                    }
                }
                v45 = (struct class_14655d510 *)sub_144f97130(16);
                if (v45 == NULL) {
                    v34 = *(uint32_u *)&g_1498f87ec;
                    local_70 = 16;
                    local_80 = 83;
                    local_88 = 0xeb968b3f;
                    v35 = (uint64_t)&g_146dd5b58;
                    v36 = 4;
                    v37 = 421;
                    goto L_b67;
                }
                v46 = 0;
            L_b63:
                v45->vt = ((struct class_14655d510_vtbl *)((void *)&g_14655d510));
                v45->f0x8_8 = *(uint8_t *)&local_38[8];
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v47 = *(uint32_u *)&g_1498f85a4;
                v48 = *(uint32_u *)&g_149a4353c;
                if (v48 == *(uint32_u *)&g_149a43538) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v48 > 1 ? v48 >> 1 : 1) + v48);
                }
                v49 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                *(ptr_u *)v49 = v45;
                *(uint32_u *)(v49 + 8) = v47;
                *(uint8_t *)(v49 + 12) = v46;
                v50 = *(uint32_u *)&g_149a43544;
                v51 = *(uint32_u *)&g_149a43538;
                v52 = v50 + 1;
                *(uint32_u *)&g_149a43544 = v50 + (uint64_t)-(v52 >= v51 ? v51 : 0) + 1;
                *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v52);
                goto L_b73;
            L_b67:
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v35, v36, __noarg, v37, local_88, local_80, v34);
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
    v53 = (uint32_t)sub_1400be6e0();
    if (v53 != -1 && *(uint32_u *)&g_146c69a40 == -1) {
        sub_141d0a6c0(((struct s_1402695d0_0 *)(&g_1498f8988)), 0);
    }
    v54 = *(uint8_t *)&g_1498f9c44;
    *(uint32_u *)&g_146c69a40 = v53;
    if (v54 == 1) {
        sub_143ec67b0();
    }
    sub_143ec69d0();
    sub_143ec6a30();
    sub_143ec6cf0(0);
    return;
}
