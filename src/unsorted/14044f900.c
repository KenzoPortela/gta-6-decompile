#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044f900.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14044fdf0.h"
#include "unsorted/14044fe00.h"
#include "unsorted/141966d70.h"
#include "unsorted/144060d50.h"

void *sub_14044f900(struct s_14044f900_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v9, v11, v12, v21, v26, v28;
    uint8_t v2, v5, v10, v13, v16, v17, v25, v30;
    void *v4, *v7, *v14, *v23, *v24, *v27, *v29;
    int32_t v6, v20;
    int8_t v8;
    uint16_t v15;
    struct s_14044f900_34 *v18;
    uint32_t v19, v22;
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
                                    if (v13 == 34) goto continue_b56;
                                    if (v13 == 0) break;
                                    *(uint8_t *)v12 = v13;
                                    v12 = v12 + 1;
                                } else if (v13 != 39) {
                                    if (v13 == 61) {
                                        v12 = (uint64_t)local_148;
                                        goto continue_b56;
                                    }
                                    if (v13 == 93) break;
                                    *(uint8_t *)v12 = v13;
                                    v12 = v12 + 1;
                                    goto continue_b56;
                                }
                            continue_b56:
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
                v15 = *(uint16_u *)local_348;
                v16 = *(uint8_t *)v14;
                if (v15 == 46) {
                    a1 = *(ptr_u *)&local_378[40];
                } else {
                    if ((*(uint8_t *)&local_348[2] | (uint16_t)(*(uint32_u *)local_348 ^ 0x2e2e)) == 0) {
                        a1 = *(ptr_u *)(*(uint64_u *)&local_378[40] + 40);
                    } else if ((uint8_t)v15 == 0) {
                        a1 = (struct s_14044f900_0 *)sub_144061410(*(uint64_u *)(*(uint64_u *)&local_378[40] + 72), (uint32_t)(v6 - 1));
                    } else if (*(uint8_t *)local_248 != 0) {
                        a1 = (struct s_14044f900_0 *)sub_14044fe00(*(uint64_u *)&local_378[40], local_348, 0);
                        if (a1 != NULL) {
                            v17 = *(uint8_t *)local_148;
                            do {
                                v18 = (struct s_14044f900_34 *)sub_141966d70(a1, local_248);
                                if (v18 == NULL) goto continue_14044fd09;
                                if (v17 == 0) {
                                    if (v16 != 47) {
                                        return (void *)a1;
                                    }
                                } else {
                                    v19 = (uint32_t)strcmp(v18->f0x8_64, local_148);
                                    if (v19 != 0 || v16 != 47) {
                                        if (v19 != 0) goto continue_14044fd09;
                                        return (void *)a1;
                                    }
                                }
                                a1 = (struct s_14044f900_0 *)sub_14044f900(a1, v14 + 1, a3, a4);
                                return (void *)a1;
                            continue_14044fd09:
                                a1 = (struct s_14044f900_0 *)sub_14044fe00(*(uint64_u *)&local_378[40], local_348, a1);
                            } while (a1 != NULL);
                            a1 = NULL;
                        }
                    } else {
                        a1 = NULL;
                        v20 = 1;
                        for (;;) {
                            a1 = (struct s_14044f900_0 *)sub_14044fe00(*(uint64_u *)&local_378[40], local_348, a1);
                            if (((v20 < v6) & (a1 != NULL)) != 0) {
                                v20 = v20 + 1;
                            } else {
                                break;
                            }
                        }
                        if (a4 != NULL && a1 != NULL && v16 != 47) {
                            v21 = sub_14044fe00(*(uint64_u *)&local_378[40], local_348, a1);
                            if (v21 == 0) {
                                return (void *)a1;
                            }
                            v22 = *(uint32_u *)a4 + 1;
                            do {
                                v23 = *(ptr_u *)&local_378[40];
                                *(uint32_u *)a4 = v22;
                                v21 = sub_14044fe00(v23, local_348, v21);
                                v22 = v22 + 1;
                            } while (v21 != 0);
                        }
                    }
                    if (a4 != NULL && a1 == NULL) {
                        *(uint32_u *)a4 = 0;
                        a1 = NULL;
                        return (void *)a1;
                    }
                }
                if (a1 == NULL || v16 != 47) {
                    return (void *)a1;
                }
                a1 = (struct s_14044f900_0 *)sub_14044f900(a1, v14 + 1, a3, a4);
                return (void *)a1;
            }
            a1 = (struct s_14044f900_0 *)sub_144061400(a1);
            v24 = a2 + 1;
            if (*(uint8_t *)v24 == 42) {
                v25 = *(uint8_t *)(a2 + 2);
                if (v25 == 47) {
                    a2 = a2 + 3;
                    continue;
                }
                if (v25 == 0) {
                    return (void *)a1;
                }
            }
            v26 = a1->f0x0_64;
            *(ptr_u *)&local_378[40] = v24;
            v27 = (void *)(v26 == 0 ? (uint64_t)"Item" : v26);
            v28 = strlen(v27);
            if ((uint32_t)((fn_t)v1)(*(uint64_u *)&local_378[40], v27, v28)   != 0) break;
            v29 = a2 + v28;
            v30 = *(uint8_t *)(v29 + 1);
            if (v30 != 47) {
                if (v30 != 0) break;
                return (void *)a1;
            }
            a2 = v29 + 2;
        }
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    a1 = NULL;
    return (void *)a1;
}
