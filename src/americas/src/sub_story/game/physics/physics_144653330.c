#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144653330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/physics/physics_14124c930.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a70270.h"
#include "americas/src/sub_story/game/network/network_141a702d0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_14399fe40.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/task/ai_145925d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dc80.h"

int32_t sub_144653330(struct class_146660100 *a1, struct s_144653330_1 *a2, uint32_t a3)
{
    struct s_144653330_32 *v1;
    uint32_t v2, v13, v21, v23, v27, v28, v31, v36, v38, v39, v41, v43, v46;
    struct s_145925d80_0 *v3;
    int32_t v4, v6, v9, v15, v18, v35, v40;
    uint64_t v5, v7, v10, v11, v14, v16, v19, v20, v24, v32, v34, v37, v42, v48;
    struct s_144653330_36 *v8;
    void *v12, *v29, *v30;
    struct s_144653330_33 *v17;
    int8_t v22;
    struct s_144653330_37 *v25;
    uint8_t v26;
    struct s_144653330_38 *v33;
    struct s_144653330_34 *v44;
    struct s_144653330_35 *v45;
    struct s_144653330_39 *v47;
    uint8_t local_158[304];

    v1 = (struct s_144653330_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_141a702d0(a1) != 0) {
            return 0;
        }
        sub_141a70270(a1);
        v3 = (struct s_145925d80_0 *)sub_14124c930(a2->f0x9c_32);
        if (v3 != NULL) {
            sub_14399fea0(v3);
        }
        v4 = a1->f0x68_32;
        if (v4 != 0) {
            if (a1->f0x20_64 != 0) {
                if ((uint8_t)sub_1453e5f20(a1, a3) == 0) {
                    if ((uint8_t)sub_1418a6a00(a1->f0x5c0_64, ((uint64_t)a3 & 0xffffffffffffff00) | a1->f0xa86_8) != 0) {
                        sub_145b6dc80(a1);
                        return 0;
                    }
                    if (a3 != 132) {
                        if (v4 < 1) {
                            return 0;
                        }
                        v5 = (uint64_t)(uint32_t)v4 + 1;
                        v6 = 0;
                        do {
                            v7 = *(uint64_u *)((void *)a1 + (v5 << 3) + 16);
                            if (v7 != 0) {
                                *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 40) = v7;
                                v6 = v6 + 1;
                            }
                            v5 = v5 - 1;
                        } while (v5 > 1);
                        if (v6 == 0) {
                            return 0;
                        }
                        for (;;) {
                            v8 = *(ptr_u *)(local_158 + ((int64_t)v6 << 3) + 32);
                            if ((v8->f0xd0_32 & 0x7ff) == 133) break;
                            v9 = v8->f0x68_32;
                            v6 = v6 - 1;
                            if (v9 < 1) goto continue_b53;
                            v10 = (int64_t)v9 + 1;
                            do {
                                v11 = *(uint64_u *)((void *)v8 + (v10 << 3) + 16);
                                if (v11 != 0) {
                                    *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 40) = v11;
                                    v6 = v6 + 1;
                                }
                                v10 = v10 - 1;
                            } while (v10 > 1);
                        continue_b53:
                            if (v6 == 0) {
                                return 0;
                            }
                        }
                        v12 = (void *)v8 + 2400;
                        v13 = 1;
                    } else {
                        if (v4 < 1) {
                            return 0;
                        }
                        v14 = (uint64_t)(uint32_t)v4 + 1;
                        v15 = 0;
                        do {
                            v16 = *(uint64_u *)((void *)a1 + (v14 << 3) + 16);
                            if (v16 != 0) {
                                *(uint64_u *)(local_158 + ((int64_t)v15 << 3) + 40) = v16;
                                v15 = v15 + 1;
                            }
                            v14 = v14 - 1;
                        } while (v14 > 1);
                        if (v15 == 0) {
                            return 0;
                        }
                        for (;;) {
                            v17 = *(ptr_u *)(local_158 + ((int64_t)v15 << 3) + 32);
                            if ((v17->f0xd0_32 & 0x7ff) == 132) break;
                            v18 = v17->f0x68_32;
                            v15 = v15 - 1;
                            if (v18 < 1) goto continue_b28;
                            v19 = (int64_t)v18 + 1;
                            do {
                                v20 = *(uint64_u *)((void *)v17 + (v19 << 3) + 16);
                                if (v20 != 0) {
                                    *(uint64_u *)(local_158 + ((int64_t)v15 << 3) + 40) = v20;
                                    v15 = v15 + 1;
                                }
                                v19 = v19 - 1;
                            } while (v19 > 1);
                        continue_b28:
                            if (v15 == 0) {
                                return 0;
                            }
                        }
                        v12 = (void *)v17 + 2312;
                        v13 = 128;
                    }
                    if ((*(uint32_u *)v12 & v13) == 0) {
                        return 0;
                    }
                    sub_141a70400(a1, a2);
                    return 0;
                }
            }
        }
        v21 = v1->f0x14_32;
        if ((int8_t)v21 < 0) {
            v22 = v21;
        } else if ((uint8_t)sub_1415b8a60(a1) == 0) {
            v23 = a1->f0x1a0_32;
            v24 = (uint64_t)v23 & 0x1ffff;
            if (v24 != 0x1ffff) {
                v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                if (v25 == NULL) {
                    v26 = 0;
                } else {
                    v27 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    if (((v27 >> 17) & 0x3ff) != v23 >> 22) {
                        v26 = 0;
                    } else {
                        v28 = v25->f0x30_32;
                        if ((v27 & v28) != v28) {
                            v26 = 0;
                        } else {
                            v29 = (void *)v25->f0x0_64;
                            if (v29 == NULL) {
                                v26 = 0;
                            } else {
                                v30 = v29 + (uint32_t)v24 * v25->f0x8_32;
                                if (*(uint8_t *)(v30 + 48) != 3) {
                                    v26 = 0;
                                } else {
                                    v31 = *(uint32_u *)(v30 + 156);
                                    v32 = sub_144f988c0(v31);
                                    v33 = (struct s_144653330_38 *)sub_144da10f0(v31);
                                    if (v33 == NULL) {
                                        v26 = v32;
                                    } else {
                                        v34 = v33->f0x190_64;
                                        if ((v34 >> 46) & 1) {
                                            v35 = v33->f0x188_32;
                                            if (v35 < 1) {
                                                v36 = 0xffffffff;
                                            } else {
                                                v37 = 0;
                                                for (;;) {
                                                    v38 = *(uint32_u *)((void *)v33 + (v37 << 2) + 288);
                                                    if ((v38 & 0xffff0000) == 0x16e0000) {
                                                        v36 = v38;
                                                        break;
                                                    }
                                                    v37 = v37 + 1;
                                                    if ((uint64_t)v35 == v37) {
                                                        v36 = 0xffffffff;
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            v36 = 0xffffffff;
                                        }
                                        if ((int16_t)v34 > -1) {
                                            v39 = 0xffffffff;
                                            v26 = ((v39 & v36) != -1) | (uint8_t)v32;
                                        } else {
                                            v40 = v33->f0x188_32;
                                            if (v40 < 1) {
                                                v41 = 0xffffffff;
                                            } else {
                                                v42 = 0;
                                                for (;;) {
                                                    v43 = *(uint32_u *)((void *)v33 + (v42 << 2) + 288);
                                                    if ((v43 & 0xffff0000) == 0xcf0000) {
                                                        v41 = v43;
                                                        break;
                                                    }
                                                    v42 = v42 + 1;
                                                    if ((uint64_t)v40 == v42) {
                                                        v41 = 0xffffffff;
                                                        break;
                                                    }
                                                }
                                            }
                                            v26 = ((v41 & v36) != -1) | (uint8_t)v32;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                v26 = 0;
            }
            v44 = (struct s_144653330_34 *)sub_144ef65c0(a2->f0x20_64, a2->f0x9c_32, 0, 0, 1);
            if (v44 != NULL) {
                v45 = (struct s_144653330_35 *)v44->f0x10_64;
                v46 = v45->f0x350_32;
                if ((int16_t)v46 > -1) {
                    if (((v46 & 0x1000000) | (v45->f0x34c_32 & 0x20000000)) == 0) {
                        if (v44->f0x118_16 != 0) {
                            v47 = *(ptr_u *)v44->f0x110_64;
                            if (v47 != NULL && (*(uint32_u *)(v47->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b34;
                        }
                        if ((!((v45->f0x358_32 >> 28) & 1) | v26) != 0) {
                            v22 = v21;
                            goto L_b35;
                        }
                        v48 = 6;
                        sub_141a71850(a1, v48);
                        return 0;
                    }
                }
            }
        L_b34:
            if (v26 == 0) {
                v48 = 6;
                sub_141a71850(a1, v48);
                return 0;
            }
            v22 = v21;
        } else {
            if ((uint8_t)sub_1418a6a00(a1->f0x5c0_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa86_8) != 0) {
                sub_145b6dc80(a1);
                return 0;
            }
            if ((uint8_t)sub_140a468c0(a1, a2) != 0) {
                v48 = 6;
                sub_141a71850(a1, v48);
                return 0;
            }
            v22 = v1->f0x14_32;
        }
    L_b35:
        if (v22 < 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 8;
        } else if ((a1->f0xa87_8 & 0x20) != 0) {
            v48 = 12;
            sub_141a71850(a1, v48);
            return 0;
        }
        v48 = 16;
        sub_141a71850(a1, v48);
        v2 = 0;
    }
    return v2;
}
