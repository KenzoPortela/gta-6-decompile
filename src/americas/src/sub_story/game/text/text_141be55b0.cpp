#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be55b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a080c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127550.h"
#include "americas/src/sub_story/game/audio/audio_1411dbb40.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

int32_t class_14663e450::sub_141be55b0(struct s_14041fc70_0 *a2, void *a3)
{
    uint32_t v1, v2, v8, v14, v16, v17, v25, v31, v39, v43, v45, v52, v53, v54, v55, v57, v58, v59, v60;
    struct class_14663da30 *v3;
    uint64_t v4, v6, v9, v11, v20, v24, v26, v28, v29, v32, v33, v34, v37, v41, v49;
    void *v5, *v19, *v22, *v27, *v36, *v48;
    struct s_1405960e0_1 *v7;
    struct s_141be55b0_32 *v10, *v44, *v51;
    bool v12, v35;
    uint8_t v13, v15, v18, v21;
    struct s_141be55b0_33 *v23;
    struct s_1405960e0_1 *v30;
    struct s_141be55b0_34 *v38;
    struct s_141be55b0_35 *v40;
    struct s_141be55b0_38 *v42;
    struct s_141be55b0_36 *v46;
    struct s_141be55b0_37 *v47;
    struct s_1405960e0_1 *v50;
    struct s_141be55b0_39 *v56;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[24];
    uint8_t local_118[16];
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_60[8];

    if (a3 == NULL) {
        v1 = 0;
    } else {
        this->vt->vf4(this);
        v2 = a2->f0x0_32;
        if ((v2 & 0x1e) > 9) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(a2);
            } else {
                sub_145282af0(a2);
            }
        }
        a2->f0x0_8 = a2->f0x0_8 & 0xe0;
        *(uint32_u *)local_138 = 0;
        *(uint64_u *)&local_138[8] = 0;
        v3 = ((struct class_14663da30 *)(*(ptr_u *)(this->f0x10_64 + 88)));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = ((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2);
            v6 = VCALL(v5, 5)(v5);
            v4 = v6 == 0 ? v6 : v6 - 72;
        }
        v7 = ((struct class_14663e700 *)(*(ptr_u *)(v4 + 16)));
        if (v7 == NULL) {
            v7 = ((struct class_14663e700 *)(*(ptr_u *)(v4 + 8)));
        }
        sub_1405960e0(((struct s_14041fc70_0 *)(&local_c8)), ((struct class_14663e700 *)(((uint8_t)(uint64_t)v7 & 1) == 0 ? (uint64_t)v7 : (uint64_t)v7 - 1)));
        sub_145490090(((struct s_14041fc70_0 *)(local_138)), ((struct s_140d5fa90_0 *)(&local_c8)));
        v8 = local_c8;
        if ((v8 & 0x1e) >= 10) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
            }
        }
        *(ptr_u *)local_98 = a3;
        *(uint64_u *)&local_98[8] = strlen(a3);
        sub_1411dbb40(((struct s_140a869e0_0 *)(&local_c8)), ((struct s_1402bc1e0_32 *)(this->f0x88_64)), ((struct s_140045f20_0 *)(local_98)));
        *(uint64_u *)&local_88[8] = 0;
        *(uint32_u *)local_88 = 0;
        *(uint128_t *)local_98 = 0;
        v9 = ((uint64_t)(sub_141126cc0(((void *)(this->f0x88_64)), ((struct s_141126ad0_1 *)(&local_c8)), ((struct s_1402bfcf0_34 *)(*(uint64_u *)(v4 + 40))))));
        v10 = (struct s_141be55b0_32 *)this->f0x88_64;
        sub_141127550(((struct s_1405961f0_0 *)(local_98)), v10, ((struct s_140045f20_0 *)(((char *)((void *)v10)) + 232)), ((uint64_t)(&local_c8)), v9);
        if ((*(uint8_t *)local_88 & 0x1f) != 0) {
            v11 = *(uint64_u *)local_98;
            v12 = v11 < 2;
            if (v11 != 2 && (v12 & (uint8_t)v11) == 0) {
                *(uint32_u *)local_f8 = 0;
                local_f0 = 0;
                sub_140596160(local_98, local_118, ((void *)(this->f0x88_64)), ((struct s_140dc9340_0 *)(local_f8)), 0);
                v13 = *(uint8_t *)local_118;
                v1 = ((uint64_t)local_118 & 0xffffffffffffff00) | v13;
                if (v13 == 1) {
                    sub_140596110(a2, ((struct s_140057970_32 *)(local_f8)));
                }
                v14 = *(uint32_u *)local_f8;
                if ((v14 & 0x1e) < 10) goto L_b99;
                if ((v14 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
                    goto L_b99;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
                goto L_b99;
            }
        }
        v15 = *(uint8_t *)a3;
        if (v15 == 115) {
            v16 = (uint32_t)strncmp(((char *)(a3)) + 1, ((void *)("tage")), 4);
            v17 = (uint64_t)(v16 == 0) * 5;
            v18 = v16 != 0;
        } else {
            v18 = 1;
            if (v15 == 114) {
                if (*(uint8_t *)(((char *)(a3)) + 1) != 111 || *(uint8_t *)(((char *)(a3)) + 2) != 111) {
                    v17 = 0;
                } else {
                    v17 = (uint32_t)(*(uint8_t *)(((char *)(a3)) + 3) == 116) << 2;
                }
            } else if (v15 != 95) {
                v17 = 0;
            } else {
                v19 = ((char *)(a3)) + 1;
                if ((uint32_t)strncmp(v19, ((void *)("root")), 4) == 0) {
                    v17 = 5;
                } else {
                    v17 = (uint32_t)strncmp(v19, ((void *)("level0")), 6) != 0 ? (uint32_t)0 : 7;
                }
            }
        }
        v20 = v17;
        local_148 = (uint64_t)a2;
        v21 = *(uint8_t *)(((char *)(a3)) + v20);
        if (v21 != 0) {
            if (v21 != 46) goto L_b47;
            v20 = v17 + 1;
        }
        a3 = ((char *)(a3)) + v20;
        if (v18 != 0) {
            v22 = (void *)(*(uint64_u *)(v4 + 24) + 216);
            v23 = (struct s_141be55b0_33 *)sub_140d3da50(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)("root1")), 5, 0);
            *(ptr_u *)local_f8 = v23;
            v23->f0x18_32 = v23->f0x18_32 + 1;
            v24 = ((uint64_t)(sub_140ea9920(((struct s_140ea9920_0 *)(v22)), local_f8)));
            v25 = v23->f0x18_32;
            v23->f0x18_32 = v25 - 1;
            if (v25 == 1) {
                sub_140d0a190(v23, __noarg);
            }
            if (v24 == 0) {
                v1 = 0;
                goto L_b99;
            }
            if ((*(uint8_t *)(v24 + 107) & 2) == 0) {
                v1 = 0;
                goto L_b99;
            }
            v26 = *(uint8_t *)(v24 + 109);
            v27 = (void *)(v24 + (v26 << 2));
            v28 = VCALL(v27, 5)(v27, v26);
            v29 = v28 == 0 ? v28 : v28 - 72;
            v30 = ((struct class_14663e700 *)(*(ptr_u *)(v29 + 16)));
            if (v30 == NULL) {
                v30 = ((struct class_14663e700 *)(*(ptr_u *)(v29 + 8)));
            }
            sub_1405960e0(((struct s_14041fc70_0 *)(local_f8)), ((struct class_14663e700 *)(((uint8_t)(uint64_t)v30 & 1) == 0 ? (uint64_t)v30 : (uint64_t)v30 - 1)));
            sub_145490090(((struct s_14041fc70_0 *)(local_138)), ((struct s_140d5fa90_0 *)(local_f8)));
            v31 = *(uint32_u *)local_f8;
            if ((v31 & 0x1e) >= 10) {
                if ((v31 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
                }
            }
        }
    L_b47:
        v32 = strlen(a3);
        if (v32 == 0) {
            sub_145490090(((struct s_14041fc70_0 *)(local_148)), ((struct s_140d5fa90_0 *)(local_138)));
            v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        } else {
            do {
                sub_140a080c0(a3, v32, ((struct s_140045f20_0 *)(local_f8)), 46);
                v33 = local_f0;
                v34 = v32 < v33 ? v32 : v33;
                v35 = v32 > v33;
                v36 = ((char *)(a3)) + v34;
                if (*(uint8_t *)v36 == 46) {
                    v37 = v35;
                } else {
                    v37 = 0;
                }
                v38 = (struct s_141be55b0_34 *)sub_140ea9560(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)(*(uint64_u *)local_f8)), v33);
                local_140 = (uint64_t)v38;
                v38->f0x18_32 = v38->f0x18_32 + 1;
                sub_140ea9340(((struct s_140ea9340_0 *)(local_118)), &local_140);
                sub_140ea93a0(((struct s_140a869e0_0 *)(local_f8)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(this->f0x88_64 + 472))), ((struct s_14041fc70_0 *)(local_118)));
                v39 = *(uint32_u *)local_118;
                if ((v39 & 0x1e) >= 10) {
                    if ((v39 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_118)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_118)));
                    }
                }
                v40 = ((struct s_141be55b0_35 *)(*(ptr_u *)&local_138[16]));
                *(uint32_u *)local_118 = 0;
                *(uint64_u *)&local_118[8] = 0;
                v41 = v32 - v34;
                v32 = v41 - v37;
                if (v40 == NULL) {
                    v42 = (struct s_141be55b0_38 *)local_148;
                    v43 = v42->f0x0_32;
                    if ((v43 & 0x1e) > 9) {
                        if ((v43 >> 9) & 1) {
                            v42 = (struct s_141be55b0_38 *)local_148;
                            sub_141a1bbd0(v42);
                        } else {
                            v42 = (struct s_141be55b0_38 *)local_148;
                            sub_145282af0(v42);
                        }
                    }
                    v42->f0x0_8 = v42->f0x0_8 & 0xe0;
                    v44 = (struct s_141be55b0_32 *)this->f0x88_64;
                    if (v44->f0xb8_8 != 1) {
                        v45 = 1;
                    } else {
                        sub_14571e570(v44);
                        v45 = 1;
                    }
                } else {
                    VCALL(v40, 4)(v40, local_60, local_f8, local_118);
                    if (*(uint8_t *)local_60 == 0) {
                        v46 = (struct s_141be55b0_36 *)v40->f0x28_64;
                        if (v46->f0x90_32 - 31 <= 4 && (v46->f0x88_8 & 0x20) == 0) {
                            v47 = (struct s_141be55b0_37 *)v40->f0x88_64;
                            if (!((v47->f0x6a_16 >> 9) & 1)) {
                                v47 = NULL;
                            }
                            v48 = ((char *)((void *)v47)) + ((uint64_t)v47->f0x6d_8 << 2);
                            v49 = VCALL(v48, 5)(v48);
                            sub_140ea98a0(((void *)(*(uint64_u *)((v49 == 0 ? v49 : v49 - 72) + 24))), local_60, &local_140);
                            v50 = ((struct class_14663e700 *)(*(ptr_u *)local_60));
                            sub_140ea94a0(local_60);
                            if (v50 == NULL) {
                                v51 = (struct s_141be55b0_32 *)this->f0x88_64;
                                if (v51->f0xb8_8 == 1) {
                                    sub_14571e570(v51);
                                }
                                v45 = 1;
                                goto L_b80;
                            }
                            sub_1405960e0(((struct s_14041fc70_0 *)(local_60)), v50);
                            sub_145490090(((struct s_14041fc70_0 *)(local_118)), ((struct s_140d5fa90_0 *)(local_60)));
                            v52 = *(uint32_u *)local_60;
                            if ((v52 & 0x1e) >= 10) {
                                if ((v52 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                                }
                            }
                        }
                    }
                    sub_145490090(((struct s_14041fc70_0 *)(local_138)), ((struct s_140d5fa90_0 *)(local_118)));
                    if (v41 == v37) {
                        v45 = 0;
                    } else {
                        v53 = *(uint32_u *)local_138;
                        if ((v53 & 0x1f) == 12) {
                            v45 = 0;
                        } else {
                            if ((v53 & 0x1e) >= 10) {
                                if ((v53 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
                                }
                            }
                            *(uint32_u *)local_138 = (*(uint32_u *)local_138 & 0xffffffe0) | 0xc;
                            *(uint64_u *)&local_138[16] = 0;
                            v45 = 5;
                        }
                    }
                }
            L_b80:
                v54 = *(uint32_u *)local_118;
                if ((v54 & 0x1e) >= 10) {
                    if ((v54 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_118)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_118)));
                    }
                }
                v55 = local_e8;
                if ((v55 & 0x1e) >= 10) {
                    if ((v55 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
                    }
                }
                sub_140a86af0(&local_f0);
                v56 = (struct s_141be55b0_39 *)local_140;
                v57 = v56->f0x18_32;
                v56->f0x18_32 = v57 - 1;
                if (v57 == 1) {
                    sub_140d0a190(v56, __noarg);
                }
                if (v45 == 0) goto continue_141be5ca6;
                if (v45 != 5) {
                    v1 = 0;
                    goto L_b99;
                }
                sub_145490090(((struct s_14041fc70_0 *)(local_148)), ((struct s_140d5fa90_0 *)(local_138)));
                v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                goto L_b99;
            continue_141be5ca6:
                a3 = ((char *)(v36)) + v37;
            } while (v41 != v37);
            sub_145490090(((struct s_14041fc70_0 *)(local_148)), ((struct s_140d5fa90_0 *)(local_138)));
            v1 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    L_b99:
        v58 = *(uint32_u *)local_88;
        if ((v58 & 0x1e) >= 10) {
            if ((v58 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v59 = local_b8;
        if ((v59 & 0x1e) >= 10) {
            if ((v59 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_b8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_b8)));
            }
        }
        sub_140a86af0(local_c0);
        v60 = *(uint32_u *)local_138;
        if ((v60 & 0x1e) >= 10) {
            if ((v60 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
            }
        }
    }
    return v1;
}
