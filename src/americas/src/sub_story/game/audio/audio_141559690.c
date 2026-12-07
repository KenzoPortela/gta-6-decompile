#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141559690.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d047e0.h"
#include "americas/src/sub_story/game/control/control_140d04820.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d46f70.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_144d88970.h"
#include "americas/src/sub_story/game/control/control_144d89790.h"
#include "americas/src/sub_story/game/control/control_144d897b0.h"
#include "americas/src/sub_story/game/control/control_144d897d0.h"
#include "americas/src/sub_story/game/control/control_144d897e0.h"
#include "americas/src/sub_story/game/control/control_144d89800.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

void sub_141559690(struct s_141559690_0 *a1, struct s_141559690_1 *a2)
{
    struct s_141559690_32 *v1;
    uint32_t v2, v6, v7;
    void *v3;
    struct s_1405960e0_1 *v4;
    uint64_t v5, v8;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint32_t local_38;

    v1 = (struct s_141559690_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x6a_8 & 0x10) != 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 1) {
        sub_1415597f0((void *)v1 + ((uint64_t)v1->f0x6d_8 << 2), (void *)a1 + 32); return;
    }
    if (v2 != 3) {
        if (v2 != 2) {
            return;
        }
        v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 == NULL) {
            v4 = *(ptr_u *)(v3 + 8);
        }
        sub_1405960e0(&local_38, ((uint8_t)(uint64_t)v4 & 1) == 0 ? (uint64_t)v4 : (uint64_t)v4 - 1);
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        local_5c = 0;
        sub_1411feaf0(a2, (void *)a1 + 56, &local_38, local_58, &local_5c, 0, 0, 1);
        if (a2->f0xb8_8 == 1) {
            sub_14571e570(a2);
            v5 = a1->f0x10_64 + 136;
            *(uint16_u *)v5 = *(uint16_u *)v5 | 0x20;
        }
        v6 = *(uint32_u *)local_58;
        if ((v6 & 0x1e) > 9) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(local_58);
            } else {
                sub_145282af0(local_58);
            }
        }
        v7 = local_38;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(&local_38);
            } else {
                sub_145282af0(&local_38);
            }
        }
    } else {
        v8 = a1->f0x58_64;
        if (v8 != 0) {
            ((fn_t)v8)(a1, a2); return;
        }
    }
    return;
}

