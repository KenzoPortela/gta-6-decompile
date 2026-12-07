#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141ab6190.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/stats/stats_141ab6bc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void sub_141ab6190(uint64_t a1, struct s_141ab6190_1 *a2, struct s_141126550_0 *a3, struct s_140ea9f40_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v15, v20, v29, v38, v46, v50;
    struct s_141ab6190_33 *v2, *v48;
    uint32_t v3, v6, v8, v14, v16, v17, v23, v24, v27, v31, v32, v35, v40, v41, v44, v47, v51, v52, v53,
        v55;
    int64_t v4;
    struct s_141ab6190_34 *v5;
    struct s_141ab6190_35 *v7;
    struct s_141ab6190_45 *v9;
    struct s_141ab6190_38 *v10;
    struct s_141ab6190_40 *v11;
    struct s_141ab6190_42 *v12;
    void *v13, *v18, *v19, *v22, *v25, *v26, *v33, *v34, *v42, *v43;
    struct s_141ab6190_44 *v21;
    struct class_14663bde0 *v28;
    struct s_141ab6190_49 *v30;
    struct class_14663bde0 *v36;
    struct s_141ab6190_46 *v37;
    struct s_141ab6190_47 *v39;
    struct class_14663bde0 *v45;
    struct s_141ab6190_36 *v49;
    struct s_141ab6190_37 *v54;
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[56];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_64 + 536;
    v2 = *(ptr_u *)v1;
    *(ptr_u *)local_c0 = (void *)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141126550(a3, local_98, local_c0);
    if (*(uint8_t *)local_98 == 1) {
        v3 = a5;
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        if (v3 == 0) {
            v4 = 0x7fffffff;
        } else {
            v5 = (struct s_141ab6190_34 *)a6;
            v6 = v5->f0x0_32 & 0x1f;
            if (v6 != 10) {
                if (v6 != 0) {
                    if (v6 != 12) {
                        sub_145490090(local_98, v5);
                    } else if (v5->f0x10_64 != 0) {
                        sub_145490090(local_98, v5);
                    }
                }
            } else {
                v7 = (struct s_141ab6190_35 *)v5->f0x10_64;
                if (v7->f0x8_64 + 128 != (uint64_t)v7) {
                    sub_145490090(local_98, v5);
                }
            }
            if (v3 != 1) {
                v8 = v5->f0x20_32 & 0x1f;
                if (v8 == 0) {
                    v4 = 0x7fffffff;
                } else {
                    if (v8 == 10) {
                        v9 = (struct s_141ab6190_45 *)v5->f0x30_64;
                        if (v9->f0x8_64 + 128 == (uint64_t)v9) {
                            v4 = 0x7fffffff;
                            goto L_b6;
                        }
                    } else if (v8 == 12 && v5->f0x30_64 == 0) {
                        v4 = 0x7fffffff;
                        goto L_b6;
                    }
                    sub_140d3f3e0((void *)v5 + 32, local_a8, local_e0);
                    if (*(uint8_t *)local_a8 != 1) goto L_b12;
                    v4 = f64_to_i64_trunc(*(double_u *)local_e0);
                }
            } else {
                v4 = 0x7fffffff;
            }
        }
    L_b6:
        if ((*(uint32_u *)local_98 & 0x1f) == 12) {
            if ((uint8_t)sub_145b19b70(a2, local_98, "RegExp", a2->f0x1c8_64) != 0) {
                v10 = *(ptr_u *)&local_98[16];
                *(ptr_u *)local_a8 = v10;
                if (v10 != NULL) {
                    v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
                }
                v11 = *(ptr_u *)(v10->f0x28_64 + 152);
                v12 = *(ptr_u *)(v11->f0x10_64 + 536);
                v13 = (void *)v12 + 72;
                local_58 = (uint64_t)v13;
                v12->f0x60_32 = v12->f0x60_32 + 1;
                *(ptr_u *)&local_98[32] = v13;
                sub_144d19f10(v11);
                v14 = v12->f0x68_32;
                *(ptr_u *)&local_98[40] = v12;
                *(uint32_u *)&local_a8[12] = v14;
                if (v14 == 0) {
                    sub_1412c7770(local_98, &local_58);
                } else {
                    sub_1412aee80(*(uint64_u *)(a2->f0x248_64 + 208), &local_48);
                    v15 = local_48;
                    *(uint64_u *)local_e0 = 0;
                    *(uint64_u *)&local_c0[8] = v15;
                    local_60 = v15;
                    sub_144d19f60(local_e0);
                    if (*(uint64_u *)local_e0 == 0) {
                        v16 = 0;
                        v17 = 0;
                    } else {
                        sub_140d05770(local_e0);
                        if ((uint32_t)v4 == 0) {
                            local_ec = 1;
                            v17 = 0;
                            goto L_b45;
                        }
                        v18 = *(ptr_u *)local_c0;
                        v19 = *(ptr_u *)v18;
                        *(ptr_u *)&local_98[48] = v18;
                        sub_141725730(&local_e8, v19, 0xffffffff);
                        v20 = local_e8 & 0xfffffffffffffffc;
                        v21 = (struct s_141ab6190_44 *)sub_140ea9560(*(uint64_u *)v1, v20 + 12, *(uint64_u *)v20 & 0x7fffffffffffffff);
                        local_b0 = (uint64_t)v21;
                        v21->f0x18_32 = v21->f0x18_32 + 1;
                        sub_140ea9340(local_e0, &local_b0);
                        v22 = (void *)(*(uint64_u *)&local_c0[8] + 64);
                        sub_141496e10(v22, local_e0);
                        v23 = *(uint32_u *)local_e0;
                        if ((v23 & 0x1e) >= 10) {
                            if ((v23 >> 9) & 1) {
                                sub_141a1bbd0(local_e0);
                            } else {
                                sub_145282af0(local_e0);
                            }
                        }
                        v24 = v21->f0x18_32;
                        v21->f0x18_32 = v24 - 1;
                        if (v24 == 1) {
                            sub_140d0a190(v21, __noarg);
                        }
                        v25 = (void *)(local_e8 & 0xfffffffffffffffc);
                        v26 = v25 + 8;
                        v27 = atomic_add32((uint64_t)v26, 0xffffffff);
                        if (v27 == 1) {
                            v28 = *(ptr_u *)&g_14abcc310;
                            v28->vt->vf12__purecall(v28, v25);
                        }
                        *(uint64_u *)local_e0 = 0;
                        sub_144d19f60(local_e0);
                        if (*(uint64_u *)local_e0 == 0) {
                            v16 = 1;
                            v17 = 0xffffffff;
                        } else {
                            local_ec = v4 + 1;
                            v16 = 1;
                            do {
                                sub_140d05770(local_e0);
                                if ((uint32_t)v4 == v16) {
                                    v17 = 0xffffffff;
                                    goto L_b45;
                                }
                                sub_141725730(&local_e8, *(uint64_u *)*(uint64_u *)&local_98[48] + 0xffffffff, 0);
                                v29 = local_e8 & 0xfffffffffffffffc;
                                v30 = (struct s_141ab6190_49 *)sub_140ea9560(*(uint64_u *)v1, v29 + 12, *(uint64_u *)v29 & 0x7fffffffffffffff);
                                local_b0 = (uint64_t)v30;
                                v30->f0x18_32 = v30->f0x18_32 + 1;
                                sub_140ea9340(local_e0, &local_b0);
                                sub_141496e10(v22, local_e0);
                                v31 = *(uint32_u *)local_e0;
                                if ((v31 & 0x1e) >= 10) {
                                    if ((v31 >> 9) & 1) {
                                        sub_141a1bbd0(local_e0);
                                    } else {
                                        sub_145282af0(local_e0);
                                    }
                                }
                                v32 = v30->f0x18_32;
                                v30->f0x18_32 = v32 - 1;
                                if (v32 == 1) {
                                    sub_140d0a190(v30, __noarg);
                                }
                                v33 = (void *)(local_e8 & 0xfffffffffffffffc);
                                v34 = v33 + 8;
                                v35 = atomic_add32((uint64_t)v34, 0xffffffff);
                                if (v35 == 1) {
                                    v36 = *(ptr_u *)&g_14abcc310;
                                    v36->vt->vf12__purecall(v36, v33);
                                }
                                *(uint64_u *)local_e0 = 0;
                                sub_144d19f60(local_e0);
                                v16 = v16 + 1;
                            } while (*(uint64_u *)local_e0 != 0);
                            v17 = 0xffffffff;
                        }
                    }
                    sub_140d05770(local_e0);
                    local_ec = v16;
                L_b45:
                    if (local_ec < (uint32_t)v4) {
                        v37 = *(ptr_u *)local_c0;
                        sub_141725730(&local_e8, v17 + v37->f0x0_64, v37->f0x20_32 - v17);
                        v38 = local_e8 & 0xfffffffffffffffc;
                        v39 = (struct s_141ab6190_47 *)sub_140ea9560(*(uint64_u *)v1, v38 + 12, *(uint64_u *)v38 & 0x7fffffffffffffff);
                        local_b0 = (uint64_t)v39;
                        v39->f0x18_32 = v39->f0x18_32 + 1;
                        sub_140ea9340(local_e0, &local_b0);
                        sub_141496e10(*(uint64_u *)&local_c0[8] + 64, local_e0);
                        v40 = *(uint32_u *)local_e0;
                        if ((v40 & 0x1e) >= 10) {
                            if ((v40 >> 9) & 1) {
                                sub_141a1bbd0(local_e0);
                            } else {
                                sub_145282af0(local_e0);
                            }
                        }
                        v41 = v39->f0x18_32;
                        v39->f0x18_32 = v41 - 1;
                        if (v41 == 1) {
                            sub_140d0a190(v39, __noarg);
                        }
                        v42 = (void *)(local_e8 & 0xfffffffffffffffc);
                        v43 = v42 + 8;
                        v44 = atomic_add32((uint64_t)v43, 0xffffffff);
                        if (v44 == 1) {
                            v45 = *(ptr_u *)&g_14abcc310;
                            v45->vt->vf12__purecall(v45, v42);
                        }
                    }
                    sub_140ea9f40(a4, *(uint64_u *)&local_c0[8]);
                    sub_1417f3cb0(&local_60);
                }
                v46 = *(uint64_u *)&local_98[40] + 96;
                v47 = *(uint32_u *)v46;
                *(uint32_u *)v46 = v47 - 1;
                if (v47 == 1) {
                    sub_140d0a190(*(uint64_u *)&local_98[32], __noarg);
                }
                sub_1445dbb40(local_a8);
                if (*(uint32_u *)&local_a8[12] != 0) goto L_b12;
            }
        }
        v48 = *(ptr_u *)v1;
        *(ptr_u *)local_a8 = (void *)v48 + 72;
        v48->f0x60_32 = v48->f0x60_32 + 1;
        sub_141126550(local_98, local_e0, local_a8);
        v49 = *(ptr_u *)local_a8;
        if (*(uint8_t *)local_e0 == 1) {
            sub_141ab6840(&local_50, a2, local_c0, v49->f0x0_64, (uint32_t)v4);
            v50 = local_50;
            *(uint32_u *)local_e0 = 0;
            *(uint64_u *)&local_e0[8] = 0;
            sub_140d04cd0(local_e0, v50);
            sub_145490090(a4, local_e0);
            v51 = *(uint32_u *)local_e0;
            if ((v51 & 0x1e) >= 10) {
                if ((v51 >> 9) & 1) {
                    sub_141a1bbd0(local_e0);
                } else {
                    sub_145282af0(local_e0);
                }
            }
        }
        v52 = v49->f0x18_32;
        v49->f0x18_32 = v52 - 1;
        if (v52 == 1) {
            sub_140d0a190(v49, __noarg);
        }
    L_b12:
        v53 = *(uint32_u *)local_98;
        if ((v53 & 0x1e) >= 10) {
            if ((v53 >> 9) & 1) {
                sub_141a1bbd0(local_98);
            } else {
                sub_145282af0(local_98);
            }
        }
    }
    v54 = *(ptr_u *)local_c0;
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_140d0a190(v54, __noarg);
    }
    return;
}

