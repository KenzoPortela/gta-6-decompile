#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d88d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405daee0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/system/system_145eb1420.h"

int32_t class_1461dcdf0::vf9()
{
    uint8_t v1;
    int32_t v2, v8;
    uint64_t v3, v9, v10;
    void *v4, *v15;
    float v5, v7;
    uint128_t v6;
    uint32_t v11, v13, v14;
    struct s_140d88d30_32 *v12;
    struct s_140d88d30_33 *v16;

    sub_140d890a0(this);
    this->sub_140d88f00();
    this->f0xbea0_32 = 0;
    v1 = (uint8_t)sub_140d88f50(((char *)((void *)this)) + 0xd200);
    this->f0xd20e_8 = v1;
    if (v1 != 0) {
        v2 = this->f0xd200_32;
        v3 = (uint32_t)(~(v2 >> 31) & v2);
    } else if (this->f0xd20c_8 != 1) {
        v3 = 0;
    } else {
        v4 = ((char *)((void *)this)) + 0xbc48;
        this->f0xbea0_32 = *(uint32_u *)&g_1475962c4;
        v5 = (float)(int64_t)(uint64_t)this->f0xcca0_32;
        v6 = sub_144d9ff70(((struct s_140004c80_0 *)(v4)), insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_1404caea0(0x2c9c4e99) + v5), 0, 32));
        v7 = as_f32((uint32_t)v6) * this->f0xbea0_f32;
        this->f0xbea0_f32 = v7;
        if (v7 >= *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb694_8 << 2) + 0xb688)) {
            v3 = 3;
        } else if (v7 >= *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb684_8 << 2) + 0xb678)) {
            v3 = 2;
        } else if (v7 > *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb674_8 << 2) + 0xb668)) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (this->f0xd210_8 != 1) {
            return sub_1405daf30(this, v3, this->f0xbea0_32);
        }
        v8 = this->f0xcca0_32;
        if (v8 != 0) {
            v9 = ((int64_t)v8 << 2) + ((int64_t)v8 << 4);
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(((char *)((void *)this)) + v10 + 0xc520);
                if (v11 != 0x1ffff) {
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) == 0) {
                        if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                            v15 = (void *)v12->f0x0_64;
                            if (v15 != NULL) {
                                v16 = (struct s_140d88d30_33 *)sub_145eb1420(((struct s_14018aa50_32 *)(((char *)(v15)) + v13 * v12->f0x8_32)));
                                if (v16 != NULL) {
                                    v16->f0x74_8 = v16->f0x74_8 & 0xf8;
                                }
                            }
                        }
                    }
                }
                v10 = v10 + 20;
                if (v9 == v10) break;
            }
        }
        sub_1404cb0f0(this);
        this->f0xd210_8 = 0;
        this->f0xd20c_8 = 0;
        v3 = (uint32_t)v3;
    }
    return sub_1405daf30(this, v3, this->f0xbea0_32);
}

void class_1461dcdf0::sub_140d88f00()
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_140d88ff0();
    this->f0xb010_64 = v1;
    if (v1 != 0) {
        return;
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this);
    if (v2 > 2) {
        v3 = (void *)&g_1475963a8;
    } else {
        v3 = *(ptr_u *)(g_1461e00d0 + ((uint64_t)v2 << 3));
    }
    this->f0xb010_64 = *(uint64_u *)v3;
    return;
}