void sub_1415597f0(struct s_1415597f0_0 *a1, struct s_1415597f0_1 *a2)
{
    struct s_1415597f0_32 *v1, *v3, *v4, *v8, *v14, *v25;
    bool v2, v5;
    int32_t v6;
    uint32_t v7, v26, v27, v28, v31;
    void *v9, *v13, *v24;
    struct s_1415597f0_37 *v10;
    struct s_1415597f0_34 *v11, *v16;
    struct s_1415597f0_33 *v12, *v17, *v20, *v22, *v32, *v34;
    struct s_1415597f0_41 *v15;
    uint64_t v18, v19, v21, v29, v33;
    struct s_1415597f0_35 *v23;
    struct s_1415597f0_39 *v30;
    uint8_t local_b1[1];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_70;
    uint32_t local_50;

    v1 = (struct s_1415597f0_32 *)a1->f0x10_64;
    v2 = v1 != NULL;
    if (v2) {
        v3 = v1;
    } else {
        v3 = (struct s_1415597f0_32 *)a1->f0x8_64;
    }
    v4 = (struct s_1415597f0_32 *)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1);
    local_a8 = (uint64_t)v4;
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
    }
    v6 = a2->f0x0_32;
    if (v6 != 2) {
        if (v6 > 511) {
            if (v6 != 512) {
                if (v6 != 262144) {
                    v7 = v6 + -16777231;
                    if (v7 > 7) {
                        sub_140ea94a0(&local_a8);
                        return;
                    }
                    switch ((uint64_t)v7) {
                    case 0:
                        if (!v2) {
                            v1 = (struct s_1415597f0_32 *)a1->f0x8_64;
                        }
                        v8 = (struct s_1415597f0_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
                        if (v8 != NULL) {
                            v9 = (void *)(*(uint64_u *)(a1->f0x18_64 + 32) + 648);
                            if ((uint8_t)sub_1402bf7b0(v8->f0x48_64, *(uint64_u *)v9, 0) != 0) {
                                if (*(uint8_t *)(sub_140d047b0(a1) + 184) == 0) {
                                    sub_140d047a0(v8->f0x40_64, &local_a0, v9, 1);
                                    v10 = (struct s_1415597f0_37 *)local_a0;
                                    if (v10->f0x50_64 != (uint64_t)v8) {
                                        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
                                        sub_140d05770((void *)v10 + 80);
                                        v10->f0x50_64 = (uint64_t)v8;
                                    }
                                    sub_140d05540(v8, v10, a1->f0x18_64);
                                    sub_140d055a0(&local_a0);
                                }
                            }
                        }
                        if ((uint8_t)sub_140d05220(a1) != 0) {
                            if (*(uint8_t *)(sub_140d047b0(a1) + 184) == 0) {
                                v11 = *(ptr_u *)(a1->f0x18_64 + 32);
                                sub_140d047e0(v11, &local_a0, (void *)v11 + 656);
                                VCALL(a1, 18)(a1, local_a0, 0);
                                sub_140d055a0(&local_a0);
                            }
                        }
                        break;
                    case 1:
                        v12 = (struct s_1415597f0_33 *)a1->f0x18_64;
                        v13 = (void *)(v12->f0x20_64 + 664);
                        v12->f0x2c_32 = 0;
                        if (!v2) {
                            v1 = (struct s_1415597f0_32 *)a1->f0x8_64;
                        }
                        v14 = (struct s_1415597f0_32 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
                        if (v14 != NULL) {
                            if ((uint8_t)sub_1402bf7b0(v14->f0x48_64, *(uint64_u *)v13, 0) != 0) {
                                if (*(uint8_t *)(sub_140d047b0(a1) + 184) == 0) {
                                    sub_140d047a0(v14->f0x40_64, &local_a0, v13, 1);
                                    v15 = (struct s_1415597f0_41 *)local_a0;
                                    if (v15->f0x50_64 != (uint64_t)v14) {
                                        v14->f0x8_32 = (v14->f0x8_32 + 1) & 0x8fffffff;
                                        sub_140d05770((void *)v15 + 80);
                                        v15->f0x50_64 = (uint64_t)v14;
                                    }
                                    sub_140d05540(v14, v15, a1->f0x18_64);
                                    sub_140d055a0(&local_a0);
                                }
                            }
                        }
                        if ((a1->f0x30_8 & 1) != 0) {
                            if (*(uint8_t *)(sub_140d047b0(a1) + 184) == 0) {
                                v16 = *(ptr_u *)(a1->f0x18_64 + 32);
                                sub_140d047e0(v16, &local_a0, (void *)v16 + 672);
                                VCALL(a1, 18)(a1, local_a0, 0);
                                sub_140d055a0(&local_a0);
                            }
                        }
                        v17 = (struct s_1415597f0_33 *)a1->f0x18_64;
                        VCALL(v17, 77)(v17);
                        break;
                    case 2:
                        if (!v5) {
                            v18 = sub_144d897d0(v4->f0x48_64);
                            goto L_b65;
                        }
                        break;
                    case 3:
                        if (!v5) {
                            v18 = sub_144d897e0(v4->f0x48_64);
                            goto L_b65;
                        }
                        break;
                    case 4:
                        if (!v5) {
                            if ((uint8_t)sub_144d89800(v4->f0x48_64) != 0) {
                                v18 = sub_140d05220(a1);
                                goto L_b65;
                            }
                        }
                        break;
                    case 5:
                        if (!v5) {
                            sub_144d88970(v4, a2, a1->f0x18_64);
                        }
                        break;
                    case 6:
                        if (!v5) {
                            if ((uint8_t)sub_144d89790(v4->f0x48_64) != 0) {
                                v19 = 696;
                                v20 = (struct s_1415597f0_33 *)a1->f0x18_64;
                                sub_141559d50(v4, v19 + v20->f0x20_64, v4, v20);
                            }
                        }
                        break;
                    case 7:
                        if (!v5) {
                            if ((uint8_t)sub_144d897b0(v4->f0x48_64) != 0) {
                                v21 = 704;
                                v22 = (struct s_1415597f0_33 *)a1->f0x18_64;
                                sub_141559d50(v4, v21 + v22->f0x20_64, v4, v22);
                            }
                        }
                        break;
                    default:
                        __unreachable();
                    }
                } else {
                    sub_140ebacd0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
                }
            } else {
                if ((*(uint8_t *)(a1->f0x18_64 + 136) & 1) == 0) {
                    sub_140ea94a0(&local_a8);
                    return;
                }
                sub_140ebb720(a1);
                if ((*(uint8_t *)(a1->f0x18_64 + 136) & 2) != 0) {
                    sub_140ea94a0(&local_a8);
                    return;
                }
                if (sub_140d46f70(a1) == 0) {
                    sub_140ea94a0(&local_a8);
                    return;
                }
                sub_140ea99f0(a1->f0x18_64, &local_b0);
                v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 136);
                v24 = (void *)sub_140d46f70(a1);
                v25 = (struct s_1415597f0_32 *)a1->f0x10_64;
                if (v25 == NULL) {
                    v25 = (struct s_1415597f0_32 *)a1->f0x8_64;
                }
                sub_1405960e0(&local_50, ((uint8_t)(uint64_t)v25 & 1) == 0 ? (uint64_t)v25 : (uint64_t)v25 - 1);
                sub_140ea9340(&local_70, &local_b0);
                sub_140ea93a0(&local_a0, v23->f0x1d8_64, &local_70);
                VCALL(v24, 3)(v24, local_b1, &local_a0, &local_50);
                v26 = local_90;
                if ((v26 & 0x1e) >= 10) {
                    if ((v26 >> 9) & 1) {
                        sub_141a1bbd0(&local_90);
                    } else {
                        sub_145282af0(&local_90);
                    }
                }
                sub_140a86af0(local_98);
                v27 = local_70;
                if ((v27 & 0x1e) >= 10) {
                    if ((v27 >> 9) & 1) {
                        sub_141a1bbd0(&local_70);
                    } else {
                        sub_145282af0(&local_70);
                    }
                }
                v28 = local_50;
                if ((v28 & 0x1e) >= 10) {
                    if ((v28 >> 9) & 1) {
                        sub_141a1bbd0(&local_50);
                    } else {
                        sub_145282af0(&local_50);
                    }
                }
                if (v23->f0xb8_8 == 1) {
                    sub_14571e570(v23);
                    v29 = *(uint64_u *)(a1->f0x18_64 + 56) + 136;
                    *(uint16_u *)v29 = *(uint16_u *)v29 | 0x20;
                }
                v30 = (struct s_1415597f0_39 *)local_b0;
                v31 = v30->f0x18_32;
                v30->f0x18_32 = v31 - 1;
                if (v31 == 1) {
                    sub_140d0a190(v30, __noarg);
                }
            }
        } else if (v6 == 1) {
            v32 = (struct s_1415597f0_33 *)a1->f0x18_64;
            VCALL(v32, 75)(v32);
        }
    } else if (!v5) {
        if ((uint8_t)sub_141559d40(v4->f0x48_64) != 0) {
            v33 = 688;
            v34 = (struct s_1415597f0_33 *)a1->f0x18_64;
            sub_141559d50(v4, v33 + v34->f0x20_64, v4, v34);
        }
    }
    sub_140ea94a0(&local_a8);
    return;
L_b65:
    if ((uint8_t)v18 == 0) {
        sub_140ea94a0(&local_a8);
        return;
    }
    sub_144d88970(v4, a2, a1->f0x18_64);
    sub_140ea94a0(&local_a8);
    return;
}

