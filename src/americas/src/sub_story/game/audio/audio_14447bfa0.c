#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14447bfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

void sub_14447bfa0(uint64_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v9, v11, v13, v14, v15, v16, v17, v20, v23, v25, v27, v32, v33, v34, v35, v36, v37,
        v39, v41, v44, v49, v56, v57, v60;
    struct s_14447bfa0_32 *v2;
    struct s_14447bfa0_33 *v4;
    struct s_14447bfa0_34 *v5;
    struct s_14447bfa0_35 *v6;
    uint64_t v7, v8, v21, v22, v30, v31, v43, v47, v48, v54, v55, v58, v62;
    struct s_14447bfa0_36 *v10;
    struct s_14447bfa0_37 *v12;
    void *v18, *v19, *v28, *v29, *v40, *v45, *v46, *v52, *v53, *v61;
    struct s_14447bfa0_38 *v24;
    int32_t v26, v51;
    struct s_14447bfa0_39 *v38;
    struct s_14447bfa0_40 *v42;
    struct s_14447bfa0_41 *v50;
    struct s_14447bfa0_42 *v59;
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a5;
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v3 = 30;
    } else {
        v4 = (struct s_14447bfa0_33 *)sub_144dd7540(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 30;
            a1 = (uint32_t)a1;
            a2 = (uint32_t)a2;
        } else {
            v5 = (struct s_14447bfa0_34 *)v4->f0x898_64;
            if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
                v6 = (struct s_14447bfa0_35 *)v5->f0x20_64;
                v7 = (uint32_t)a2;
                v8 = (uint32_t)a1;
                if (v6 == NULL) {
                    v3 = 30;
                    a1 = v8;
                    a2 = v7;
                } else {
                    v9 = (uint32_t)v6->f0x3da_8 & 0x1f;
                    if ((uint8_t)v9 <= 7) {
                        if (lshr32(208, v9) & 1) {
                            v3 = v9;
                            a1 = v8;
                            a2 = v7;
                            goto L_b57;
                        }
                    }
                    v10 = (struct s_14447bfa0_36 *)sub_144e68150(v5->f0x9c_32);
                    if (v10 == NULL) {
                        v11 = v9;
                    } else {
                        v12 = *(ptr_u *)&g_14a922f20;
                        if (v12 == NULL) {
                            v13 = v9;
                            v11 = v13;
                        } else {
                            v14 = v10->f0x2e0_32;
                            *(uint32_u *)local_50 = v14;
                            if (v14 == 0) {
                                v15 = v9;
                                v11 = v15;
                            } else {
                                if (v12->f0x20_8 != 1 || v12->f0x21_8 == 1) {
                                    v16 = v12->f0x14_32;
                                    if (v16 == 0) {
                                        v17 = v9;
                                        v11 = v17;
                                        goto L_b34;
                                    }
                                    v18 = (void *)v12->f0x18_64;
                                    v19 = *(ptr_u *)&g_14ab83ec0;
                                    v20 = *(uint32_u *)local_50;
                                    v21 = (uint64_t)v16 << 2;
                                    local_48 = (uint64_t)v18;
                                    v22 = 0;
                                    for (;;) {
                                        v23 = *(uint32_u *)(v18 + v22);
                                        v24 = v19 + v23;
                                        if (*(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) == v20) break;
                                        v22 = v22 + 4;
                                        if (v21 == v22) {
                                            v25 = v9;
                                            v11 = v25;
                                            goto L_b34;
                                        }
                                    }
                                } else {
                                    v26 = v12->f0x14_32 - 1;
                                    if (v26 < 0) {
                                        v27 = v9;
                                        v11 = v27;
                                        goto L_b34;
                                    }
                                    v28 = (void *)v12->f0x18_64;
                                    v29 = *(ptr_u *)&g_14ab83ec0;
                                    local_48 = (uint64_t)v28;
                                    v30 = 0;
                                    v31 = (uint32_t)v26;
                                    for (;;) {
                                        v32 = (uint32_t)(v30 + v31) >> 1;
                                        v33 = *(uint32_u *)(v28 + ((uint64_t)v32 << 2));
                                        v24 = v29 + v33;
                                        v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v24 : (uint64_t)v33) + 32);
                                        v35 = *(uint32_u *)local_50;
                                        if (v34 == v35) break;
                                        if (v34 > v35) {
                                            v31 = v32 - 1;
                                        } else {
                                            v30 = v32 + 1;
                                        }
                                        if ((int32_t)v30 > (int32_t)v31) {
                                            v36 = v9;
                                            v11 = v36;
                                            goto L_b34;
                                        }
                                    }
                                }
                                if (v24 == NULL) {
                                    v37 = v9;
                                    v11 = v37;
                                } else if (v24->f0x19_8 != 1) {
                                    v11 = v9;
                                } else {
                                    v38 = (struct s_14447bfa0_39 *)v24->f0x10_64;
                                    v39 = v38->f0x5c_32;
                                    v40 = (void *)v38->f0x60_64;
                                    *(ptr_u *)local_50 = v40;
                                    if ((uint8_t)sub_1402f4220(v39, v40, 0xba36579a) != 0) {
                                        v11 = 4;
                                    } else if ((uint8_t)sub_1402f4220(v39, *(uint64_u *)local_50, 0xe6444fbb) != 0) {
                                        v11 = 4;
                                    } else if ((uint8_t)sub_1402f4220(v39, *(uint64_u *)local_50, 0x71951a8c) != 0) {
                                        v11 = 7;
                                    } else {
                                        v41 = (uint8_t)sub_1402f4220(v39, *(uint64_u *)local_50, 0x586d7d8e) != 0 ? 6 : v9;
                                        v11 = v41;
                                    }
                                }
                            }
                        }
                    }
                L_b34:
                    v42 = *(ptr_u *)&g_14a922f30;
                    if (v42 == NULL) {
                        v3 = v11;
                        a1 = v8;
                        a2 = v7;
                    } else {
                        v43 = v6->f0x60_64;
                        if (v43 == 0) {
                            v3 = v11;
                            a1 = v8;
                            a2 = v7;
                        } else {
                            if (v42->f0x20_8 != 1 || v42->f0x21_8 == 1) {
                                v44 = v42->f0x14_32;
                                if (v44 == 0) {
                                    v3 = v11;
                                    a1 = v8;
                                    a2 = v7;
                                    goto L_b57;
                                }
                                *(uint32_u *)local_50 = v11;
                                v45 = (void *)v42->f0x18_64;
                                v46 = *(ptr_u *)&g_14ab83ec0;
                                v47 = (uint64_t)v44 << 2;
                                v48 = 0;
                                for (;;) {
                                    v49 = *(uint32_u *)(v45 + v48);
                                    v50 = v46 + v49;
                                    if (*(uint64_u *)((v49 != 0 ? (uint64_t)v50 : (uint64_t)v49) + 32) == v43) break;
                                    v48 = v48 + 4;
                                    if (v47 == v48) {
                                        v3 = *(uint32_u *)local_50;
                                        a1 = v8;
                                        a2 = v7;
                                        goto L_b57;
                                    }
                                }
                            } else {
                                v51 = v42->f0x14_32 - 1;
                                if (v51 < 0) {
                                    v3 = v11;
                                    a1 = v8;
                                    a2 = v7;
                                    goto L_b57;
                                }
                                *(uint32_u *)local_50 = v11;
                                v52 = (void *)v42->f0x18_64;
                                v53 = *(ptr_u *)&g_14ab83ec0;
                                v54 = 0;
                                v55 = (uint32_t)v51;
                                for (;;) {
                                    v56 = (uint32_t)(v54 + v55) >> 1;
                                    v57 = *(uint32_u *)(v52 + ((uint64_t)v56 << 2));
                                    v50 = v53 + v57;
                                    v58 = *(uint64_u *)((v57 != 0 ? (uint64_t)v50 : (uint64_t)v57) + 32);
                                    if (v58 == v43) break;
                                    if (v58 > v43) {
                                        v55 = v56 - 1;
                                    } else {
                                        v54 = v56 + 1;
                                    }
                                    if ((int32_t)v54 > (int32_t)v55) {
                                        v3 = *(uint32_u *)local_50;
                                        a1 = v8;
                                        a2 = v7;
                                        goto L_b57;
                                    }
                                }
                            }
                            if (v50 == NULL) {
                                v3 = *(uint32_u *)local_50;
                                a1 = v8;
                                a2 = v7;
                            } else if (v50->f0x19_8 != 1) {
                                v3 = *(uint32_u *)local_50;
                                a1 = v8;
                                a2 = v7;
                            } else {
                                v59 = (struct s_14447bfa0_42 *)v50->f0x10_64;
                                v60 = v59->f0x54_32;
                                v61 = (void *)v59->f0x58_64;
                                if ((uint8_t)sub_1402f4220(v60, v61, 0xba36579a) != 0) {
                                    v3 = 4;
                                    a1 = (uint32_t)a1;
                                    a2 = (uint32_t)a2;
                                } else if ((uint8_t)sub_1402f4220(v60, v61, 0xe6444fbb) != 0) {
                                    v3 = 4;
                                    a1 = v8;
                                    a2 = v7;
                                } else if ((uint8_t)sub_1402f4220(v60, v61, 0x71951a8c) != 0) {
                                    v3 = 7;
                                    a1 = v8;
                                    a2 = v7;
                                } else {
                                    v62 = sub_1402f4220(v60, v61, 0x586d7d8e);
                                    v3 = (uint8_t)v62 != 0 ? 6 : *(uint32_u *)local_50;
                                    a1 = v8;
                                    a2 = v7;
                                }
                            }
                        }
                    }
                }
            } else {
                v3 = 30;
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
            }
        }
    }
L_b57:
    local_60 = v1;
    local_68 = a4;
    sub_143330700(a1, a2, v3, a3);
    return;
}
