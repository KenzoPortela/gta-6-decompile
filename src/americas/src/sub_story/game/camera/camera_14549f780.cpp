#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549f780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140c37720.h"
#include "americas/src/sub_story/game/peds/peds_140c37b70.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_14549f780(struct s_14549f780_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v15, v19, v21, v23, v26, v27, v52, v53, v56, v59, v60;
    struct s_14549f780_33 *v6, *v9, *v47;
    uint16_t v7, v36, v69, v74;
    bool v8, v22, v24, v29, v33, v54, v57, v62, v66;
    void *v10, *v11, *v40, *v44, *v48, *v68, *v73, *v77;
    uint64_t v12, v13, v16, v17, v18, v20, v41, v43, v45, v49, v50, v51, v55, v67, v71, v72, v75, v76;
    struct s_14549f780_35 *v14;
    int64_t v25, v28, v30, v31, v32, v58, v61, v63, v64, v65;
    struct s_14549f780_36 *v34, *v35;
    struct s_14549f780_37 *v37;
    uint8_t v38, v39;
    struct s_14549f780_41 *v42;
    struct s_14549f780_38 *v46;
    struct s_14549f780_40 *v70;
    uint8_t local_a9;
    uint64_t local_a8;
    uint8_t local_a0[72];
    uint8_t local_58[24];

    v1 = a1->f0x24_32;
    *(ptr_u *)&local_a0[24] = a1;
    v2 = v1 / a2;
    v3 = v1 % a2;
    v4 = (v3 < a3 ? v3 : a3) + v2 * a3;
    v5 = (v3 > a3) + v2 + v4;
    v6 = ((struct s_14549f780_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v7 = v6->f0x13a4_16 | v6->f0x13a2_16;
    v8 = v7 == 0;
    local_a9 = v8;
    sub_140c37720(((struct s_140c37720_0 *)(local_58)), ((struct s_1400716e0_0 *)(&g_14aad4568)), ((uint64_t)(&g_149dd7ad8)), v8);
    if (v7 == 0) {
        v6->f0x13a2_16 = v6->f0x13a2_16 + 1;
    }
    *(ptr_u *)&local_a0[32] = ((char *)((void *)v6)) + 5026;
    if (v4 < v5) {
        v9 = ((struct s_14549f780_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v10 = ((char *)((void *)v9)) + 4840;
        v11 = ((char *)((void *)v9)) + 4976;
        local_a8 = (uint64_t)v9 + 5176;
        v12 = *(uint64_u *)&local_a0[24];
        *(ptr_u *)&local_a0[8] = ((char *)((void *)v9)) + 4842;
        *(ptr_u *)&local_a0[40] = v10;
        *(ptr_u *)&local_a0[56] = v11;
        *(uint64_u *)&local_a0[64] = v12 + 8;
        *(uint64_u *)&local_a0[48] = v5;
        v13 = v4;
        do {
            v14 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_a0[24] + 40) + (v13 << 3))));
            if (*(uint16_u *)v10 != 0) {
                v15 = 0xffffffff;
            } else {
                if (*(uint16_u *)v11 == 0) {
                    v16 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v17 = sub_1400063f0();
                        *(uint64_u *)local_a8 = v17;
                    } else {
                        v17 = *(uint64_u *)local_a8;
                    }
                    if (v17 != v16) {
                        v18 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v17 = sub_1400063f0();
                            *(uint64_u *)local_a8 = v17;
                        }
                        if (v17 != v18) {
                            v19 = *(uint32_u *)&g_14a95deb8;
                            for (;;) {
                            continue_b13:
                                v20 = v19;
                                if ((v19 & 0x1ff0000) == 0) {
                                    v21 = atomic_cas32((uint64_t)&g_14a95deb8, v19, v19 + 1);
                                    v22 = v19 == v21;
                                    if (v22) break;
                                    v19 = v22 ? v20 : (uint64_t)v21;
                                } else {
                                    v23 = atomic_cas32((uint64_t)&g_14a95deb8, v19, v19 + 256);
                                    v24 = v19 == v23;
                                    if (v19 != v23) {
                                        v19 = v24 ? v20 : (uint64_t)v23;
                                        continue;
                                    }
                                    v25 = *(uint64_u *)&g_14a95dec0;
                                    v26 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                    v27 = v26;
                                    while (v27 != 0) {
                                        if (v25 < 4294967296) {
                                            pause();
                                            v25 = *(uint64_u *)&g_14a95dec0;
                                        } else {
                                            v28 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                                            v29 = v25 == v28;
                                            v30 = v29 ? v25 : v28;
                                            if (v25 == v30) {
                                                v19 = v20;
                                                goto continue_b13;
                                            }
                                            v25 = v30;
                                        }
                                        v27 = v27 - 1;
                                    }
                                    v31 = *(uint64_u *)&g_14a95dec0;
                                    do {
                                        *(uint64_u *)local_a0 = v31;
                                        for (; v31 <= 4294967295; v31 = *(uint64_u *)local_a0) {
                                            if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_a0) != 0) {
                                                v19 = v20;
                                                goto continue_b13;
                                            }
                                        }
                                        v32 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                                        v33 = v31 == v32;
                                        v31 = v33 ? v31 : v32;
                                    } while (*(uint64_u *)local_a0 != (uint64_t)v31);
                                    v19 = v20;
                                }
                            }
                        }
                    }
                }
                *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
                v34 = (struct s_14549f780_36 *)v14->f0x38_64;
                if (v34 == NULL) {
                    v35 = NULL;
                    v15 = 0xffffffff;
                    goto L_b58;
                }
                v36 = *(uint16_u *)*(uint64_u *)&local_a0[8];
                v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v38 = v37->f0x8_8;
                v39 = v38;
                if (v36 != 0) {
                    *(uint64_u *)&local_a0[16] = v34->f0xa8_64;
                    if (v38 == 0) {
                        v39 = 0;
                        v40 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v41 = 0;
                        for (;;) {
                            if (v39 == 0) {
                                sub_1455db994();
                                v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v39 = v42->f0x8_8;
                            }
                            if (*(uint64_u *)v40 == *(uint64_u *)&local_a0[16]) break;
                            v41 = v41 + 1;
                            v40 = ((char *)(v40)) + 16;
                            v43 = *(uint16_u *)*(uint64_u *)&local_a0[8];
                            if (v41 >= v43) goto L_b31;
                        }
                    } else {
                        v44 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v41 = 0;
                        for (;;) {
                            if (*(uint64_u *)v44 == *(uint64_u *)&local_a0[16]) break;
                            v41 = v41 + 1;
                            if (v36 == v41) {
                                *(uint16_u *)*(uint64_u *)&local_a0[8] = v36 + 1;
                                v43 = v36;
                                goto L_b32;
                            }
                            v44 = ((char *)(v44)) + 16;
                        }
                    }
                    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v41 << 4) + 4856;
                    *(uint16_u *)v45 = *(uint16_u *)v45 + 1;
                    v15 = (uint16_t)v41;
                    goto L_b56;
                }
                v43 = 0;
            L_b31:
                *(uint16_u *)*(uint64_u *)&local_a0[8] = v43 + 1;
                if (v39 == 0) {
                    sub_1455db994();
                }
            L_b32:
                v46 = (struct s_14549f780_38 *)v34->f0xa8_64;
                v15 = (uint16_t)v43;
                v47 = ((struct s_14549f780_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v48 = ((char *)((void *)v47)) + ((uint32_t)(uint16_t)v43 << 4);
                *(ptr_u *)(((char *)(v48)) + 4848) = v46;
                *(uint16_u *)(((char *)(v48)) + 4856) = 1;
                v49 = v46->f0x20_64;
                if (v47->f0x1440_8 != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v50 = sub_1400063f0();
                    *(uint64_u *)local_a8 = v50;
                } else {
                    v50 = *(uint64_u *)local_a8;
                }
                if (v50 != v49) {
                    v51 = v46->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v50 = sub_1400063f0();
                        *(uint64_u *)local_a8 = v50;
                    }
                    if (v50 != v51) {
                        v52 = v46->f0x8_32;
                        for (;;) {
                        continue_b41:
                            if ((v52 & 0x1ff0000) == 0) {
                                v53 = atomic_cas32((uint64_t)&v46->f0x8_32, v52, v52 + 1);
                                v54 = v52 == v53;
                                if (v54) break;
                                v52 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                            } else {
                                v55 = v52;
                                v56 = atomic_cas32((uint64_t)&v46->f0x8_32, v52, v52 + 256);
                                v57 = v52 == v56;
                                if (v52 != v56) {
                                    v52 = v57 ? v55 : (uint64_t)v56;
                                    continue;
                                }
                                v58 = v46->f0x10_64;
                                v59 = ((uint32_t)v46->f0x10_64 >> 7) & 0xffffff;
                                v60 = v59;
                                while (v60 != 0) {
                                    if (v58 < 4294967296) {
                                        pause();
                                        v58 = v46->f0x10_64;
                                    } else {
                                        v61 = atomic_cas64((uint64_t)&v46->f0x10_64, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                                        v62 = v58 == v61;
                                        v63 = v62 ? v58 : v61;
                                        if (v58 == v63) {
                                            v52 = v55;
                                            goto continue_b41;
                                        }
                                        v58 = v63;
                                    }
                                    v60 = v60 - 1;
                                }
                                v64 = v46->f0x10_64;
                                do {
                                    *(uint64_u *)local_a0 = v64;
                                    for (; v64 <= 4294967295; v64 = *(uint64_u *)local_a0) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v46)) + 16, 1, local_a0) != 0) {
                                            v52 = v55;
                                            goto continue_b41;
                                        }
                                    }
                                    v65 = atomic_cas64((uint64_t)&v46->f0x10_64, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                                    v66 = v64 == v65;
                                    v64 = v66 ? v64 : v65;
                                } while (*(uint64_u *)local_a0 != (uint64_t)v64);
                                v52 = v55;
                            }
                        }
                    }
                }
            }
        L_b56:
            v10 = *(ptr_u *)&local_a0[40];
            v35 = (struct s_14549f780_36 *)v14->f0x38_64;
            while (v14 != NULL) {
            L_b58:
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v14, ((struct s_140003c30_33 *)(*(uint64_u *)&local_a0[64])), 1);
                if (v35 == NULL) break;
                v35 = (struct s_14549f780_36 *)v35->f0xa0_64;
                if (v35 == NULL) break;
                v14 = (struct s_14549f780_35 *)v35->f0x80_64;
            }
            v11 = *(ptr_u *)&local_a0[56];
            if (*(uint16_u *)v10 != 0) goto continue_b62;
            if ((int32_t)v15 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v15 << 4);
                v68 = (void *)(v67 + 4856);
                v69 = *(uint16_u *)v68;
                *(uint16_u *)v68 = v69 - 1;
                if (v69 == 1) {
                    v70 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v67 + 4848)));
                    v71 = v70->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v72 = sub_1400063f0();
                        *(uint64_u *)local_a8 = v72;
                    } else {
                        v72 = *(uint64_u *)local_a8;
                    }
                    if (v72 != v71) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v70)) + 8)));
                    }
                    v73 = *(ptr_u *)&local_a0[8];
                    *(uint16_u *)v73 = *(uint16_u *)v73 - 1;
                }
            }
            v74 = *(uint16_u *)v11;
            *(uint16_u *)v11 = v74 - 1;
            if (v74 != 1) goto continue_b62;
            v75 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v76 = sub_1400063f0();
                *(uint64_u *)local_a8 = v76;
            } else {
                v76 = *(uint64_u *)local_a8;
            }
            if (v76 != v75) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        continue_b62:
            v13 = v13 + 1;
        } while (v13 < *(uint64_u *)&local_a0[48]);
    }
    v77 = *(ptr_u *)&local_a0[32];
    if (local_a9 != 0) {
        *(uint16_u *)v77 = *(uint16_u *)v77 - 1;
    }
    sub_140c37b70(((struct s_140c37b70_0 *)(local_58)));
    return;
}
