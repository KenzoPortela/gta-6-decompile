#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11060.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/audio/audio_1443d0450.h"
#include "americas/src/sub_story/game/audio/audio_1443d0600.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"

int32_t class_14662c150::vf21()
{
    struct s_141c11060_33 *v1;
    struct s_145006910_0 *v2;
    uint64_t v3, v4, v8, v10, v11, v12, v14, v15, v16, v18, v21, v22, v24, v25, v26, v28, v29, v30, v32,
        v34;
    struct s_144dd3550_0 *v5;
    struct s_141c11060_34 *v6;
    uint32_t v7, v9, v19, v23, v33;
    struct s_141c11060_35 *v13;
    struct s_141c11060_38 *v17;
    struct s_141c11060_36 *v20;
    struct s_141c11060_37 *v27;
    struct s_141c11060_39 *v31;
    uint8_t local_378[56];
    uint32_t local_340;
    uint32_t local_33c;
    uint8_t local_338[16];
    uint64_t local_320;
    uint32_t local_318;
    uint8_t local_310[24];
    uint8_t local_2f8[8];
    uint8_t local_2f0[68];
    uint8_t local_1a8[24];
    uint8_t local_190[76];

    v1 = ((struct s_140a1ff30_0 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    *(uint128_t *)local_338 = 0;
    v2 = (struct s_145006910_0 *)sub_144ddb100(1);
    if ((uint8_t)sub_145414e50(v2, v1->f0x10_64, ((struct s_145414e50_2 *)(local_338))) == 0) {
        v3 = v1->f0x10_64;
        v4 = v3 >> 32;
    } else if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_338)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_338[8])), 52, 1) == 0) {
        v3 = v1->f0x10_64;
        v4 = v3 >> 32;
    } else {
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        sub_145213fe0((uint8_t)v1->f0x10_32, v1->f0x14_32, ((struct s_140196350_32 *)(&local_318)));
        v6 = (struct s_141c11060_34 *)sub_144dd3550(v5, local_318, 52);
        if (v6 == NULL) {
            v3 = 0xffffffff;
            v4 = 0xffffffff;
        } else if (v6->f0x7_16 == 0) {
            v3 = 0xffffffff;
            v4 = 0xffffffff;
        } else {
            v3 = v6->f0x9_64;
            v4 = v3 >> 32;
        }
    }
    v7 = (uint32_t)sub_144e66270((uint32_t)v3);
    if (v7 == 0xe38fcf16) {
        return 0;
    }
    *(ptr_u *)&local_378[40] = v1;
    if (v7 == 0) {
        return 0;
    }
    *(uint64_u *)&local_378[48] = v4;
    *(ptr_u *)local_310 = (void *)&g_146682458;
    *(uint64_u *)&local_310[16] = 16;
    *(uint16_u *)&local_2f0[56] = 256;
    *(uint64_u *)&local_2f0[60] = 32;
    v8 = this->f0x40_64;
    local_33c = 0;
    *(uint64_u *)&local_310[8] = v8;
    sub_1453678c0((uint32_t)v3 | (v4 << 32), local_310, &local_33c);
    v9 = *(uint32_u *)&local_310[20];
    v10 = (uint64_t)v9 << 2;
    v11 = (uint64_t)local_378 + v10 + 128;
    if (v9 != 0) {
        v12 = 0;
        do {
            v13 = (struct s_141c11060_35 *)sub_145366470(*(uint32_u *)(local_378 + v12 + 128));
            if (v13 == NULL) goto continue_141c111d9;
            if ((v13->f0xbc_8 & 0x40) == 0) goto continue_141c111d9;
            v14 = (uint64_t)local_2f8 + v12;
            if (v14 + 4 == v11) goto L_b15;
            v15 = v10 - 4;
            for (;;) {
                v16 = (uint64_t)local_378 + v12 + 132;
                v17 = (struct s_141c11060_38 *)sub_145366470(*(uint32_u *)v16);
                if (v17 == NULL || (v17->f0xbc_8 & 0x40) == 0) {
                    *(uint32_u *)v14 = *(uint32_u *)v16;
                    v14 = v14 + 4;
                }
                v12 = v12 + 4;
                if (v15 == v12) goto L_b15;
            }
        continue_141c111d9:
            v12 = v12 + 4;
        } while (v10 != v12);
        v18 = *(uint32_u *)&local_310[20];
        goto L_b17;
    }
    v14 = (uint64_t)local_2f8;