int32_t sub_140d88f50(void *a1)
{
    struct s_140d88f50_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint8_t v5, v8;
    struct s_140d88f50_33 *v6;
    struct s_140d88f50_34 *v7;

    v1 = (struct s_140d88f50_32 *)sub_140260900(0, 12, 0xffffffff);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x180_32;
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v2 = 0;
        do {
            v6 = ((struct s_140d88f50_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3))));
            if (v6 == NULL) goto continue_b8;
            v7 = (struct s_140d88f50_34 *)v6->f0xe0_64;
            if (v7 != NULL && (v7->f0x1_32 & 0x30) == 16) {
                v8 = v7->f0x25_8;
                v5 = v8 > v5 ? (uint32_t)v8 : (uint32_t)v5;
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v3 != v4);
        if (((uint8_t)v2 & 1) != 0) {
            *(uint32_u *)a1 = v5;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_140d88ff0(void)
{
    struct s_140d88ff0_32 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v4;
    struct s_140d88ff0_33 *v6;
    struct s_140d88ff0_34 *v7;
    struct s_144dd3550_0 *v9;
    uint32_t local_2c;

    v1 = (struct s_140d88ff0_32 *)sub_140260900(0, 12, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x180_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = v2;
        do {
            v6 = ((struct s_140d88ff0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3))));
            if (v6 == NULL) goto continue_b8;
            v7 = (struct s_140d88ff0_34 *)v6->f0xe0_64;
            if (v7 != NULL && v3 == 0) {
                v8 = v7->f0x27_32;
                v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v8)), &local_2c);
                v3 = ((uint64_t)(sub_144dd3550(v9, local_2c, 165)));
                v5 = v1->f0x180_32;
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    return v3;
}