void sub_141ab6840(void *a1, struct s_141ab6840_1 *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_141ab6840_33 *v1;
    void *v2, *v4, *v9, *v11, *v17, *v22, *v23, *v26, *v28;
    uint64_t v3, v7, v16, v18;
    uint32_t v5, v10, v12, v14, v15, v20, v21, v24, v27, v29, v31;
    bool v6;
    struct s_141ab6840_34 *v8;
    struct s_141ab6840_36 *v13;
    struct s_141ab6840_35 *v19;
    struct class_14663bde0 *v25;
    struct s_141ab6840_37 *v30;
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[40];

    sub_1412aee80(*(uint64_u *)(a2->f0x248_64 + 208), a1);
    v1 = *(ptr_u *)a3;
    v2 = (void *)v1->f0x0_64;
    *(ptr_u *)local_80 = v2;
    if (a4 != NULL) {
        if (*(uint8_t *)a4 != 0) {
            *(uint64_u *)&local_80[8] = 0;
            *(ptr_u *)&local_68[32] = v2;
            for (;;) {
                local_70 = (uint64_t)a4;
                v3 = 0;
                v4 = v2;
                for (;;) {
                    v5 = (uint32_t)sub_140d42820(local_80);
                    v6 = v5 == 0;
                    if (v6) {
                        *(uint64_u *)local_80 = *(uint64_u *)local_80 - 1;
                        if ((uint32_t)sub_140d42820(&local_70) != 0) {
                            if ((uint32_t)*(uint64_u *)&local_80[8] >= a5) {
                                return;
                            }
                            v7 = (uint64_t)&local_88;
                            v8 = (struct s_141ab6840_34 *)a2->f0x10_64;
                            v9 = *(ptr_u *)a1;
                            v4 = *(ptr_u *)&local_68[32];
                            v2 = NULL;
                            goto L_b37;
                        }
                    } else {
                        v10 = (uint32_t)sub_140d42820(&local_70);
                        if (v10 != 0) goto continue_141ab6a17;
                    }
                    local_70 = local_70 - 1;
                    if ((uint32_t)*(uint64_u *)&local_80[8] >= a5) {
                        return;
                    }
                    v11 = *(ptr_u *)a1;
                    sub_144d19f80(&local_88, *(uint64_u *)(a2->f0x10_64 + 536), *(uint64_u *)&local_68[32], v2);
                    sub_140ea9340(local_68, &local_88);
                    sub_141496e10(v11 + 64, local_68);
                    v12 = *(uint32_u *)local_68;
                    if ((v12 & 0x1e) >= 10) {
                        if ((v12 >> 9) & 1) {
                            sub_141a1bbd0(local_68);
                        } else {
                            sub_145282af0(local_68);
                        }
                    }
                    v13 = (struct s_141ab6840_36 *)local_88;
                    v14 = v13->f0x18_32;
                    v13->f0x18_32 = v14 - 1;
                    if (v14 == 1) {
                        sub_140d0a190(v13, __noarg);
                    }
                    v15 = *(uint64_u *)&local_80[8];
                    *(ptr_u *)local_80 = v4;
                    *(uint64_u *)&local_80[8] = v15 + 1;
                    if (!v6) {
                        *(ptr_u *)&local_68[32] = v4;
                        v2 = v4;
                        break;
                    }
                    if ((uint32_t)*(uint64_u *)&local_80[8] >= a5) {
                        return;
                    }
                    v7 = (uint64_t)&local_88;
                    v8 = (struct s_141ab6840_34 *)a2->f0x10_64;
                    v9 = *(ptr_u *)a1;
                    goto L_b37;
                continue_141ab6a17:
                    v4 = *(ptr_u *)local_80;
                    v3 = v3 == 0 ? (uint64_t)v4 : v3;
                    if (v5 != v10) {
                        *(uint64_u *)local_80 = v3;
                        v2 = (void *)v3;
                        break;
                    }
                }
            }
        }
        if (v1->f0x20_32 != 0) {
            sub_140ebb920(&local_70);
            for (;;) {
                v16 = sub_140d42820(local_80);
                if ((uint32_t)v16 == 0) break;
                sub_14087f1a0(&local_70);
                sub_141ab6bc0(&local_70, (uint32_t)v16);
                v17 = *(ptr_u *)a1;
                v18 = local_70 & 0xfffffffffffffffc;
                v19 = (struct s_141ab6840_35 *)sub_140ea9560(*(uint64_u *)(a2->f0x10_64 + 536), v18 + 12, *(uint64_u *)v18 & 0x7fffffffffffffff);
                local_88 = (uint64_t)v19;
                v19->f0x18_32 = v19->f0x18_32 + 1;
                sub_140ea9340(local_68, &local_88);
                sub_141496e10(v17 + 64, local_68);
                v20 = *(uint32_u *)local_68;
                if ((v20 & 0x1e) >= 10) {
                    if ((v20 >> 9) & 1) {
                        sub_141a1bbd0(local_68);
                    } else {
                        sub_145282af0(local_68);
                    }
                }
                v21 = v19->f0x18_32;
                v19->f0x18_32 = v21 - 1;
                if (v21 == 1) {
                    sub_140d0a190(v19, __noarg);
                }
            }
            v22 = (void *)(local_70 & 0xfffffffffffffffc);
            v23 = v22 + 8;
            v24 = atomic_add32((uint64_t)v23, 0xffffffff);
            if (v24 != 1) {
                return;
            }
            v25 = *(ptr_u *)&g_14abcc310;
            v25->vt->vf12__purecall(v25, v22);
            return;
        }
    }
    v26 = *(ptr_u *)a1;
    sub_140ea9340(local_68, a3);
    sub_141496e10(v26 + 64, local_68);
    v27 = *(uint32_u *)local_68;
    if ((v27 & 0x1e) < 10) {
        return;
    }
    if ((v27 >> 9) & 1) {
        sub_141a1bbd0(local_68);
        return;
    }
    sub_145282af0(local_68);
    return;
L_b37:
    v28 = v9 + 64;
    sub_144d19f80(v7, v8->f0x218_64, v4, v2);
    sub_140ea9340(local_68, v7);
    sub_141496e10(v28, local_68);
    v29 = *(uint32_u *)local_68;
    if ((v29 & 0x1e) >= 10) {
        if ((v29 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v30 = (struct s_141ab6840_37 *)local_88;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 != 1) {
        return;
    }
    sub_140d0a190(v30, __noarg);
    return;
}
