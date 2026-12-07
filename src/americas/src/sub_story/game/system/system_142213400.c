#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142213400.h"
#include "americas/src/sub_story/game/peds/peds_141c330e0.h"
#include "americas/src/sub_story/game/peds/peds_141c330f0.h"

int8_t sub_142213400(void)
{
    return *(uint8_t *)&g_147453dbe & 1;
}

int8_t sub_142213410(void)
{
    return (*(uint8_t *)&g_147453dbe & 4) >> 2;
}

int8_t sub_142213420(void *a1)
{
    uint8_t v1, v3, v7, v15, v18, v20, v28, v31, v33, v42, v45, v47;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v46, v48, v49, v50,
        v51;
    uint8_t local_68[42];
    uint8_t local_3e[23];
    uint8_t local_27[31];

    if ((uint8_t)sub_142213400() == 0) {
        v1 = (uint8_t)(uint64_t)a1;
    } else {
        *(uint64_u *)&local_3e[6] = 0x423c302a3a123210;
        *(uint16_u *)&local_3e[14] = 458;
        v2 = 0;
        v3 = 62;
        do {
            v4 = (uint64_t)local_68 + v2;
            *(uint8_t *)(v4 + 58) = *(uint8_t *)(v4 + 48) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 9);
        v5 = strcmp(a1, &local_3e[16]);
        if ((uint32_t)v5 == 0) {
            v1 = 1;
        } else {
            *(uint32_u *)&local_68[36] = 0xc4c3c2d4;
            *(uint16_u *)&local_68[40] = 405;
            v6 = 0;
            v7 = 111;
            do {
                v8 = (uint64_t)local_68 + v6;
                *(uint8_t *)(v8 + 42) = *(uint8_t *)(v8 + 36) + v7;
                v6 = v6 + 1;
                v7 = v7 - 1;
            } while (v6 != 5);
            v9 = strcmp(a1, local_3e);
            v10 = 6;
            for (;;) {
                *(uint8_t *)(local_68 + v10 + 36) = 0;
                v11 = v10 + 1;
                if (v10 != 10) {
                    v10 = v11;
                } else {
                    break;
                }
            }
            v1 = (uint32_t)v9 == 0;
        }
        v12 = 10;
        for (;;) {
            *(uint8_t *)(local_68 + v12 + 48) = 0;
            v13 = v12 + 1;
            if (v12 != 18) {
                v12 = v13;
            } else {
                break;
            }
        }
        if (v1 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_141c330e0() != 0) {
        *(uint32_u *)&local_3e[9] = 0xa70b1713;
        *(uint32_u *)&local_3e[6] = 0x13ea11ef;
        *(uint8_t *)&local_3e[13] = 1;
        v14 = 0xfffffffffffffff9;
        v15 = 95;
        do {
            v16 = (uint64_t)local_68 + v14;
            *(uint8_t *)(v16 + 63) = *(uint8_t *)(v16 + 55) + v15;
            v14 = v14 + 1;
            v15 = v15 - 1;
        } while (v14 != 0);
        v17 = strcmp(a1, &local_3e[14]);
        if ((uint32_t)v17 == 0) {
            v18 = 1;
        } else {
            *(uint32_u *)&local_68[36] = 0xcfcccbdd;
            *(uint16_u *)&local_68[40] = 414;
            v19 = 0;
            v20 = 102;
            do {
                v21 = (uint64_t)local_68 + v19;
                *(uint8_t *)(v21 + 42) = *(uint8_t *)(v21 + 36) + v20;
                v19 = v19 + 1;
                v20 = v20 - 1;
            } while (v19 != 5);
            v22 = strcmp(a1, local_3e);
            v23 = 6;
            for (;;) {
                *(uint8_t *)(local_68 + v23 + 36) = 0;
                v24 = v23 + 1;
                if (v23 != 10) {
                    v23 = v24;
                } else {
                    break;
                }
            }
            v18 = (uint32_t)v22 == 0;
        }
        v25 = 8;
        for (;;) {
            *(uint8_t *)(local_68 + v25 + 48) = 0;
            v26 = v25 + 1;
            if (v25 != 14) {
                v25 = v26;
            } else {
                break;
            }
        }
        if (v18 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_142213410() != 0) {
        *(uint64_u *)&local_3e[6] = 0xe6584b5854254f2d;
        *(uint8_t *)&local_3e[14] = 1;
        v27 = 0;
        v28 = 33;
        do {
            v29 = (uint64_t)local_68 + v27;
            *(uint8_t *)(v29 + 57) = *(uint8_t *)(v29 + 48) + v28;
            v27 = v27 + 1;
            v28 = v28 - 1;
        } while (v27 != 8);
        v30 = strcmp(a1, &local_3e[15]);
        if ((uint32_t)v30 == 0) {
            v31 = 1;
        } else {
            *(uint32_u *)&local_68[36] = 0x2d2b2a3c;
            *(uint16_u *)&local_68[40] = 509;
            v32 = 0;
            v33 = 7;
            do {
                v34 = (uint64_t)local_68 + v32;
                *(uint8_t *)(v34 + 42) = *(uint8_t *)(v34 + 36) + v33;
                v32 = v32 + 1;
                v33 = v33 - 1;
            } while (v32 != 5);
            v35 = strcmp(a1, local_3e);
            v36 = 6;
            for (;;) {
                *(uint8_t *)(local_68 + v36 + 36) = 0;
                v37 = v36 + 1;
                if (v36 != 10) {
                    v36 = v37;
                } else {
                    break;
                }
            }
            v31 = (uint32_t)v35 == 0;
        }
        v38 = 9;
        for (;;) {
            *(uint8_t *)(local_68 + v38 + 48) = 0;
            v39 = v38 + 1;
            if (v38 != 16) {
                v38 = v39;
            } else {
                break;
            }
        }
        if (v31 != 0) {
            return 1;
        }
    }
    v40 = sub_141c330f0();
    if ((uint8_t)v40 == 0) {
        return 0;
    }
    *(uint64_u *)&local_3e[6] = 0x9d949ba0956f9977;
    *(uint64_u *)&local_3e[14] = 0x38aba49aa1a59793;
    *(uint8_t *)&local_3e[22] = 1;
    v41 = 0;
    v42 = 215;
    do {
        v43 = (uint64_t)local_68 + v41;
        *(uint8_t *)(v43 + 65) = *(uint8_t *)(v43 + 48) + v42;
        v41 = v41 + 1;
        v42 = v42 - 1;
    } while (v41 != 16);
    v44 = strcmp(a1, local_27);
    if ((uint32_t)v44 == 0) {
        v45 = 1;
    } else {
        *(uint32_u *)&local_68[36] = 0x26222133;
        *(uint16_u *)&local_68[40] = 500;
        v46 = 0;
        v47 = 16;
        do {
            v48 = (uint64_t)local_68 + v46;
            *(uint8_t *)(v48 + 42) = *(uint8_t *)(v48 + 36) + v47;
            v46 = v46 + 1;
            v47 = v47 - 1;
        } while (v46 != 5);
        v49 = strcmp(a1, local_3e);
        v50 = 6;
        do {
            *(uint8_t *)(local_68 + v50 + 36) = 0;
            v50 = v50 + 1;
        } while (v50 != 11);
        v45 = (uint32_t)v49 == 0;
    }
    v51 = 17;
    for (;;) {
        *(uint8_t *)(local_68 + v51 + 48) = 0;
        if (v51 == 32) {
            return v45;
        }
        v51 = v51 + 1;
    }
}