void sub_140d890a0(struct class_1461dcdf0 *a1)
{
    uint32_t v1;
    struct s_140d890a0_32 *v2;
    int32_t v3, v12, v21, v30, v39, v47, v54, v61, v68, v75;
    void *v4, *v13, *v22, *v31, *v40;
    int64_t v5, v6, v8, v10, v14, v15, v17, v19, v23, v24, v26, v28, v32, v33, v35, v37, v41, v42, v44,
        v46, v48, v49, v51, v53, v55, v56, v58, v60, v62, v63, v65, v67, v69, v70, v72, v74, v76, v77,
        v79, v81;
    struct s_140d890a0_33 *v7, *v9;
    struct s_140d890a0_34 *v11;
    struct s_140d890a0_35 *v16, *v18;
    struct s_140d890a0_36 *v20;
    struct s_140d890a0_37 *v25, *v27;
    struct s_140d890a0_38 *v29;
    struct s_140d890a0_39 *v34, *v36;
    struct s_140d890a0_40 *v38;
    struct s_140d890a0_41 *v43, *v45;
    struct s_140d890a0_42 *v50, *v52;
    struct s_140d890a0_43 *v57, *v59;
    struct s_140d890a0_44 *v64, *v66;
    struct s_140d890a0_45 *v71, *v73;
    struct s_140d890a0_46 *v78, *v80;

    if ((uint8_t)sub_145254c50(0) != 0) {
        a1->f0xd211_8 = 1;
        v1 = *(uint32_u *)&g_14aa31a7c;
        v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596370));
        if (v2 != NULL) {
            v3 = a1->f0xb108_32;
            if (v3 >= 1) {
                v4 = ((char *)((void *)a1)) + 0xb018;
                v5 = v3;
                v6 = (uint32_t)v3;
                v7 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v3 * 12 + 0xb018));
                for (;;) {
                    v8 = v5 - 1;
                    if (v2->f0xc_32 + *(uint32_u *)(((char *)(v4)) + v5 * 12 - 8) >= v1) goto continue_b19;
                    if (v5 >= (int32_t)v6) {
                        v6 = (uint32_t)v6 - 1;
                    } else {
                        v9 = v7;
                        v10 = v8;
                        do {
                            v10 = v10 + 1;
                            *(uint32_u *)(((char *)((void *)v9)) - 4) = v9->f0x8_32;
                            *(uint64_u *)(((char *)((void *)v9)) - 12) = v9->f0x0_64;
                            v6 = (int64_t)(int32_t)a1->f0xb108_32 - 1;
                            v9 = ((struct s_14001b020_1 *)(((char *)((void *)v9)) + 12));
                        } while (v10 < v6);
                    }
                    a1->f0xb108_32 = v6;
                continue_b19:
                    if (v5 > 1) {
                        v5 = v8;
                        v7 = ((struct s_14001b020_1 *)(((char *)((void *)v7)) - 12));
                    } else {
                        break;
                    }
                }
            }
        }
        v11 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596378));
        if (v11 != NULL) {
            v12 = a1->f0xb1fc_32;
            if (v12 >= 1) {
                v13 = ((char *)((void *)a1)) + 0xb10c;
                v14 = v12;
                v15 = (uint32_t)v12;
                v16 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v12 * 12 + 0xb10c));
                for (;;) {
                    v17 = v14 - 1;
                    if (v11->f0xc_32 + *(uint32_u *)(((char *)(v13)) + v14 * 12 - 8) >= v1) goto continue_b30;
                    if (v14 >= (int32_t)v15) {
                        v15 = (uint32_t)v15 - 1;
                    } else {
                        v18 = v16;
                        v19 = v17;
                        do {
                            v19 = v19 + 1;
                            *(uint32_u *)(((char *)((void *)v18)) - 4) = v18->f0x8_32;
                            *(uint64_u *)(((char *)((void *)v18)) - 12) = v18->f0x0_64;
                            v15 = (int64_t)(int32_t)a1->f0xb1fc_32 - 1;
                            v18 = ((struct s_14001b020_1 *)(((char *)((void *)v18)) + 12));
                        } while (v19 < v15);
                    }
                    a1->f0xb1fc_32 = v15;
                continue_b30:
                    if (v14 > 1) {
                        v14 = v17;
                        v16 = ((struct s_14001b020_1 *)(((char *)((void *)v16)) - 12));
                    } else {
                        break;
                    }
                }
            }
        }
        v20 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596380));
        if (v20 != NULL) {
            v21 = a1->f0xb2f0_32;
            if (v21 >= 1) {
                v22 = ((char *)((void *)a1)) + 0xb200;
                v23 = v21;
                v24 = (uint32_t)v21;
                v25 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v21 * 12 + 0xb200));
                for (;;) {
                    v26 = v23 - 1;
                    if (v20->f0xc_32 + *(uint32_u *)(((char *)(v22)) + v23 * 12 - 8) >= v1) goto continue_b41;
                    if (v23 >= (int32_t)v24) {
                        v24 = (uint32_t)v24 - 1;
                    } else {
                        v27 = v25;
                        v28 = v26;
                        do {
                            v28 = v28 + 1;
                            *(uint32_u *)(((char *)((void *)v27)) - 4) = v27->f0x8_32;
                            *(uint64_u *)(((char *)((void *)v27)) - 12) = v27->f0x0_64;
                            v24 = (int64_t)(int32_t)a1->f0xb2f0_32 - 1;
                            v27 = ((struct s_14001b020_1 *)(((char *)((void *)v27)) + 12));
                        } while (v28 < v24);
                    }
                    a1->f0xb2f0_32 = v24;
                continue_b41:
                    if (v23 > 1) {
                        v23 = v26;
                        v25 = ((struct s_14001b020_1 *)(((char *)((void *)v25)) - 12));
                    } else {
                        break;
                    }
                }
            }
        }
        v29 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596388));
        if (v29 != NULL) {
            v30 = a1->f0xb3e4_32;
            if (v30 >= 1) {
                v31 = ((char *)((void *)a1)) + 0xb2f4;
                v32 = v30;
                v33 = (uint32_t)v30;
                v34 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v30 * 12 + 0xb2f4));
                for (;;) {
                    v35 = v32 - 1;
                    if (v29->f0xc_32 + *(uint32_u *)(((char *)(v31)) + v32 * 12 - 8) >= v1) goto continue_b52;
                    if (v32 >= (int32_t)v33) {
                        v33 = (uint32_t)v33 - 1;
                    } else {
                        v36 = v34;
                        v37 = v35;
                        do {
                            v37 = v37 + 1;
                            *(uint32_u *)(((char *)((void *)v36)) - 4) = v36->f0x8_32;
                            *(uint64_u *)(((char *)((void *)v36)) - 12) = v36->f0x0_64;
                            v33 = (int64_t)(int32_t)a1->f0xb3e4_32 - 1;
                            v36 = ((struct s_14001b020_1 *)(((char *)((void *)v36)) + 12));
                        } while (v37 < v33);
                    }
                    a1->f0xb3e4_32 = v33;
                continue_b52:
                    if (v32 > 1) {
                        v32 = v35;
                        v34 = ((struct s_14001b020_1 *)(((char *)((void *)v34)) - 12));
                    } else {
                        break;
                    }
                }
            }
        }
        v38 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147596390));
        if (v38 == NULL) {
            return;
        }
        v39 = a1->f0xb4d8_32;
        if (v39 < 1) {
            return;
        }
        v40 = ((char *)((void *)a1)) + 0xb3e8;
        v41 = v39;
        v42 = (uint32_t)v39;
        v43 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v39 * 12 + 0xb3e8));
        for (;;) {
            v44 = v41 - 1;
            if (v38->f0xc_32 + *(uint32_u *)(((char *)(v40)) + v41 * 12 - 8) >= v1) goto continue_b63;
            if (v41 >= (int32_t)v42) {
                v42 = (uint32_t)v42 - 1;
            } else {
                v45 = v43;
                v46 = v44;
                do {
                    v46 = v46 + 1;
                    *(uint32_u *)(((char *)((void *)v45)) - 4) = v45->f0x8_32;
                    *(uint64_u *)(((char *)((void *)v45)) - 12) = v45->f0x0_64;
                    v42 = (int64_t)(int32_t)a1->f0xb4d8_32 - 1;
                    v45 = ((struct s_14001b020_1 *)(((char *)((void *)v45)) + 12));
                } while (v46 < v42);
            }
            a1->f0xb4d8_32 = v42;
        continue_b63:
            if (v41 > 1) {
                v41 = v44;
                v43 = ((struct s_14001b020_1 *)(((char *)((void *)v43)) - 12));
            } else {
                break;
            }
        }
    } else {
        if (a1->f0xd211_8 != 1) {
            return;
        }
        v47 = a1->f0xb108_32;
        if (v47 > 0) {
            v48 = v47;
            v49 = (uint32_t)v47;
            v50 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v47 * 12 + 0xb018));
            for (;;) {
                v51 = v48 - 1;
                if ((int32_t)v49 <= (int32_t)v48) {
                    v49 = (uint32_t)v49 - 1;
                } else {
                    v52 = v50;
                    v53 = v51;
                    do {
                        v53 = v53 + 1;
                        *(uint32_u *)(((char *)((void *)v52)) - 4) = v52->f0x8_32;
                        *(uint64_u *)(((char *)((void *)v52)) - 12) = v52->f0x0_64;
                        v49 = (int64_t)(int32_t)a1->f0xb108_32 - 1;
                        v52 = ((struct s_14001b020_1 *)(((char *)((void *)v52)) + 12));
                    } while (v53 < v49);
                }
                v50 = ((struct s_14001b020_1 *)(((char *)((void *)v50)) - 12));
                a1->f0xb108_32 = v49;
                if ((int32_t)v48 < 2) break;
                v48 = v51;
            }
        }
        v54 = a1->f0xb1fc_32;
        if (v54 > 0) {
            v55 = v54;
            v56 = (uint32_t)v54;
            v57 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v54 * 12 + 0xb10c));
            for (;;) {
                v58 = v55 - 1;
                if ((int32_t)v56 <= (int32_t)v55) {
                    v56 = (uint32_t)v56 - 1;
                } else {
                    v59 = v57;
                    v60 = v58;
                    do {
                        v60 = v60 + 1;
                        *(uint32_u *)(((char *)((void *)v59)) - 4) = v59->f0x8_32;
                        *(uint64_u *)(((char *)((void *)v59)) - 12) = v59->f0x0_64;
                        v56 = (int64_t)(int32_t)a1->f0xb1fc_32 - 1;
                        v59 = ((struct s_14001b020_1 *)(((char *)((void *)v59)) + 12));
                    } while (v60 < v56);
                }
                v57 = ((struct s_14001b020_1 *)(((char *)((void *)v57)) - 12));
                a1->f0xb1fc_32 = v56;
                if ((int32_t)v55 < 2) break;
                v55 = v58;
            }
        }
        v61 = a1->f0xb2f0_32;
        if (v61 > 0) {
            v62 = v61;
            v63 = (uint32_t)v61;
            v64 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v61 * 12 + 0xb200));
            for (;;) {
                v65 = v62 - 1;
                if ((int32_t)v63 <= (int32_t)v62) {
                    v63 = (uint32_t)v63 - 1;
                } else {
                    v66 = v64;
                    v67 = v65;
                    do {
                        v67 = v67 + 1;
                        *(uint32_u *)(((char *)((void *)v66)) - 4) = v66->f0x8_32;
                        *(uint64_u *)(((char *)((void *)v66)) - 12) = v66->f0x0_64;
                        v63 = (int64_t)(int32_t)a1->f0xb2f0_32 - 1;
                        v66 = ((struct s_14001b020_1 *)(((char *)((void *)v66)) + 12));
                    } while (v67 < v63);
                }
                v64 = ((struct s_14001b020_1 *)(((char *)((void *)v64)) - 12));
                a1->f0xb2f0_32 = v63;
                if ((int32_t)v62 < 2) break;
                v62 = v65;
            }
        }
        v68 = a1->f0xb3e4_32;
        if (v68 > 0) {
            v69 = v68;
            v70 = (uint32_t)v68;
            v71 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v68 * 12 + 0xb2f4));
            for (;;) {
                v72 = v69 - 1;
                if ((int32_t)v70 <= (int32_t)v69) {
                    v70 = (uint32_t)v70 - 1;
                } else {
                    v73 = v71;
                    v74 = v72;
                    do {
                        v74 = v74 + 1;
                        *(uint32_u *)(((char *)((void *)v73)) - 4) = v73->f0x8_32;
                        *(uint64_u *)(((char *)((void *)v73)) - 12) = v73->f0x0_64;
                        v70 = (int64_t)(int32_t)a1->f0xb3e4_32 - 1;
                        v73 = ((struct s_14001b020_1 *)(((char *)((void *)v73)) + 12));
                    } while (v74 < v70);
                }
                v71 = ((struct s_14001b020_1 *)(((char *)((void *)v71)) - 12));
                a1->f0xb3e4_32 = v70;
                if ((int32_t)v69 < 2) break;
                v69 = v72;
            }
        }
        v75 = a1->f0xb4d8_32;
        if (v75 <= 0) {
            a1->f0xd211_8 = 0;
            return;
        }
        v76 = v75;
        v77 = (uint32_t)v75;
        v78 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + (int64_t)v75 * 12 + 0xb3e8));
        for (;;) {
            v79 = v76 - 1;
            if ((int32_t)v77 <= (int32_t)v76) {
                v77 = (uint32_t)v77 - 1;
            } else {
                v80 = v78;
                v81 = v79;
                do {
                    v81 = v81 + 1;
                    *(uint32_u *)(((char *)((void *)v80)) - 4) = v80->f0x8_32;
                    *(uint64_u *)(((char *)((void *)v80)) - 12) = v80->f0x0_64;
                    v77 = (int64_t)(int32_t)a1->f0xb4d8_32 - 1;
                    v80 = ((struct s_14001b020_1 *)(((char *)((void *)v80)) + 12));
                } while (v81 < v77);
            }
            v78 = ((struct s_14001b020_1 *)(((char *)((void *)v78)) - 12));
            a1->f0xb4d8_32 = v77;
            if ((int32_t)v76 < 2) break;
            v76 = v79;
        }
        a1->f0xd211_8 = 0;
    }
    return;
}
