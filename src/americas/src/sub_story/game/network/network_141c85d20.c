#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c85d20.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_143e01c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_1406b19e0_16 *sub_141c85d20(void *a1, uint64_t a2)
{
    void *v1, *v6, *v13, *v16, *v17, *v19, *v25, *v33, *v35, *v41, *v43;
    uint64_t v2, v3, v5, v7, v9, v10, v14, v21, v22, v28, v30, v37, v38;
    uint32_t v4, v8, v11, v12, v20, v23, v24, v26, v29, v31, v32, v34, v36, v39, v40;
    uint8_t v15, v27;
    int32_t v18;
    struct s_1406b19e0_16 *v42;
    uint8_t local_4a8[40];
    uint64_t local_480;
    uint8_t local_478[40];
    uint8_t local_450[16];
    uint8_t local_440[1024];

    *(uint64_u *)&local_4a8[32] = a2;
    sub_144fc9930(&local_480, 0);
    *(ptr_u *)&local_450[8] = local_440;
    *(uint64_u *)local_450 = 1024;
    v1 = (void *)strpbrk(a1, "{}");
    while (v1 != NULL) {
        v2 = *(uint32_u *)&local_450[4];
        v3 = (uint64_t)v1 - (uint64_t)a1;
        v4 = v2 + v3;
        if (*(uint32_u *)local_450 < v4) {
            if (v4 < 1025) {
                v5 = (uint64_t)local_440;
            } else {
                v5 = sub_144d9c140(1, v4);
                v2 = *(uint32_u *)&local_450[4];
            }
            v6 = *(ptr_u *)&local_450[8];
            if ((uint32_t)v2 != 0) {
                memcpy(v5, v6, (uint32_t)v2);
                v6 = *(ptr_u *)&local_450[8];
            }
            if (((v6 == NULL) | ((void *)local_440 == v6)) == 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)&local_450[8] = v5;
            *(uint32_u *)local_450 = v4;
        }
        if ((uint32_t)v3 != 0) {
            v7 = 0;
            do {
                v8 = *(uint32_u *)&local_450[4];
                if (v8 != *(uint32_u *)local_450) {
                    v9 = v8;
                    v10 = *(uint64_u *)&local_450[8];
                } else {
                    v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                    if (v11 < 1025) {
                        v12 = v8;
                        v10 = (uint64_t)local_440;
                    } else {
                        v10 = sub_144d9c140(1, v11);
                        v12 = *(uint32_u *)&local_450[4];
                    }
                    v13 = *(ptr_u *)&local_450[8];
                    if (v12 != 0) {
                        memcpy(v10, v13, v12);
                        v13 = *(ptr_u *)&local_450[8];
                    }
                    if (((v13 == NULL) | ((void *)local_440 == v13)) == 0) {
                        sub_144d9c130(v13);
                    }
                    *(uint64_u *)&local_450[8] = v10;
                    *(uint32_u *)local_450 = v11;
                    v9 = *(uint32_u *)&local_450[4];
                }
                *(uint32_u *)&local_450[4] = v9 + 1;
                v14 = v7 + 1;
                *(uint8_t *)(v10 + (uint32_t)v9) = *(uint8_t *)(a1 + v7);
                v7 = v14;
            } while ((uint32_t)v3 != v7);
        }
        v15 = *(uint8_t *)v1;
        v16 = v1 + 1;
        if (v15 != *(uint8_t *)v16) {
            if (v15 != 125) {
                v17 = (void *)strchr(v1, 125);
                if (v17 == NULL) break;
                a1 = v17 + 1;
                v18 = (uint64_t)v17 - (uint64_t)v16;
                if (v18 > 31) break;
                memcpy(local_478, v16, (int64_t)v18);
                v19 = *(ptr_u *)&local_4a8[32];
                *(uint8_t *)(local_4a8 + v18 + 48) = 0;
                sub_143e01c70(local_478, v19, local_450);
                goto continue_b48;
            }
            v20 = *(uint32_u *)&local_450[4];
            if (v20 != *(uint32_u *)local_450) {
                v21 = v20;
                v22 = *(uint64_u *)&local_450[8];
            } else {
                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                if (v23 < 1025) {
                    v24 = v20;
                    v22 = (uint64_t)local_440;
                } else {
                    v22 = sub_144d9c140(1, v23);
                    v24 = *(uint32_u *)&local_450[4];
                }
                v25 = *(ptr_u *)&local_450[8];
                if (v24 != 0) {
                    memcpy(v22, v25, v24);
                    v25 = *(ptr_u *)&local_450[8];
                }
                if (((v25 == NULL) | ((void *)local_440 == v25)) == 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)&local_450[8] = v22;
                *(uint32_u *)local_450 = v23;
                v21 = *(uint32_u *)&local_450[4];
            }
            v26 = v21 + 1;
            *(uint32_u *)&local_450[4] = v26;
            v27 = *(uint8_t *)v1;
            v28 = (uint32_t)v21;
        } else {
            v29 = *(uint32_u *)&local_450[4];
            if (v29 != *(uint32_u *)local_450) {
                v30 = v29;
                v22 = *(uint64_u *)&local_450[8];
            } else {
                v31 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                if (v31 < 1025) {
                    v32 = v29;
                    v22 = (uint64_t)local_440;
                } else {
                    v22 = sub_144d9c140(1, v31);
                    v32 = *(uint32_u *)&local_450[4];
                }
                v33 = *(ptr_u *)&local_450[8];
                if (v32 != 0) {
                    memcpy(v22, v33, v32);
                    v33 = *(ptr_u *)&local_450[8];
                }
                if (((v33 == NULL) | ((void *)local_440 == v33)) == 0) {
                    sub_144d9c130(v33);
                }
                *(uint64_u *)&local_450[8] = v22;
                *(uint32_u *)local_450 = v31;
                v30 = *(uint32_u *)&local_450[4];
            }
            v34 = v30 + 1;
            *(uint32_u *)&local_450[4] = v34;
            v27 = *(uint8_t *)v1;
            v28 = (uint32_t)v30;
            v16 = v1 + 2;
        }
        *(uint8_t *)(v22 + v28) = v27;
        a1 = v16;
    continue_b48:
        v1 = (void *)strpbrk(a1, "{}");
    }
    if (*(uint8_t *)a1 != 0) {
        v35 = a1 + 1;
        for (;;) {
            v36 = *(uint32_u *)&local_450[4];
            if (v36 != *(uint32_u *)local_450) {
                v37 = v36;
                v38 = *(uint64_u *)&local_450[8];
            } else {
                v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                if (v39 < 1025) {
                    v40 = v36;
                    v38 = (uint64_t)local_440;
                } else {
                    v38 = sub_144d9c140(1, v39);
                    v40 = *(uint32_u *)&local_450[4];
                }
                v41 = *(ptr_u *)&local_450[8];
                if (v40 != 0) {
                    memcpy(v38, v41, v40);
                    v41 = *(ptr_u *)&local_450[8];
                }
                if (((v41 == NULL) | ((void *)local_440 == v41)) == 0) {
                    sub_144d9c130(v41);
                }
                *(uint64_u *)&local_450[8] = v38;
                *(uint32_u *)local_450 = v39;
                v37 = *(uint32_u *)&local_450[4];
            }
            *(uint32_u *)&local_450[4] = v37 + 1;
            *(uint8_t *)(v38 + (uint32_t)v37) = *(uint8_t *)(v35 - 1);
            if (*(uint8_t *)v35 != 0) {
                v35 = v35 + 1;
            } else {
                break;
            }
        }
    }
    v42 = (struct s_1406b19e0_16 *)sub_1406b19e0(*(uint64_u *)&local_450[8], *(uint32_u *)&local_450[4], 0);
    *(uint32_u *)&local_450[4] = 0;
    v43 = *(ptr_u *)&local_450[8];
    if ((void *)local_440 != v43 && v43 != NULL) {
        sub_144d9c130(v43);
    }
    sub_144fd9d80(local_480);
    return v42;
}
