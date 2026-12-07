#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144074d00.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/audio/audio_14135a3b0.h"
#include "americas/src/sub_story/game/network/network_14406cd00.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ff9400.h"

int32_t sub_144074d00(struct class_1465a06b0 *a1, void *a2, int32_t a3)
{
    uint32_t v1, v3, v19, v24, v33, v36, v39, v42, v45, v48, v50, v62;
    uint64_t v2, v4, v7, v10, v14, v15, v20, v21, v25, v27, v32, v57, v58;
    struct s_144074d00_32 *v5, *v11, *v29, *v34, *v40, *v46;
    int32_t v6, v9, v12, v13, v16, v17, v22, v28, v30, v35, v38, v41, v44, v47, v59;
    void *v8, *v18, *v23, *v26, *v31, *v37, *v43, *v49, *v61, *v63;
    uint8_t v51, v52, v53, v54, v55, v56, v60;

    v1 = a1->f0x49c_32;
    if (v1 == 2) {
        *(uint8_t *)a2 = a1->f0x499_8;
        *(uint8_t *)(a2 + 1) = a1->f0x498_8;
        v2 = 2;
    } else if (v1 != 1) {
        v2 = 0;
    } else {
        *(uint8_t *)a2 = a1->f0x498_8;
        v2 = 1;
    }
    a1->f0x498_64 = 0;
    if ((int32_t)v2 >= a3) {
        return v2;
    }
    v3 = a3 - 1;
    v4 = (int64_t)a3 - 2;
    for (;;) {
        if ((int32_t)a1->f0x490_32 < 1) {
            do {
                v5 = (struct s_144074d00_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                } else {
                    v8 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v7 = *(uint8_t *)(v8 + v6);
                }
            } while ((*(uint8_t *)(g_1465a05b0 + (uint8_t)v7) & 2) != 0);
            if ((uint32_t)v7 == 60) {
                a1->f0x533_8 = 0;
                v9 = a1->f0x490_32;
                a1->f0x490_32 = v9 + 1;
                v10 = v9;
                break;
            }
            v11 = (struct s_144074d00_32 *)a1->f0x8_64;
            v12 = v11->f0x20_32;
            v13 = v11->f0x24_32;
            if (v12 >= v13) {
                v14 = sub_1406ab7d0(v11);
                v11 = (struct s_144074d00_32 *)a1->f0x8_64;
                v15 = v11->f0x20_32;
                v16 = v11->f0x24_32;
                v17 = v14;
            } else {
                v18 = (void *)v11->f0x10_64;
                v19 = v12 + 1;
                v11->f0x20_32 = v19;
                v15 = v19;
                v16 = v13;
                v17 = *(uint8_t *)(v18 + v12);
            }
            if ((int32_t)v15 >= v16) {
                v20 = sub_1406ab7d0(v11);
                v11 = (struct s_144074d00_32 *)a1->f0x8_64;
                v21 = v11->f0x20_32;
                v16 = v11->f0x24_32;
                v22 = v20;
            } else {
                v23 = (void *)v11->f0x10_64;
                v24 = v15 + 1;
                v11->f0x20_32 = v24;
                v21 = v24;
                v22 = *(uint8_t *)(v23 + (int32_t)v15);
            }
            if ((int32_t)v21 >= v16) {
                v25 = (uint32_t)sub_1406ab7d0(v11);
            } else {
                v26 = (void *)v11->f0x10_64;
                v11->f0x20_32 = v21 + 1;
                v25 = *(uint8_t *)(v26 + (int32_t)v21);
            }
            v27 = (uint32_t)v7;
        } else {
            sub_144ff9500(a1);
            v28 = a1->f0x490_32;
            if (v28 < 1) {
                v29 = (struct s_144074d00_32 *)a1->f0x8_64;
                v30 = v29->f0x20_32;
                if (v30 >= (int32_t)v29->f0x24_32) {
                    v27 = sub_1406ab7d0(v29);
                } else {
                    v31 = (void *)v29->f0x10_64;
                    v29->f0x20_32 = v30 + 1;
                    v27 = *(uint8_t *)(v31 + v30);
                }
                if (a1->f0x52c_32 != 0) {
                    v27 = sub_144074740(a1, (uint8_t)v27);
                }
                v32 = a1->f0x490_32;
                if ((uint32_t)v27 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    v27 = 13;
                }
            } else {
                v33 = v28 - 1;
                v27 = *(uint8_t *)((void *)a1 + v33 + 144);
                a1->f0x490_32 = v33;
                v32 = v33;
            }
            if ((uint32_t)v27 == 60) {
                a1->f0x533_8 = 0;
                a1->f0x490_32 = v32 + 1;
                v10 = (int32_t)v32;
                break;
            }
            if ((int32_t)v32 < 1) {
                v34 = (struct s_144074d00_32 *)a1->f0x8_64;
                v35 = v34->f0x20_32;
                if (v35 >= (int32_t)v34->f0x24_32) {
                    v17 = (uint32_t)sub_1406ab7d0(v34);
                    v36 = v27;
                } else {
                    v37 = (void *)v34->f0x10_64;
                    v34->f0x20_32 = v35 + 1;
                    v17 = *(uint8_t *)(v37 + v35);
                    v36 = v27;
                }
                if (a1->f0x52c_32 != 0) {
                    v17 = (uint32_t)sub_144074740(a1, (uint8_t)v17);
                }
                if (v17 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                }
                v38 = a1->f0x490_32;
                v27 = v36;
            } else {
                v39 = (uint32_t)v32 - 1;
                v17 = *(uint8_t *)((void *)a1 + v39 + 144);
                a1->f0x490_32 = v39;
                v38 = v39;
            }
            if (v38 < 1) {
                v40 = (struct s_144074d00_32 *)a1->f0x8_64;
                v41 = v40->f0x20_32;
                if (v41 >= (int32_t)v40->f0x24_32) {
                    v22 = (uint32_t)sub_1406ab7d0(v40);
                    v42 = v27;
                } else {
                    v43 = (void *)v40->f0x10_64;
                    v40->f0x20_32 = v41 + 1;
                    v22 = *(uint8_t *)(v43 + v41);
                    v42 = v27;
                }
                if (a1->f0x52c_32 != 0) {
                    v22 = (uint32_t)sub_144074740(a1, (uint8_t)v22);
                }
                if (v22 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                }
                v44 = a1->f0x490_32;
                v27 = v42;
            } else {
                v45 = v38 - 1;
                v22 = *(uint8_t *)((void *)a1 + v45 + 144);
                a1->f0x490_32 = v45;
                v44 = v45;
            }
            if (v44 < 1) {
                v46 = (struct s_144074d00_32 *)a1->f0x8_64;
                v47 = v46->f0x20_32;
                if (v47 >= (int32_t)v46->f0x24_32) {
                    v25 = (uint32_t)sub_1406ab7d0(v46);
                    v48 = v27;
                } else {
                    v49 = (void *)v46->f0x10_64;
                    v46->f0x20_32 = v47 + 1;
                    v25 = *(uint8_t *)(v49 + v47);
                    v48 = v27;
                }
                if (a1->f0x52c_32 != 0) {
                    v25 = (uint32_t)sub_144074740(a1, v25);
                }
                v27 = v48;
                if ((uint32_t)v25 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    v25 = 13;
                }
            } else {
                v50 = v44 - 1;
                v25 = *(uint8_t *)((void *)a1 + v50 + 144);
                a1->f0x490_32 = v50;
            }
        }
        if ((uint32_t)v27 != -1) {
            if (v17 != -1) {
                if (v22 != -1) {
                    if ((uint32_t)v25 != -1) {
                        v51 = *(uint8_t *)(g_1465a1bd0 + (int32_t)v27);
                        if (((v51 == 0) & ((uint32_t)v27 != 65)) == 0) {
                            v52 = *(uint8_t *)(g_1465a1bd0 + v17);
                            if (((v17 == 65) | (v52 != 0)) == 1) {
                                v53 = *(uint8_t *)(g_1465a1bd0 + v22);
                                if (((v22 == 65) | (v53 != 0)) == 1) {
                                    v54 = *(uint8_t *)(g_1465a1bd0 + (int32_t)v25);
                                    if ((((uint32_t)v25 == 65) | (v54 != 0)) == 1) {
                                        v55 = (v52 >> 4) | (v51 << 2);
                                        if (v22 == 61) {
                                            *(uint8_t *)(a2 + (int32_t)v2) = v55;
                                            return (uint64_t)((uint32_t)v2 + 1);
                                        }
                                        v56 = (v53 >> 2) | (v52 << 4);
                                        if ((uint32_t)v25 == 61) {
                                            v57 = (int32_t)v2;
                                            *(uint8_t *)(a2 + v57) = v55;
                                            v58 = v57 + 1;
                                            if ((int32_t)v58 >= a3) {
                                                a1->f0x498_32 = v56;
                                                a1->f0x49c_32 = 1;
                                                return (uint64_t)(uint32_t)v58;
                                            }
                                            *(uint8_t *)(a2 + v58) = v56;
                                            return (uint64_t)((uint32_t)v2 + 2);
                                        }
                                        v59 = v2 + 3;
                                        v60 = v54 | (v53 << 6);
                                        if (v59 <= a3) {
                                            v61 = a2 + (int32_t)v2;
                                            *(uint8_t *)v61 = v55;
                                            *(uint8_t *)(v61 + 1) = v56;
                                            *(uint8_t *)(v61 + 2) = v60;
                                            v2 = (uint32_t)v59;
                                            goto continue_b76;
                                        }
                                        if ((uint32_t)v2 == v3) {
                                            *(uint8_t *)(a2 + v3) = v55;
                                            a1->f0x49c_32 = 2;
                                            v62 = v60 | ((uint32_t)v56 << 8);
                                        } else {
                                            if ((uint32_t)v2 != (uint32_t)v4) goto continue_b76;
                                            v63 = a2 + v4;
                                            *(uint8_t *)v63 = v55;
                                            *(uint8_t *)(v63 + 1) = v56;
                                            a1->f0x49c_32 = 1;
                                            v62 = v60;
                                        }
                                        a1->f0x498_32 = v62;
                                        return (uint64_t)(uint32_t)a3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        a1->f0x536_8 = 1;
        a1->f0x533_8 = 0;
        return v2;
    continue_b76:
        if ((int32_t)v2 >= a3) {
            return v2;
        }
    }
    *(uint8_t *)((void *)a1 + v10 + 144) = 60;
    return v2;
}
