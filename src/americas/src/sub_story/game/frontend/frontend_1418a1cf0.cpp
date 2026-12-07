#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1418a1cf0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febe0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/scene/scene_14132fc50.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/text/text_145f1a9b0.h"

uint64_t class_1466366f0::vf28(void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v5, v16, v19, v21, v23, v25, v28, v32, v35, v36, v40, v46;
    struct s_1418a1cf0_35 *v2;
    struct s_1418a1cf0_32 *v3, *v22, *v45;
    uint32_t v4, v10, v11, v12, v14, v15, v17, v37, v42;
    struct s_1407d50f0_0 *v6;
    struct s_140d07710_0 *v7;
    struct s_1418a1cf0_38 *v8;
    struct s_1418a1cf0_43 *v9;
    struct s_1418a1cf0_36 *v13;
    bool v18, v34;
    struct s_1418a1cf0_34 *v20, *v43;
    void *v24, *v29, *v31, *v44, *v47;
    struct s_1407d50f0_0 *v26;
    struct s_140d07710_0 *v27;
    struct s_1418a1cf0_41 *v30, *v33;
    struct s_140eaf680_0 *v38;
    struct s_140eaf680_1 *v39;
    struct s_140d07710_0 *v41;
    uint64_t local_d0;
    uint8_t local_c4[4];
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = *(uint64_u *)(this->f0x60_64 + 24) + 64;
    v2 = ((struct s_1418a1cf0_35 *)(*(ptr_u *)(*(uint64_u *)v1 + 288)));
    if (v2 != NULL) {
        for (;;) {
            if ((uint8_t)sub_145f1a9b0(((struct s_141af5080_35 *)(v2->f0x8_64)), a2, a3) != 0) {
                *(uint128_t *)local_b8 = 0;
                v3 = (struct s_1418a1cf0_32 *)this->f0x60_64;
                v4 = v2->f0x10_32;
                if ((v3->f0x68_8 & 1) == 0 || v3->f0x38_32 <= v4) {
                    sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v3)) + 48)), ((struct s_140d097d0_1 *)(local_b8)), v4);
                    v5 = (uint64_t)local_b8;
                } else {
                    v5 = v3->f0x40_64 + ((uint64_t)v4 << 4);
                    v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
                    if (v6 != NULL) {
                        sub_1407d50f0(v6);
                    }
                    v7 = ((struct class_146568df0 *)(*(ptr_u *)local_b8));
                    if (v7 != NULL) {
                        sub_140d07710(v7);
                    }
                }
                v8 = ((struct class_146568df0 *)(*(ptr_u *)v5));
                if (v8 != NULL) {
                    if (a4 == NULL) {
                        sub_140d07710(v8);
                        return (uint64_t)v8;
                    }
                    v9 = (struct s_1418a1cf0_43 *)v8->f0x18_64;
                    if ((v9->f0x1c_8 & 0x40) != 0) {
                        v10 = 2;
                    } else {
                        if (((uint8_t)a3 & 3) == 0) {
                            v11 = 1;
                            *(uint32_u *)a4 = v11;
                            sub_140d07710(v8);
                            return (uint64_t)v8;
                        }
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 19))(v9, 2)   == 0) {
                            v12 = 3;
                            *(uint32_u *)a4 = v12;
                            sub_140d07710(v8);
                            return (uint64_t)v8;
                        }
                        v10 = 1;
                    }
                    *(uint32_u *)a4 = v10;
                    sub_140d07710(v8);
                    return (uint64_t)v8;
                }
            }
            v2 = (struct s_1418a1cf0_35 *)v2->f0x18_64;
            if (v2 == NULL) break;
        }
    }
    v13 = ((struct s_1418a1cf0_36 *)(*(ptr_u *)(*(uint64_u *)v1 + 272)));
    if (v13 != NULL) {
        *(ptr_u *)&local_98[56] = ((char *)(a4)) + 8;
        *(uint32_u *)&local_98[20] = a3 & 0x300;
        *(uint32_u *)&local_98[28] = a3 & 0x313;
        *(uint64_u *)&local_98[48] = a3 & 0x10;
        *(ptr_u *)&local_98[32] = ((char *)(a4)) + 16;
        for (;;) {
            if (v13->f0x8_64 != 0) {
                v14 = *(uint32_u *)&local_98[20];
                v15 = *(uint64_u *)&local_98[48] + (v14 == 0 ? v14 : 768) + 3;
                *(ptr_u *)&local_b8[24] = ((char *)((void *)v13)) + 24;
                *(uint32_u *)&local_98[24] = v15;
                v16 = 0;
                v17 = 1;
                do {
                    v18 = a4 == NULL;
                    if (!v18) {
                        sub_1445ca840(((void *)(*(uint64_u *)&local_98[56])), ((struct s_140343780_0 *)(*(uint64_u *)&local_b8[24])));
                    }
                    *(uint32_u *)local_98 = 0;
                    *(uint64_u *)&local_98[8] = 0;
                    v19 = v16 << 4;
                    v20 = ((struct s_1418a1cf0_34 *)(*(ptr_u *)v1));
                    *(uint32_u *)local_b8 = *(uint32_u *)(v13->f0x0_64 + v19 + 8);
                    v21 = sub_140d07760(((struct s_1407d6180_32 *)(v20)), ((struct s_14025ea20_1 *)(local_98)), local_b8);
                    *(uint32_u *)local_c4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v21 != 0) {
                        if (*(uint32_u *)local_98 == 0) {
                            local_d0 = *(uint64_u *)&local_98[8];
                        } else {
                            v22 = (struct s_1418a1cf0_32 *)this->f0x60_64;
                            *(uint128_t *)local_b8 = 0;
                            v23 = *(uint64_u *)&local_98[8];
                            if ((v22->f0x68_8 & 1) != 0) {
                                if (v22->f0x38_32 > (uint32_t)v23) {
                                    v24 = (void *)v22->f0x40_64;
                                    v25 = (uint64_t)(uint32_t)v23 << 4;
                                    *(uint64_u *)&local_98[40] = v25;
                                    v26 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v24)) + v25)));
                                    local_d0 = (uint64_t)v24;
                                    if (v26 != NULL) {
                                        sub_1407d50f0(v26);
                                    }
                                    v27 = ((struct class_146568df0 *)(*(ptr_u *)local_b8));
                                    local_d0 = local_d0 + *(uint64_u *)&local_98[40];
                                    if (v27 == NULL) goto L_b30;
                                    sub_140d07710(v27);
                                    goto L_b30;
                                }
                            }
                            sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v22)) + 48)), ((struct s_140d097d0_1 *)(local_b8)), v23);
                            local_d0 = (uint64_t)local_b8;
                        L_b30:
                            v28 = *(uint64_u *)local_d0;
                            local_d0 = v28;
                            if (v28 != 0) {
                                sub_140d07710(((struct class_146568df0 *)(local_d0)));
                            }
                        }
                        if (local_d0 != 0) {
                            v29 = (void *)local_d0;
                            if ((((uint32_t (*)(FD_ANYARGS))VCALL(v29, 2))(v29)   & 0xff00) == 512 && (*(uint32_u *)(*(uint64_u *)(local_d0 + 24) + 28) & *(uint32_u *)&local_98[24]) == *(uint32_u *)&local_98[28]) {
                                if ((uint32_t)sub_140b83810(((void *)((*(uint64_u *)(v13->f0x0_64 + v19) & 0xfffffffffffffffc) + 12)), a2) == 0) {
                                    if (a4 == NULL) goto L_b42;
                                } else {
                                    v30 = (struct s_1418a1cf0_41 *)local_d0;
                                    v31 = (void *)v30->f0x18_64;
                                    v32 = sub_140b83810(((void *)(VCALL(v31, 1)(v31))), a2);
                                    v33 = (struct s_1418a1cf0_41 *)local_c0;
                                    v34 = (uint32_t)v32 != 0;
                                    *(uint32_u *)local_c4 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v34;
                                    local_c0 = (uint32_t)v32 == 0 ? (uint64_t)v30 : (uint64_t)v33;
                                    if (v18 || v34) goto L_b43;
                                }
                                v35 = *(uint64_u *)*(uint64_u *)&local_b8[24] & 0xfffffffffffffffc;
                                v36 = *(uint64_u *)v35 & 0x7fffffffffffffff;
                                if (v36 < 14) {
                                    v37 = 4;
                                } else if ((uint32_t)sub_140b83810(((void *)(v35 + v36 - 2)), ((void *)("gfxfontlib.swf"))) == 0) {
                                    v37 = 5;
                                } else {
                                    v37 = 4;
                                }
                                v38 = ((struct s_140343780_0 *)(*(ptr_u *)&local_98[32]));
                                v39 = ((struct s_140343780_0 *)(*(ptr_u *)&local_b8[24]));
                                *(uint32_u *)a4 = v37;
                                sub_140eaf680(v38, v39);
                            L_b42:
                                v40 = local_d0;
                                *(uint32_u *)local_c4 = 0;
                                local_c0 = v40;
                            }
                        }
                    }
                L_b43:
                    if (*(uint32_u *)local_98 == 0) {
                        v41 = ((struct class_146568df0 *)(*(ptr_u *)&local_98[8]));
                        if (v41 != NULL) {
                            sub_140d07710(v41);
                        }
                    }
                    if (*(uint8_t *)local_c4 == 0) {
                        return local_c0;
                    }
                    v16 = v17;
                    v17 = v17 + 1;
                } while (v13->f0x8_64 > v16);
            }
            v13 = (struct s_1418a1cf0_36 *)v13->f0x28_64;
            if (v13 == NULL) break;
        }
    }
    v8 = (struct s_1418a1cf0_38 *)this->vt->vf27(this, a2);
    if (v8 != NULL) {
        if ((((uint32_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8)   & 0xff00) == 512 && (v42 = a3 & 0x300, ((uint32_t)((a3 & 0x10) + (uint64_t)(v42 != 0 ? 768 : v42) + 3) & *(uint32_u *)(v8->f0x18_64 + 28)) == (a3 & 0x313))) {
            if (a4 != NULL) {
                *(uint32_u *)a4 = 6;
            }
            return (uint64_t)v8;
        }
    } else {
        v43 = ((struct s_1418a1cf0_34 *)(*(ptr_u *)v1));
        if ((v43->f0xd0_8 & 8) != 0 && v43->f0x110_64 != 0) {
            v44 = (void *)(this->f0x60_64 + 144);
            sub_14515adb0(((struct s_140004b40_0 *)(v44)));
            v45 = (struct s_1418a1cf0_32 *)this->f0x60_64;
            if (v45->f0x80_64 != 0) {
                v46 = 0;
                do {
                    v47 = *(ptr_u *)(v45->f0x78_64 + (v46 << 3));
                    if (v47 == NULL) goto continue_b64;
                    v8 = (struct s_1418a1cf0_38 *)VCALL(v47, 28)(v47, a2, a3, a4);
                    if (v8 != NULL) {
                        sub_14515ada0(((struct s_140004b40_0 *)(v44)));
                        return (uint64_t)v8;
                    }
                    v45 = (struct s_1418a1cf0_32 *)this->f0x60_64;
                continue_b64:
                    v46 = v46 + 1;
                } while (v46 < v45->f0x80_64);
            }
            sub_14515ada0(((struct s_140004b40_0 *)(v44)));
        }
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    return 0;
}