L_b15:
    v18 = *(uint32_u *)&local_310[20];
    if (v14 != v11) {
        memmove(((void *)(v14)), ((void *)(v11)), (v18 - v9) << 2);
        v19 = *(uint32_u *)&local_310[20] - (uint32_t)((v11 - v14) >> 2);
        *(uint32_u *)&local_310[20] = v19;
        v18 = v19;
    }
L_b17:
    if ((uint32_t)v18 != 2) {
        if ((uint32_t)v18 != 1) {
            if ((uint32_t)v18 != 0) {
                return 0;
            }
        } else {
            v20 = ((struct s_141c11060_36 *)(*(ptr_u *)&local_378[40]));
            this->f0x68_32 = *(uint32_u *)local_2f8;
            v21 = v20->f0x114_64;
            *(ptr_u *)local_1a8 = (void *)&g_146682458;
            *(uint64_u *)&local_1a8[16] = 16;
            *(uint16_u *)&local_190[64] = 256;
            *(uint64_u *)&local_190[68] = 32;
            v22 = this->f0x40_64;
            local_340 = 0;
            *(uint64_u *)&local_1a8[8] = v22;
            sub_1453678c0(v21, local_1a8, &local_340);
            v23 = *(uint32_u *)&local_1a8[20];
            v24 = (uint64_t)v23 << 2;
            v25 = (uint64_t)local_378 + v24 + 488;
            if (v23 != 0) {
                v26 = 0;
                do {
                    v27 = (struct s_141c11060_37 *)sub_145366470(*(uint32_u *)(local_378 + v26 + 488));
                    if (v27 == NULL) goto continue_141c1132f;
                    if ((v27->f0xbc_8 & 0x40) == 0) goto continue_141c1132f;
                    v28 = (uint64_t)local_190 + v26;
                    if (v28 + 4 == v25) goto L_b47;
                    v29 = v24 - 4;
                    for (;;) {
                        v30 = (uint64_t)local_378 + v26 + 492;
                        v31 = (struct s_141c11060_39 *)sub_145366470(*(uint32_u *)v30);
                        if (v31 == NULL || (v31->f0xbc_8 & 0x40) == 0) {
                            *(uint32_u *)v28 = *(uint32_u *)v30;
                            v28 = v28 + 4;
                        }
                        v26 = v26 + 4;
                        if (v29 == v26) goto L_b47;
                    }
                continue_141c1132f:
                    v26 = v26 + 4;
                } while (v24 != v26);
                v32 = *(uint32_u *)&local_1a8[20];
                goto L_b27;
            }
            v28 = (uint64_t)local_190;
        L_b47:
            v32 = *(uint32_u *)&local_1a8[20];
            if (v28 != v25) {
                memmove(((void *)(v28)), ((void *)(v25)), (v32 - v23) << 2);
                v32 = *(uint32_u *)&local_1a8[20] - (uint32_t)((v25 - v28) >> 2);
            }
        L_b27:
            if ((uint32_t)v32 != 1) {
                v33 = 0xffffffff;
            } else {
                v33 = *(uint32_u *)local_190;
            }
            this->f0x6c_32 = v33;
        }
    } else {
        sub_141c11590(local_2f8, local_2f0, 2);
        this->f0x68_64 = *(uint64_u *)local_2f8;
    }
    sub_145213fe0((uint8_t)v3, *(uint64_u *)&local_378[48], ((struct s_140196350_32 *)(&local_320)));
    v34 = sub_141c11450(((struct class_1465fb480 *)(this->f0x40_64)), ((char *)((void *)this)) + 104, ((char *)((void *)this)) + 112, local_320);
    return v34;
}

