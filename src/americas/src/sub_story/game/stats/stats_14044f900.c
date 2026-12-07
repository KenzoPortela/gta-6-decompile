#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/network/network_141966d70.h"
#include "americas/src/sub_story/game/network/network_144060d50.h"

void *sub_14044f900(struct s_14044f900_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v9, v11, v12, v22, v27, v29;
    uint8_t v2, v5, v10, v13, v17, v18, v26, v31;
    void *v4, *v7, *v14, *v15, *v24, *v25, *v28, *v30;
    int32_t v6, v21;
    int8_t v8;
    uint16_t v16;
    struct s_14044f900_34 *v19;
    uint32_t v20, v23;
    uint8_t local_378[48];
    uint8_t local_348[256];
    uint8_t local_248[256];
    uint8_t local_148[256];

    if (a2 != NULL) {
        v1 = *(uint64_u *)strncmp;
        for (;;) {
            if (a4 != NULL) {
                *(uint32_u *)a4 = 1;
            }
            v2 = *(uint8_t *)a2;
            if (v2 == 0) {
                return (void *)a1;
            }
            if (v2 != 47) {
                if (a3 != NULL && v2 == 64) {
                    *(uint64_u *)a3 = sub_14044fdf0(a1, a2 + 1);
                    break;
                }
                *(ptr_u *)&local_378[40] = a1;
                *(v256_u *)&local_348[224] = v256(0, 0, 0, 0);
                *(v256_u *)&local_348[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_348 = v256(0, 0, 0, 0);
                *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
                *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_248 = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                v3 = 0;
                for (;;) {
                    v4 = a2 + v3;
                    v5 = *(uint8_t *)v4;
                    if (v5 == 0 || v5 == 47) {
                        v6 = 1;
                        break;
                    }
                    if (v5 == 91) {
                        v7 = v4 + 1;
                        v8 = *(uint8_t *)v7;
                        if ((uint32_t)((int32_t)v8 - 48) < 10) {
                            v9 = atoi(v7);
                            v10 = 91;
                            for (;;) {
                                if (v10 == 0 || v10 == 93) break;
                                v10 = *(uint8_t *)(a2 + v3 + 1);
                                v3 = v3 + 1;
                            }
                            v3 = v3 + 1;
                            v6 = v9;
                        } else {
                            if (v8 != 64) goto continue_14044fa75;
                            v11 = v3 + 2;
                            v12 = (uint64_t)local_248;
                            for (;;) {
                                v13 = *(uint8_t *)(a2 + v11);
                                if (v13 < 39) {
                                    if (v13 == 34) goto continue_b57;
                                    if (v13 == 0) break;
                                    *(uint8_t *)v12 = v13;
                                    v12 = v12 + 1;
                                } else if (v13 != 39) {
                                    if (v13 == 61) {
                                        v12 = (uint64_t)local_148;
                                        goto continue_b57;
                                    }
                                    if (v13 == 93) break;
                                    *(uint8_t *)v12 = v13;
                                    v12 = v12 + 1;
                                    goto continue_b57;
                                }
                            continue_b57:
                                v11 = v11 + 1;
                            }
                            v3 = v11 + 1;
                            v6 = 1;
                        }
                        break;
                    }
                    *(uint8_t *)(local_378 + v3 + 48) = v5;
                continue_14044fa75:
                    v3 = v3 + 1;
                }
                v14 = a2 + (int32_t)v3;
                v15 = v14 + 1;
                v16 = *(uint16_u *)local_348;
                v17 = *(uint8_t *)v14;
                if (v16 == 46) {
                    a1 = *(ptr_u *)&local_378[40];
                } else {
                    if ((*(uint8_t *)&local_348[2] | (uint16_t)(*(uint32_u *)local_348 ^ 0x2e2e)) == 0) {
                        a1 = *(ptr_u *)(*(uint64_u *)&local_378[40] + 40);
                    } else if ((uint8_t)v16 == 0) {
                        a1 = (struct s_14044f900_0 *)sub_144061410(*(uint64_u *)(*(uint64_u *)&local_378[40] + 72), (uint32_t)(v6 - 1));
                    } else if (*(uint8_t *)local_248 != 0) {
                        a1 = (struct s_14044f900_0 *)sub_14044fe00(*(uint64_u *)&local_378[40], local_348, 0);
                        if (a1 != NULL) {
                            v18 = *(uint8_t *)local_148;
                            do {
                                v19 = (struct s_14044f900_34 *)sub_141966d70(a1, local_248);
                                if (v19 == NULL) goto continue_14044fd09;
                                if (v18 == 0) {
                                    if (v17 != 47) {
                                        return (void *)a1;
                                    }
                                } else {
                                    v20 = (uint32_t)strcmp(v19->f0x8_64, local_148);
                                    if (v20 != 0 || v17 != 47) {
                                        if (v20 != 0) goto continue_14044fd09;
                                        return (void *)a1;
                                    }
                                }
                                a1 = (struct s_14044f900_0 *)sub_14044f900(a1, v15, a3, a4);
                                return (void *)a1;
                            continue_14044fd09:
                                a1 = (struct s_14044f900_0 *)sub_14044fe00(*(uint64_u *)&local_378[40], local_348, a1);
                            } while (a1 != NULL);
                            a1 = NULL;
                        }
                    } else {
                        a1 = NULL;
                        v21 = 1;
                        for (;;) {
                            a1 = (struct s_14044f900_0 *)sub_14044fe00(*(uint64_u *)&local_378[40], local_348, a1);
                            if (((v21 < v6) & (a1 != NULL)) != 0) {
                                v21 = v21 + 1;
                            } else {
                                break;
                            }
                        }
                        if (a4 != NULL && a1 != NULL && v17 != 47) {
                            v22 = sub_14044fe00(*(uint64_u *)&local_378[40], local_348, a1);
                            if (v22 == 0) {
                                return (void *)a1;
                            }
                            v23 = *(uint32_u *)a4 + 1;
                            do {
                                v24 = *(ptr_u *)&local_378[40];
                                *(uint32_u *)a4 = v23;
                                v22 = sub_14044fe00(v24, local_348, v22);
                                v23 = v23 + 1;
                            } while (v22 != 0);
                        }
                    }
                    if (a4 != NULL && a1 == NULL) {
                        *(uint32_u *)a4 = 0;
                        a1 = NULL;
                        return (void *)a1;
                    }
                }
                if (a1 == NULL || v17 != 47) {
                    return (void *)a1;
                }
                a1 = (struct s_14044f900_0 *)sub_14044f900(a1, v15, a3, a4);
                return (void *)a1;
            }
            a1 = (struct s_14044f900_0 *)sub_144061400(a1);
            v25 = a2 + 1;
            if (*(uint8_t *)v25 == 42) {
                v26 = *(uint8_t *)(a2 + 2);
                if (v26 == 47) {
                    a2 = a2 + 3;
                    continue;
                }
                if (v26 == 0) {
                    return (void *)a1;
                }
            }
            v27 = a1->f0x0_64;
            *(ptr_u *)&local_378[40] = v25;
            v28 = (void *)(v27 == 0 ? (uint64_t)"Item" : v27);
            v29 = strlen(v28);
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(*(uint64_u *)&local_378[40], v28, v29)   != 0) break;
            v30 = a2 + v29;
            v31 = *(uint8_t *)(v30 + 1);
            if (v31 != 47) {
                if (v31 != 0) break;
                return (void *)a1;
            }
            a2 = v30 + 2;
        }
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    a1 = NULL;
    return (void *)a1;
}
