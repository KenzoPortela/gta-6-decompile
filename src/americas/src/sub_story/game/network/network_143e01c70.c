#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e01c70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1416e74c0.h"
#include "americas/src/sub_story/game/network/network_1416e79a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_143e01c70(void *a1, void *a2, struct s_143e01c70_2 *a3)
{
    void *v1, *v6, *v7, *v15, *v19, *v27, *v28, *v29, *v33, *v36, *v39, *v40, *v41, *v46, *v49, *v58,
        *v59, *v60, *v64, *v67;
    uint8_t v2, v4, v8;
    bool v3;
    uint64_t v5, v10, v11, v12, v14, v16, v17, v20, v32, v37, v42, v43, v45, v50, v63;
    struct s_1416e7620_0 *v9;
    struct s_143e01c70_32 *v13;
    uint32_t v18, v21, v22, v24, v25, v26, v30, v31, v34, v35, v38, v44, v47, v48, v55, v56, v57, v61,
        v62, v65, v66;
    int32_t v23, v51, v52, v53, v54;
    uint8_t local_70[8];
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1;
    for (;;) {
        v2 = *(uint8_t *)v1;
        if (v2 <= 58 && ((uint64_t)0x400100000000001 >> ((uint64_t)v2 & 0x3f)) & 1) break;
        v1 = v1 + 1;
    }
    v3 = v2 != 44;
    if (v3) {
        v4 = v2;
        v5 = 0;
    } else {
        v6 = v1 + 1;
        v7 = v6;
        for (;;) {
            v8 = *(uint8_t *)v7;
            if (v8 == 0 || v8 == 58) break;
            v7 = v7 + 1;
        }
        *(uint8_t *)v7 = 0;
        v5 = atoi(v6);
        *(uint8_t *)v7 = v8;
        *(uint8_t *)v1 = 0;
        v1 = v7;
        v4 = *(uint8_t *)v7;
    }
    *(uint8_t *)v1 = 0;
    v9 = *(ptr_u *)(a2 + ((int64_t)(int32_t)atoi(a1) << 3));
    if (v4 != 58) {
        v10 = *(uint64_u *)&g_14abce178;
        local_60 = (uint64_t)v9;
        if (((v10 + 0x1fffff >= (uint64_t)v9) & (v10 <= (uint64_t)v9)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)&local_60 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)&local_60 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            }
        }
        v13 = (struct s_143e01c70_32 *)sub_1416e79a0(&local_60);
    } else {
        v14 = *(uint64_u *)&g_14abce178;
        v15 = v1 + 1;
        *(ptr_u *)local_58 = v9;
        if (((v14 + 0x1fffff >= (uint64_t)v9) & (v14 <= (uint64_t)v9)) == 1) {
            v16 = *(uint64_u *)&g_14abce1e8;
            v17 = (uint64_t)local_58 - v16;
            if (((v17 > 0xffffff) | ((uint64_t)local_58 < v16)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                v9 = *(ptr_u *)local_58;
            }
        }
        v13 = (struct s_143e01c70_32 *)sub_1416e7620(v9, v15);
    }
    if (v13 == NULL) {
        v18 = 0xffffffff;
    } else {
        v18 = (uint32_t)sub_145171ec0(v13);
    }
    if ((v13->f0x14_8 & 4) != 0) {
        v19 = (void *)v13->f0x28_64;
    } else {
        v19 = (void *)v13 + 40;
    }
    v20 = strlen(v19);
    v21 = a3->f0x0_32;
    *(uint64_u *)local_70 = v20;
    *(ptr_u *)&local_58[8] = v13;
    local_64 = v18;
    if (v3) {
        v22 = v21;
    } else if ((int32_t)v5 < 1) {
        v22 = v21;
    } else {
        v23 = (uint32_t)v5 - (uint32_t)v20;
        if ((int32_t)v5 <= (int32_t)v20) {
            v22 = v21;
        } else {
            v24 = a3->f0x4_32;
            v25 = v24 + v23;
            if (v21 >= v25) {
                v22 = v21;
            } else {
                if (v25 < 1025) {
                    v26 = v24;
                    v27 = (void *)a3 + 16;
                } else {
                    v27 = (void *)sub_144d9c140(1, v25);
                    v26 = a3->f0x4_32;
                }
                if (v26 != 0) {
                    memcpy(v27, a3->f0x8_64, v26);
                }
                v28 = (void *)a3->f0x8_64;
                if (((v28 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v28)) == 0) {
                    sub_144d9c130(v28);
                }
                v20 = *(uint64_u *)local_70;
                a3->f0x8_64 = (uint64_t)v27;
                a3->f0x0_32 = v25;
                v22 = v25;
            }
            if (v23 >= 1) {
                v29 = (void *)a3 + 16;
                v30 = v23;
                do {
                    v31 = a3->f0x4_32;
                    if (v31 != a3->f0x0_32) {
                        v32 = v31;
                        v33 = (void *)a3->f0x8_64;
                    } else {
                        v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                        if (v34 < 1025) {
                            v35 = v31;
                            v33 = v29;
                        } else {
                            v33 = (void *)sub_144d9c140(1, v34);
                            v35 = a3->f0x4_32;
                        }
                        v36 = (void *)a3->f0x8_64;
                        if (v35 != 0) {
                            memcpy(v33, v36, v35);
                            v36 = (void *)a3->f0x8_64;
                        }
                        if (((v36 == NULL) | (v29 == v36)) == 0) {
                            sub_144d9c130(v36);
                        }
                        a3->f0x8_64 = (uint64_t)v33;
                        a3->f0x0_32 = v34;
                        v32 = a3->f0x4_32;
                    }
                    a3->f0x4_32 = v32 + 1;
                    *(uint8_t *)(v33 + (uint32_t)v32) = 32;
                    v30 = v30 - 1;
                } while (v30 != 0);
                v20 = *(uint64_u *)local_70;
                v22 = a3->f0x0_32;
            }
        }
    }
    v37 = a3->f0x4_32;
    *(uint64_u *)&local_58[16] = v5;
    v38 = v37 + v20;
    if (v22 < v38) {
        if (v38 < 1025) {
            v39 = (void *)a3 + 16;
        } else {
            v39 = (void *)sub_144d9c140(1, v38);
            v37 = a3->f0x4_32;
        }
        if ((uint32_t)v37 != 0) {
            memcpy(v39, a3->f0x8_64, (uint32_t)v37);
        }
        v40 = (void *)a3->f0x8_64;
        if (((v40 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v40)) == 0) {
            sub_144d9c130(v40);
        }
        v20 = *(uint64_u *)local_70;
        a3->f0x8_64 = (uint64_t)v39;
        a3->f0x0_32 = v38;
    }
    if ((int32_t)v20 >= 1) {
        v41 = (void *)a3 + 16;
        v42 = (uint32_t)*(uint64_u *)local_70 & 0x7fffffff;
        v43 = 0;
        do {
            v44 = a3->f0x4_32;
            if (v44 != a3->f0x0_32) {
                v45 = v44;
                v46 = (void *)a3->f0x8_64;
            } else {
                v47 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                if (v47 < 1025) {
                    v48 = v44;
                    v46 = v41;
                } else {
                    v46 = (void *)sub_144d9c140(1, v47);
                    v48 = a3->f0x4_32;
                }
                v49 = (void *)a3->f0x8_64;
                if (v48 != 0) {
                    memcpy(v46, v49, v48);
                    v49 = (void *)a3->f0x8_64;
                }
                if (((v49 == NULL) | (v41 == v49)) == 0) {
                    sub_144d9c130(v49);
                }
                a3->f0x8_64 = (uint64_t)v46;
                a3->f0x0_32 = v47;
                v45 = a3->f0x4_32;
            }
            a3->f0x4_32 = v45 + 1;
            v50 = v43 + 1;
            *(uint8_t *)(v46 + (uint32_t)v45) = *(uint8_t *)(v19 + v43);
            v43 = v50;
        } while (v42 != v43);
    }
    v51 = *(uint64_u *)&local_58[16];
    if (((v2 == 44) & (v51 < 0)) != 0) {
        v52 = -v51;
        v53 = *(uint32_u *)local_70;
        v54 = v52 - v53;
        if (v52 > v53) {
            v55 = a3->f0x4_32;
            v56 = v55 + v54;
            if (a3->f0x0_32 < v56) {
                if (v56 < 1025) {
                    v57 = v55;
                    v58 = (void *)a3 + 16;
                } else {
                    v58 = (void *)sub_144d9c140(1, v56);
                    v57 = a3->f0x4_32;
                }
                if (v57 != 0) {
                    memcpy(v58, a3->f0x8_64, v57);
                }
                v59 = (void *)a3->f0x8_64;
                if (((v59 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v59)) == 0) {
                    sub_144d9c130(v59);
                }
                a3->f0x8_64 = (uint64_t)v58;
                a3->f0x0_32 = v56;
            }
            if (v54 >= 1) {
                v60 = (void *)a3 + 16;
                v61 = v54;
                do {
                    v62 = a3->f0x4_32;
                    if (v62 != a3->f0x0_32) {
                        v63 = v62;
                        v64 = (void *)a3->f0x8_64;
                    } else {
                        v65 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                        if (v65 < 1025) {
                            v66 = v62;
                            v64 = v60;
                        } else {
                            v64 = (void *)sub_144d9c140(1, v65);
                            v66 = a3->f0x4_32;
                        }
                        v67 = (void *)a3->f0x8_64;
                        if (v66 != 0) {
                            memcpy(v64, v67, v66);
                            v67 = (void *)a3->f0x8_64;
                        }
                        if (((v67 == NULL) | (v60 == v67)) == 0) {
                            sub_144d9c130(v67);
                        }
                        a3->f0x8_64 = (uint64_t)v64;
                        a3->f0x0_32 = v65;
                        v63 = a3->f0x4_32;
                    }
                    a3->f0x4_32 = v63 + 1;
                    *(uint8_t *)(v64 + (uint32_t)v63) = 32;
                    v61 = v61 - 1;
                } while (v61 != 0);
            }
        }
    }
    if (*(uint64_u *)&local_58[8] != 0) {
        sub_145171ef0(local_64);
    }
    return;
}