int32_t sub_141c11450(struct s_141c11450_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6, v9;
    uint32_t v3, v4, v7, v8;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;

    v1 = *(uint32_u *)&g_14ab4344c;
    local_50 = a4;
    sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(local_58)));
    if (*(uint32_u *)local_58 - 1 > 0xfffffffc) {
        v2 = (uint64_t)local_58;
    } else {
        *(uint64_u *)local_58 = v1 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(&local_48)));
        v3 = local_48;
        sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(&local_40)));
        if (v3 != local_40) {
            v4 = *(uint32_u *)a2;
            if (v4 != -1) {
                v5 = (uint64_t)&local_40;
                v6 = v4;
            } else {
                sub_14068bfd0(&local_48, a4, local_58, 0, 0, 1);
                v7 = local_48;
                *(uint32_u *)a2 = v7;
                if (v7 == -1) {
                    return 0;
                }
                v5 = 0;
                v6 = v7;
            }
            v8 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v6 == -2) {
                return v8;
            }
            if (*(uint64_u *)a3 != 0) {
                return v8;
            }
            v9 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e2ced0)), v6, 0x4538c3b2, 0, ((uint32_t)a1->f0x120_8 & 1) * 3)));
            *(uint64_u *)a3 = v9;
            if (v9 != 0) {
                return v8;
            }
            if ((a1->f0x120_8 & 1) != 0) {
                *(uint32_u *)&g_149e2cc30 = 3;
            }
            return 0;
        }
        v2 = (uint64_t)&local_40;
    }
    sub_144e65ca0(local_58, 0xfffffffe);
    *(uint32_u *)a2 = *(uint32_u *)local_58;
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_141c11590(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v7, v10, v17, v18, v19, v24, v26, v29, v31, v32, v35, v37, v40, v42, v43, v44, v47,
        v49, v53, v60, v62, v65, v67, v75, v86, v87, v92, v98, v100;
    int64_t v2, v4, v13, v85;
    void *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v16, *v20, *v21, *v54, *v56, *v58, *v68, *v69, *v71,
        *v76, *v80, *v81, *v84, *v88, *v89, *v95, *v96, *v101;
    uint32_t v22, v23, v27, v28, v33, v34, v38, v39, v45, v46, v50, v51, v55, v57, v59, v63, v64, v70,
        v72, v73, v74, v77, v78, v79, v82, v83, v90, v91, v94, v97;
    bool v25, v30, v36, v41, v48, v52, v61, v66, v93, v99;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        local_50 = a3;
        local_70 = (uint64_t)a1;
        local_58 = (uint64_t)a2;
        for (;;) {
            v2 = local_50;
            local_60 = (uint64_t)a2;
            if (v2 < 1) {
                v3 = v1 >> 2;
                v4 = (v1 >> 3) - 1;
                for (;;) {
                    v5 = (void *)local_70;
                    local_48 = *(uint32_u *)(((char *)(v5)) + (v4 << 2));
                    sub_1443d0450(v5, v4, v3, &local_48);
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v6 = (void *)local_60;
                v7 = (uint64_t)v6 - local_70;
                if ((int64_t)v7 < 5) {
                    return;
                }
                v8 = ((char *)(v6)) - 4;
                do {
                    v9 = (void *)local_70;
                    v7 = v7 - 4;
                    local_44 = *(uint32_u *)v8;
                    *(uint32_u *)v8 = *(uint32_u *)v9;
                    sub_1443d0450(v9, 0, (int64_t)v7 >> 2, &local_44);
                    v8 = ((char *)(v8)) - 4;
                } while ((int64_t)v7 > 4);
                return;
            }
            v10 = local_70;
            v11 = (void *)(v10 + (v1 >> 3 << 2));
            v12 = (void *)(local_60 - 4);
            v13 = (int64_t)((uint64_t)v12 - v10) >> 2;
            if (v13 < 41) {
                v14 = (void *)local_70;
                v15 = v12;
            } else {
                v16 = (void *)local_70;
                v17 = v13 + 1;
                v18 = v17 & 0xfffffffffffffff8;
                v19 = v17 >> 3 << 2;
                v14 = ((char *)(v16)) + v19;
                sub_1443d0600(v16, v14, ((char *)(v16)) + v18);
                sub_1443d0600(((char *)(v11)) - v19, v11, ((char *)(v11)) + v19);
                v15 = ((char *)(v12)) - v19;
                sub_1443d0600(((char *)(v12)) - v18, v15, v12);
            }
            sub_1443d0600(v14, v11, v15);
            v20 = v11;
            for (;;) {
                v21 = ((char *)(v20)) - 4;
                v22 = *(uint32_u *)v21;
                v23 = *(uint32_u *)v20;
                v24 = sub_14003bd50(((void *)(sub_140048a40(v22))), ((void *)("Extra")));
                v25 = v24 != 0;
                if ((sub_14003bd50(((void *)(sub_140048a40(v23))), ((void *)("Extra"))) == 0) ^ v25) {
                    v26 = sub_140048780(v22, 0, 0);
                    if ((uint32_t)v26 < (uint32_t)sub_140048780(v23, 0, 0)) break;
                } else if (v24 == 0) break;
                v27 = *(uint32_u *)v20;
                v28 = *(uint32_u *)v21;
                v29 = sub_14003bd50(((void *)(sub_140048a40(v27))), ((void *)("Extra")));
                v30 = v29 != 0;
                if ((sub_14003bd50(((void *)(sub_140048a40(v28))), ((void *)("Extra"))) == 0) ^ v30) {
                    v31 = sub_140048780(v27, 0, 0);
                    if ((uint32_t)v31 < (uint32_t)sub_140048780(v28, 0, 0)) break;
                } else if (v29 == 0) break;
                if ((uint64_t)v21 <= local_70) {
                    v20 = v21;
                    break;
                }
                v20 = v21;
            }
            v32 = (uint64_t)v11 + 4;
            local_78 = v32;
            if (v32 < local_60) {
                do {
                    v33 = *(uint32_u *)v20;
                    v34 = *(uint32_u *)local_78;
                    v35 = sub_14003bd50(((void *)(sub_140048a40(v34))), ((void *)("Extra")));
                    v36 = v35 != 0;
                    if ((sub_14003bd50(((void *)(sub_140048a40(v33))), ((void *)("Extra"))) == 0) ^ v36) {
                        v37 = sub_140048780(v34, 0, 0);
                        if ((uint32_t)v37 < (uint32_t)sub_140048780(v33, 0, 0)) break;
                    } else if (v35 == 0) break;
                    v38 = *(uint32_u *)v20;
                    v39 = *(uint32_u *)local_78;
                    v40 = sub_14003bd50(((void *)(sub_140048a40(v38))), ((void *)("Extra")));
                    v41 = v40 != 0;
                    if ((sub_14003bd50(((void *)(sub_140048a40(v39))), ((void *)("Extra"))) == 0) ^ v41) {
                        v42 = sub_140048780(v38, 0, 0);
                        if ((uint32_t)v42 < (uint32_t)sub_140048780(v39, 0, 0)) break;
                    } else if (v40 == 0) break;
                    v43 = local_78 + 4;
                    local_78 = v43;
                } while (v43 < local_60);
            }
            v44 = local_78;
            local_68 = (uint64_t)v20;
            for (;;) {
                if (v44 < local_60) {
                    v45 = *(uint32_u *)v20;
                    v46 = *(uint32_u *)v44;
                    v47 = sub_14003bd50(((void *)(sub_140048a40(v45))), ((void *)("Extra")));
                    v48 = v47 != 0;
                    if ((sub_14003bd50(((void *)(sub_140048a40(v46))), ((void *)("Extra"))) == 0) ^ v48) {
                        v49 = sub_140048780(v45, 0, 0);
                        if ((uint32_t)v49 < (uint32_t)sub_140048780(v46, 0, 0)) {
                            v44 = v44 + 4;
                            continue;
                        }
                    } else if (v47 == 0) {
                        v44 = v44 + 4;
                        continue;
                    }
                    v50 = *(uint32_u *)v44;
                    v51 = *(uint32_u *)v20;
                    v52 = sub_14003bd50(((void *)(sub_140048a40(v50))), ((void *)("Extra"))) != 0;
                    if ((sub_14003bd50(((void *)(sub_140048a40(v51))), ((void *)("Extra"))) == 0) ^ v52) {
                        v53 = sub_140048780(v50, 0, 0);
                        if ((uint32_t)v53 < (uint32_t)sub_140048780(v51, 0, 0)) goto L_b51;
                    } else if (!v52) goto L_b51;
                    if (v44 == local_78) {
                        local_78 = local_78 + 4;
                        v44 = v44 + 4;
                        continue;
                    }
                    v54 = (void *)local_78;
                    v55 = *(uint32_u *)v54;
                    *(uint32_u *)v54 = *(uint32_u *)v44;
                    local_78 = (uint64_t)v54 + 4;
                    *(uint32_u *)v44 = v55;
                    v44 = v44 + 4;
                    continue;
                }
            L_b51:
                if (local_68 > local_70) {
                    do {
                        v56 = (void *)local_68;
                        v57 = *(uint32_u *)v20;
                        v58 = ((char *)(v56)) - 4;
                        v59 = *(uint32_u *)v58;
                        local_68 = (uint64_t)v58;
                        v60 = sub_14003bd50(((void *)(sub_140048a40(v59))), ((void *)("Extra")));
                        v61 = v60 != 0;
                        if ((sub_14003bd50(((void *)(sub_140048a40(v57))), ((void *)("Extra"))) == 0) ^ v61) {
                            v62 = sub_140048780(v59, 0, 0);
                            if ((uint32_t)v62 >= (uint32_t)sub_140048780(v57, 0, 0)) goto L_b58;
                        } else if (v60 != 0) goto L_b58;
                        continue;
                    L_b58:
                        v63 = *(uint32_u *)v20;
                        v64 = *(uint32_u *)local_68;
                        v65 = sub_14003bd50(((void *)(sub_140048a40(v63))), ((void *)("Extra")));
                        v66 = v65 != 0;
                        if ((sub_14003bd50(((void *)(sub_140048a40(v64))), ((void *)("Extra"))) == 0) ^ v66) {
                            v67 = sub_140048780(v63, 0, 0);
                            if ((uint32_t)v67 < (uint32_t)sub_140048780(v64, 0, 0)) {
                                local_68 = (uint64_t)v56;
                                goto L_b66;
                            }
                        } else if (v65 == 0) {
                            local_68 = (uint64_t)v56;
                            goto L_b66;
                        }
                        v68 = ((char *)(v20)) - 4;
                        if (v56 == v20) {
                            v20 = v68;
                        } else {
                            v69 = (void *)local_68;
                            v70 = *(uint32_u *)v68;
                            *(uint32_u *)v68 = *(uint32_u *)v69;
                            *(uint32_u *)v69 = v70;
                            v20 = v68;
                        }
                    } while (local_68 > local_70);
                }
            L_b66:
                if (v44 == local_60 && local_68 == local_70) break;
                if (local_68 == local_70) {
                    if (local_78 != v44) {
                        v71 = (void *)local_78;
                        v72 = *(uint32_u *)v20;
                        *(uint32_u *)v20 = *(uint32_u *)v71;
                        *(uint32_u *)v71 = v72;
                    }
                    v73 = *(uint32_u *)v44;
                    local_78 = local_78 + 4;
                    v74 = *(uint32_u *)v20;
                    *(uint32_u *)v20 = v73;
                    *(uint32_u *)v44 = v74;
                    v44 = v44 + 4;
                    v20 = ((char *)(v20)) + 4;
                } else {
                    v75 = local_68 - 4;
                    if (v44 == local_60) {
                        v76 = ((char *)(v20)) - 4;
                        v77 = *(uint32_u *)v76;
                        if (local_68 == (uint64_t)v20) {
                            v78 = v77;
                        } else {
                            v79 = *(uint32_u *)v75;
                            *(uint32_u *)v75 = v77;
                            *(uint32_u *)v76 = v79;
                            v78 = v79;
                        }
                        v80 = (void *)local_78;
                        local_68 = v75;
                        v81 = ((char *)(v80)) - 4;
                        *(uint32_u *)v76 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = v78;
                        local_78 = (uint64_t)v81;
                        v20 = v76;
                    } else {
                        v82 = *(uint32_u *)v44;
                        v83 = *(uint32_u *)v75;
                        local_68 = v75;
                        *(uint32_u *)v44 = v83;
                        *(uint32_u *)v75 = v82;
                        v44 = v44 + 4;
                    }
                }
            }
            v84 = ((char *)(v20)) - local_70;
            v85 = local_58 - local_78;
            local_50 = local_50 >> 1;
            if ((int64_t)v84 >= v85) {
                sub_141c11590(((void *)(local_78)), ((void *)(local_60)), local_50);
                v86 = local_70;
                local_58 = (uint64_t)v20;
                local_60 = (uint64_t)v20;
                local_78 = v86;
            } else {
                sub_141c11590(((void *)(local_70)), v20, local_50);
                v87 = local_60;
                local_70 = local_78;
                local_58 = v87;
            }
            v1 = local_58 - local_70;
            a2 = (void *)local_60;
            if ((int64_t)v1 < 129) {
                a1 = (void *)local_78;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v88 = ((char *)(a1)) + 4;
    if (v88 == a2) {
        return;
    }
    local_78 = (uint64_t)a1;
    v89 = a1;
    for (;;) {
        v90 = *(uint32_u *)v89;
        v91 = *(uint32_u *)(((char *)(a1)) + 4);
        v92 = sub_14003bd50(((void *)(sub_140048a40(v91))), ((void *)("Extra")));
        v93 = v92 != 0;
        if ((sub_14003bd50(((void *)(sub_140048a40(v90))), ((void *)("Extra"))) == 0) ^ v93) {
            v94 = (uint32_t)sub_140048780(v91, 0, 0);
            if (v94 >= (uint32_t)sub_140048780(v90, 0, 0)) {
                v95 = v88;
                goto L_b6;
            }
        } else if (v92 != 0) {
            v95 = v88;
            goto L_b6;
        }
        v95 = (void *)local_78;
        sub_140301860(v95, v88, ((char *)(a1)) + 8);
        goto continue_b8;
        for (;;) {
        L_b6:
            v96 = ((char *)(v95)) - 4;
            v97 = *(uint32_u *)v96;
            v98 = sub_14003bd50(((void *)(sub_140048a40(v91))), ((void *)("Extra")));
            v99 = v98 != 0;
            if ((sub_14003bd50(((void *)(sub_140048a40(v97))), ((void *)("Extra"))) == 0) ^ v99) {
                v100 = sub_140048780(v91, 0, 0);
                if ((uint32_t)v100 >= (uint32_t)sub_140048780(v97, 0, 0)) break;
                *(uint32_u *)v95 = *(uint32_u *)v96;
                v95 = v96;
            } else {
                if (v98 != 0) break;
                *(uint32_u *)v95 = *(uint32_u *)v96;
                v95 = v96;
            }
        }
    continue_b8:
        v89 = (void *)local_78;
        v101 = ((char *)(v88)) + 4;
        *(uint32_u *)v95 = v91;
        if (v101 == a2) {
            return;
        }
        a1 = v88;
        v88 = v101;
    }
}