int8_t sub_141559d40(struct s_141559d40_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x10_8 & 1;
}

void sub_141559d50(struct s_141559d50_0 *a1, void *a2, struct s_141559d50_2 *a3, struct s_141559d50_3 *a4)
{
    struct s_141559d50_32 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    struct s_141559d50_33 *v4;
    uint64_t v5;
    uint64_t local_30;

    if (a1->f0x48_64 == 0) {
        return;
    }
    v1 = (struct s_141559d50_32 *)a1->f0x40_64;
    if (v1->f0xb8_8 == 1) {
        sub_140433170(&local_30);
        v2 = (struct s_14503e5c0_0 *)local_30;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
            sub_140433170(&local_30);
            v3 = (struct s_14503e5c0_0 *)local_30;
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
        }
    } else {
        sub_140d04820(&local_30, v1, a2, 0);
        v4 = (struct s_141559d50_33 *)local_30;
        if (v4->f0x50_64 != (uint64_t)a3) {
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v4 + 80);
            v4->f0x50_64 = (uint64_t)a3;
        }
        if (v4->f0x48_64 != (uint64_t)a3) {
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v4 + 72);
            v4->f0x48_64 = (uint64_t)a3;
        }
        v5 = sub_140d05cf0(a1, v4, 0);
        if (a4 != NULL && (uint8_t)v5 == 0) {
            a4->f0x88_8 = a4->f0x88_8 | 0x20;
        }
        sub_140d055a0(&local_30);
    }
    return;
}
