#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b5cfe0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/text/text_1418a98d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1406b19e0_16 *sub_141b5cfe0(struct s_141b5cfe0_0 *a1)
{
    struct s_141b5cfe0_32 *v1;
    struct s_1406b19e0_16 *v2;

    v1 = (struct s_141b5cfe0_32 *)a1->f0x0_64;
    v2 = (struct s_1406b19e0_16 *)sub_141b5d010(v1->f0x0_64, v1->f0x8_64, v1->f0x10_64);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

struct s_1406b19e0_16 *sub_141b5d010(struct s_141b5d010_0 *a1, struct s_141b5d010_1 *a2, struct s_141b5d010_2 *a3)
{
    void *v1, *v2, *v8, *v9, *v16, *v23, *v31, *v33, *v39, *v42;
    uint32_t v3, v6, v7, v11, v13, v14, v18, v21, v22, v25, v26, v27, v28, v29, v34, v37, v38;
    uint64_t v4, v5, v10, v12, v15, v17, v19, v20, v24, v30, v32, v35, v36, v40;
    struct s_1406b19e0_16 *v41;
    uint64_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint8_t local_450[8];
    uint64_t local_448;
    uint8_t local_440[1024];

    local_460 = (uint64_t)a2;
    local_448 = (uint64_t)local_440;
    *(uint64_u *)local_450 = 1024;
    local_468 = (uint64_t)a2 + 40;
    if ((a2->f0x14_8 & 4) != 0) {
        local_468 = *(uint64_u *)local_468;
    }
    if ((a1->f0x14_8 & 4) != 0) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    do {
        v2 = (void *)strstr(v1, local_468);
        if (v2 == NULL) {
            if (*(uint8_t *)v1 == 0) break;
            for (;;) {
                v3 = *(uint32_u *)&local_450[4];
                if (v3 != *(uint32_u *)local_450) {
                    v4 = v3;
                    v5 = local_448;
                } else {
                    v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                    if (v6 < 1025) {
                        v7 = v3;
                        v5 = (uint64_t)local_440;
                    } else {
                        v5 = sub_144d9c140(1, v6);
                        v7 = *(uint32_u *)&local_450[4];
                    }
                    v8 = (void *)local_448;
                    if (v7 != 0) {
                        memcpy(v5, v8, v7);
                        v8 = (void *)local_448;
                    }
                    if (((v8 == NULL) | ((void *)local_440 == v8)) == 0) {
                        sub_144d9c130(v8);
                    }
                    local_448 = v5;
                    *(uint32_u *)local_450 = v6;
                    v4 = *(uint32_u *)&local_450[4];
                }
                v9 = v1 + 1;
                *(uint32_u *)&local_450[4] = v4 + 1;
                *(uint8_t *)(v5 + (uint32_t)v4) = *(uint8_t *)v1;
                if (*(uint8_t *)v9 != 0) {
                    v1 = v9;
                } else {
                    v1 = v9;
                    break;
                }
            }
        } else {
            v10 = *(uint32_u *)&local_450[4];
            v11 = *(uint32_u *)local_450;
            local_458 = (uint64_t)v2;
            v12 = (uint64_t)v2 - (uint64_t)v1;
            v13 = v10 + v12;
            if (v11 >= v13) {
                v14 = v11;
            } else {
                if (v13 < 1025) {
                    v15 = (uint64_t)local_440;
                } else {
                    v15 = sub_144d9c140(1, v13);
                    v10 = *(uint32_u *)&local_450[4];
                }
                v16 = (void *)local_448;
                if ((uint32_t)v10 != 0) {
                    memcpy(v15, v16, (uint32_t)v10);
                    v16 = (void *)local_448;
                }
                if (((v16 == NULL) | ((void *)local_440 == v16)) == 0) {
                    sub_144d9c130(v16);
                }
                local_448 = v15;
                *(uint32_u *)local_450 = v13;
                v14 = v13;
            }
            if ((uint32_t)v12 != 0) {
                v17 = 0;
                do {
                    v18 = *(uint32_u *)&local_450[4];
                    if (v18 != *(uint32_u *)local_450) {
                        v19 = v18;
                        v20 = local_448;
                    } else {
                        v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                        if (v21 < 1025) {
                            v22 = v18;
                            v20 = (uint64_t)local_440;
                        } else {
                            v20 = sub_144d9c140(1, v21);
                            v22 = *(uint32_u *)&local_450[4];
                        }
                        v23 = (void *)local_448;
                        if (v22 != 0) {
                            memcpy(v20, v23, v22);
                            v23 = (void *)local_448;
                        }
                        if (((v23 == NULL) | ((void *)local_440 == v23)) == 0) {
                            sub_144d9c130(v23);
                        }
                        local_448 = v20;
                        *(uint32_u *)local_450 = v21;
                        v19 = *(uint32_u *)&local_450[4];
                    }
                    *(uint32_u *)&local_450[4] = v19 + 1;
                    v24 = v17 + 1;
                    *(uint8_t *)(v20 + (uint32_t)v19) = *(uint8_t *)(v1 + v17);
                    v17 = v24;
                } while ((uint32_t)v12 != v17);
                v14 = *(uint32_u *)local_450;
            }
            v25 = *(uint32_u *)&local_450[4];
            v26 = a3->f0x8_32;
            v27 = v26 + v25;
            if (v14 >= v27) {
                v28 = v26;
            } else {
                if (v27 < 1025) {
                    v29 = v25;
                    v30 = (uint64_t)local_440;
                } else {
                    v30 = sub_144d9c140(1, v27);
                    v29 = *(uint32_u *)&local_450[4];
                }
                v31 = (void *)local_448;
                if (v29 != 0) {
                    memcpy(v30, v31, v29);
                    v31 = (void *)local_448;
                }
                if (((v31 == NULL) | ((void *)local_440 == v31)) == 0) {
                    sub_144d9c130(v31);
                }
                local_448 = v30;
                *(uint32_u *)local_450 = v27;
                v28 = a3->f0x8_32;
            }
            if (v28 != 0) {
                v32 = 0;
                do {
                    if ((a3->f0x14_8 & 4) != 0) {
                        v33 = (void *)a3->f0x28_64;
                    } else {
                        v33 = (void *)a3 + 40;
                    }
                    v34 = *(uint32_u *)&local_450[4];
                    if (v34 != *(uint32_u *)local_450) {
                        v35 = v34;
                        v36 = local_448;
                    } else {
                        v37 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                        if (v37 < 1025) {
                            v38 = v34;
                            v36 = (uint64_t)local_440;
                        } else {
                            v36 = sub_144d9c140(1, v37);
                            v38 = *(uint32_u *)&local_450[4];
                        }
                        v39 = (void *)local_448;
                        if (v38 != 0) {
                            memcpy(v36, v39, v38);
                            v39 = (void *)local_448;
                        }
                        if (((v39 == NULL) | ((void *)local_440 == v39)) == 0) {
                            sub_144d9c130(v39);
                        }
                        local_448 = v36;
                        *(uint32_u *)local_450 = v37;
                        v35 = *(uint32_u *)&local_450[4];
                    }
                    *(uint32_u *)&local_450[4] = v35 + 1;
                    v40 = v32 + 1;
                    *(uint8_t *)(v36 + (uint32_t)v35) = *(uint8_t *)(v33 + v32);
                    v32 = v40;
                } while (v32 < a3->f0x8_32);
            }
            v2 = (void *)local_458;
            v1 = v2 + *(uint32_u *)(local_460 + 8);
        }
    } while (v2 != NULL);
    v41 = (struct s_1406b19e0_16 *)sub_1406b19e0(local_448, *(uint32_u *)&local_450[4], 0);
    *(uint32_u *)&local_450[4] = 0;
    v42 = (void *)local_448;
    if ((void *)local_440 != v42 && v42 != NULL) {
        sub_144d9c130(v42);
    }
    return v41;
}
