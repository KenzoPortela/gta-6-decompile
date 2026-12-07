#include "fd_prelude.h"
#include "imports.h"
#include "code/xbox/breakpad/src/src/common/windows/backtrace.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_143e4eb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/ConsoleMode.h"
#include "americas/src/sub_story/game/network/network_145b8a5c0.h"
uint64_t std__basic_ios_T63d42471__setstate(FD_ANYARGS);
uint64_t std__Xlength_error(FD_ANYARGS);
uint64_t std__basic_ios_T63d42471__vftable(FD_ANYARGS);
uint64_t std__basic_iostream_T63d42471__basic_iostream_T63d42471(FD_ANYARGS);
uint64_t std__basic_iostream_T63d42471__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_T63d42471__Osfx(FD_ANYARGS);
uint64_t std__basic_ostream_T63d42471__flush(FD_ANYARGS);
uint64_t std__basic_streambuf_T63d42471__basic_streambuf_T63d42471(FD_ANYARGS);
uint64_t std__basic_streambuf_T63d42471__sputc(FD_ANYARGS);
uint64_t std__ctype_wchar_t__widen(FD_ANYARGS);
uint64_t std__ios_base__Ios_base_dtor(FD_ANYARGS);
uint64_t std__ios_base__getloc(FD_ANYARGS);
uint64_t std__ios_base__vftable(FD_ANYARGS);

struct s_1455e3ba0_0 *sub_1455fdaf0(struct s_1455e3ba0_0 *a1, struct s_1455fdaf0_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_1455e3ba0(a1);
        *(v256_u *)a1 = *(v256_u *)a2;
        a2->f0x18_64 = 7;
        a2->f0x10_64 = 0;
        a2->f0x0_16 = 0;
    }
    return a1;
}

struct s_1455fdb40_0 *sub_1455fdb40(struct s_1455fdb40_0 *a1, uint64_t a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v13;
    struct s_1455fdb40_0 *v8, *v11, *v12, *v14;
    void *v10, *v15;

    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    if (a2 > v1 - v2) {
        if (0x7ffffffffffffffe - v2 < a2) {
            sub_1455e3630();
            __trap("bp");
        }
        v3 = v2 + a2;
        v4 = v3 | 7;
        if (v4 > 0x7ffffffffffffffe) {
            v5 = 0x7ffffffffffffffe;
        } else {
            v6 = v1 >> 1;
            if (v1 > 0x7ffffffffffffffe - v6) {
                v5 = 0x7ffffffffffffffe;
            } else {
                v7 = v6 + v1;
                v5 = v4 < v7 ? v7 : v4;
            }
        }
        v8 = (struct s_1455fdb40_0 *)sub_1455e3650(__noarg, v5 + 1);
        a1->f0x18_64 = v5;
        v9 = v2 << 1;
        a1->f0x10_64 = v3;
        v10 = ((char *)((void *)v8)) + v9;
        if (v1 < 8) {
            memcpy(v8, a1, v9);
            if (a2 != 0) {
                while (a2 != 0) {
                    *(uint16_u *)v10 = a3;
                    a2 = a2 - 1;
                    v10 = ((char *)(v10)) + 2;
                }
            }
            *(uint16_u *)(((char *)((void *)v8)) + (v3 << 1)) = 0;
        } else {
            v11 = (struct s_1455fdb40_0 *)a1->f0x0_64;
            memcpy(v8, v11, v9);
            if (a2 != 0) {
                while (a2 != 0) {
                    *(uint16_u *)v10 = a3;
                    a2 = a2 - 1;
                    v10 = ((char *)(v10)) + 2;
                }
            }
            *(uint16_u *)(((char *)((void *)v8)) + (v3 << 1)) = 0;
            if ((v1 << 1) + 2 >= 4096) {
                v12 = ((struct s_1455fdb40_0 *)(*(ptr_u *)(((char *)((void *)v11)) - 8)));
                if ((uint64_t)v11 - (uint64_t)v12 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v11 = v12;
            }
            sub_144d9c130(((uint64_t)(v11)));
        }
        a1->f0x0_64 = (uint64_t)v8;
    } else {
        v13 = v2 + a2;
        a1->f0x10_64 = v13;
        if (v1 < 8) {
            v14 = a1;
        } else {
            v14 = (struct s_1455fdb40_0 *)a1->f0x0_64;
        }
        v15 = ((char *)((void *)v14)) + (v2 << 1);
        if (a2 != 0) {
            while (a2 != 0) {
                *(uint16_u *)v15 = a3;
                a2 = a2 - 1;
                v15 = ((char *)(v15)) + 2;
            }
        }
        *(uint16_u *)(((char *)((void *)v14)) + (v13 << 1)) = 0;
    }
    return a1;
}

void sub_1455fdcc0(struct s_1455fdcc0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v7, v8;
    void *v3, *v6;

    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
        v2 = v1 << 1;
        v3 = ((char *)(a3)) + v2;
    } while (*(uint16_u *)v3 != 0);
    v4 = a1->f0x10_64;
    if (v4 < a2) {
        sub_1455f2eb0();
        __trap("bp");
    }
    v5 = a1->f0x18_64;
    if (v1 > v5 - v4) {
        sub_1455e7bc0(a1, v1, 0, a2, ((uint64_t)(a3)), v1);
        return;
    }
    a1->f0x10_64 = v4 + v1;
    if (v5 >= 8) {
        a1 = (struct s_1455fdcc0_0 *)a1->f0x0_64;
    }
    v6 = ((char *)((void *)a1)) + (a2 << 1);
    if ((uint64_t)v3 <= (uint64_t)v6 || (uint64_t)a3 > (uint64_t)a1 + (v4 << 1)) {
        v7 = v1;
    } else if ((uint64_t)v6 > (uint64_t)a3) {
        v7 = (int64_t)((uint64_t)v6 - (uint64_t)a3) >> 1;
    } else {
        v7 = 0;
    }
    memmove(((char *)(v6)) + v2, v6, ((v4 - a2) << 1) + 2);
    v8 = v7 << 1;
    memcpy(v6, a3, v8);
    memcpy(((char *)(v6)) + v8, ((char *)(a3)) + ((v7 + v1) << 1), (v1 - v7) << 1);
    return;
}

struct s_1455fde00_0 *sub_1455fde00(struct s_1455fde00_0 *a1)
{
    struct s_1455fde00_32 *v1;
    uint64_t v2, v6, v9, v12, v13, v14, v16, v19, v22, v23, v24, v26, v29, v32, v33, v34, v36, v39, v42,
        v43, v44, v46, v49, v54, v57, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v92, v93, v95, v96, v98;
    uint32_t v3, v4;
    struct s_1455e3ba0_0 *v5;
    void *v7, *v8, *v10, *v11, *v17, *v18, *v20, *v21, *v27, *v28, *v30, *v31, *v37, *v38, *v40, *v41,
        *v47, *v48, *v50, *v51, *v55, *v56, *v58, *v59, *v64;
    struct s_1455e3ba0_0 *v15;
    struct s_1455e3ba0_0 *v25;
    struct s_1455e3ba0_0 *v35;
    struct s_1455e3ba0_0 *v45;
    struct s_1455fde00_33 *v52;
    struct s_1455e3ba0_0 *v53;
    struct s_1455fde00_34 *v60;
    uint16_t v72;
    struct s_1455e38f0_0 *v83;
    v256_t v87, v88, v89;
    uint128_t v90;
    struct s_1455fdaf0_1 *v91;
    struct s_1455fdaf0_1 *v94;
    struct s_1455fdaf0_1 *v97;
    struct s_1455fdaf0_1 *v99;
    uint8_t local_3b8[8];
    uint8_t local_3b0[8];
    uint64_t local_3a8;
    uint8_t local_398[288];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[64];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_12e[6];
    uint8_t local_128[256];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = (struct s_1455fde00_32 *)sub_144f97130(96);
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_16 = 257;
    a1->f0x0_64 = (uint64_t)v1;
    memset(local_128, 0, 256);
    *(uint64_u *)local_238 = 0;
    *(uint32_u *)local_238 = 64;
    *(uint64_u *)&local_238[8] = 0;
    *(uint64_u *)&local_238[16] = 0;
    *(uint64_u *)&local_238[24] = 0;
    *(uint64_u *)&local_238[32] = 0;
    *(uint64_u *)&local_238[40] = 0;
    *(uint64_u *)&local_238[48] = 0;
    *(uint64_u *)&local_238[56] = 0;
    GlobalMemoryStatusEx(local_238);
    local_3a8 = (uint64_t)a1;
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"memory.load_percent")), 19);
    v2 = (uint64_t)local_12e;
    v3 = *(uint32_u *)&local_238[4];
    do {
        v2 = v2 - 2;
        v4 = v3 / 10;
        *(uint16_u *)v2 = (uint16_t)v3 - ((uint16_t)((uint16_t)((uint16_t)v4 << 2) + (uint64_t)v4) << 1) + 48;
        v3 = v4;
    } while (v3 != 0);
    *(uint16_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[16] = 0;
    *(uint64_u *)&local_1f8[24] = 7;
    if (v2 != (uint64_t)local_12e) {
        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_1f8)), ((void *)(v2)), (int64_t)((uint64_t)local_12e - v2) >> 1);
    }
    v5 = (struct s_1455e3ba0_0 *)sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278)));
    if ((void *)v5 == local_1f8) {
        v6 = *(uint64_u *)&local_1f8[24];
        if (v6 >= 8) {
            v7 = *(ptr_u *)local_1f8;
            if ((v6 << 1) + 2 >= 4096) {
                v8 = *(ptr_u *)(((char *)(v7)) - 8);
                if ((uint64_t)v7 - (uint64_t)v8 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v7 = v8;
            }
            sub_144d9c130(((uint64_t)(v7)));
        }
    } else {
        sub_1455e3ba0(v5);
        *(v256_u *)v5 = *(v256_u *)local_1f8;
    }
    v9 = *(uint64_u *)&local_278[24];
    if (v9 >= 8) {
        v10 = *(ptr_u *)local_278;
        if ((v9 << 1) + 2 >= 4096) {
            v11 = *(ptr_u *)(((char *)(v10)) - 8);
            if ((uint64_t)v10 - (uint64_t)v11 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v10 = v11;
        }
        sub_144d9c130(((uint64_t)(v10)));
    }
    v12 = *(uint64_u *)&local_238[8] >> 10;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    *(uint16_u *)local_278 = 0;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"system.memory.total")), 19);
    v13 = (uint64_t)local_12e;
    do {
        v13 = v13 - 2;
        v14 = v12 / 10;
        *(uint16_u *)v13 = (uint16_t)v12 - ((uint16_t)((uint16_t)((uint16_t)v14 << 2) + v14) << 1) + 48;
        v12 = v14;
    } while (v12 != 0);
    *(uint16_u *)local_1d8 = 0;
    *(uint64_u *)&local_1d8[16] = 0;
    *(uint64_u *)&local_1d8[24] = 7;
    if (v13 != (uint64_t)local_12e) {
        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_1d8)), ((void *)(v13)), (int64_t)((uint64_t)local_12e - v13) >> 1);
    }
    v15 = (struct s_1455e3ba0_0 *)sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278)));
    if ((void *)v15 == local_1d8) {
        v16 = *(uint64_u *)&local_1d8[24];
        if (v16 >= 8) {
            v17 = *(ptr_u *)local_1d8;
            if ((v16 << 1) + 2 >= 4096) {
                v18 = *(ptr_u *)(((char *)(v17)) - 8);
                if ((uint64_t)v17 - (uint64_t)v18 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v17 = v18;
            }
            sub_144d9c130(((uint64_t)(v17)));
        }
    } else {
        sub_1455e3ba0(v15);
        *(v256_u *)v15 = *(v256_u *)local_1d8;
    }
    v19 = *(uint64_u *)&local_278[24];
    if (v19 >= 8) {
        v20 = *(ptr_u *)local_278;
        if ((v19 << 1) + 2 >= 4096) {
            v21 = *(ptr_u *)(((char *)(v20)) - 8);
            if ((uint64_t)v20 - (uint64_t)v21 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v20 = v21;
        }
        sub_144d9c130(((uint64_t)(v20)));
    }
    v22 = *(uint64_u *)&local_238[16] >> 10;
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"system.memory.free")), 18);
    v23 = (uint64_t)local_12e;
    do {
        v23 = v23 - 2;
        v24 = v22 / 10;
        *(uint16_u *)v23 = (uint16_t)v22 - ((uint16_t)((uint16_t)((uint16_t)v24 << 2) + v24) << 1) + 48;
        v22 = v24;
    } while (v22 != 0);
    *(uint16_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[16] = 0;
    *(uint64_u *)&local_1b8[24] = 7;
    if (v23 != (uint64_t)local_12e) {
        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_1b8)), ((void *)(v23)), (int64_t)((uint64_t)local_12e - v23) >> 1);
    }
    v25 = (struct s_1455e3ba0_0 *)sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278)));
    if ((void *)v25 == local_1b8) {
        v26 = *(uint64_u *)&local_1b8[24];
        if (v26 >= 8) {
            v27 = *(ptr_u *)local_1b8;
            if ((v26 << 1) + 2 >= 4096) {
                v28 = *(ptr_u *)(((char *)(v27)) - 8);
                if ((uint64_t)v27 - (uint64_t)v28 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v27 = v28;
            }
            sub_144d9c130(((uint64_t)(v27)));
        }
    } else {
        sub_1455e3ba0(v25);
        *(v256_u *)v25 = *(v256_u *)local_1b8;
    }
    v29 = *(uint64_u *)&local_278[24];
    if (v29 >= 8) {
        v30 = *(ptr_u *)local_278;
        if ((v29 << 1) + 2 >= 4096) {
            v31 = *(ptr_u *)(((char *)(v30)) - 8);
            if ((uint64_t)v30 - (uint64_t)v31 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v30 = v31;
        }
        sub_144d9c130(((uint64_t)(v30)));
    }
    v32 = *(uint64_u *)&local_238[24] >> 10;
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"system.memory.swap.total")), 24);
    v33 = (uint64_t)local_12e;
    do {
        v33 = v33 - 2;
        v34 = v32 / 10;
        *(uint16_u *)v33 = (uint16_t)v32 - ((uint16_t)((uint16_t)((uint16_t)v34 << 2) + v34) << 1) + 48;
        v32 = v34;
    } while (v32 != 0);
    *(uint16_u *)local_198 = 0;
    *(uint64_u *)&local_198[16] = 0;
    *(uint64_u *)&local_198[24] = 7;
    if (v33 != (uint64_t)local_12e) {
        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_198)), ((void *)(v33)), (int64_t)((uint64_t)local_12e - v33) >> 1);
    }
    v35 = (struct s_1455e3ba0_0 *)sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278)));
    if ((void *)v35 == local_198) {
        v36 = *(uint64_u *)&local_198[24];
        if (v36 >= 8) {
            v37 = *(ptr_u *)local_198;
            if ((v36 << 1) + 2 >= 4096) {
                v38 = *(ptr_u *)(((char *)(v37)) - 8);
                if ((uint64_t)v37 - (uint64_t)v38 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v37 = v38;
            }
            sub_144d9c130(((uint64_t)(v37)));
        }
    } else {
        sub_1455e3ba0(v35);
        *(v256_u *)v35 = *(v256_u *)local_198;
    }
    v39 = *(uint64_u *)&local_278[24];
    if (v39 >= 8) {
        v40 = *(ptr_u *)local_278;
        if ((v39 << 1) + 2 >= 4096) {
            v41 = *(ptr_u *)(((char *)(v40)) - 8);
            if ((uint64_t)v40 - (uint64_t)v41 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v40 = v41;
        }
        sub_144d9c130(((uint64_t)(v40)));
    }
    v42 = *(uint64_u *)&local_238[32] >> 10;
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"system.memory.swap.free")), 23);
    v43 = (uint64_t)local_12e;
    do {
        v43 = v43 - 2;
        v44 = v42 / 10;
        *(uint16_u *)v43 = (uint16_t)v42 - ((uint16_t)((uint16_t)((uint16_t)v44 << 2) + v44) << 1) + 48;
        v42 = v44;
    } while (v42 != 0);
    *(uint16_u *)local_178 = 0;
    *(uint64_u *)&local_178[16] = 0;
    *(uint64_u *)&local_178[24] = 7;
    if (v43 != (uint64_t)local_12e) {
        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_178)), ((void *)(v43)), (int64_t)((uint64_t)local_12e - v43) >> 1);
    }
    v45 = (struct s_1455e3ba0_0 *)sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278)));
    if ((void *)v45 == local_178) {
        v46 = *(uint64_u *)&local_178[24];
        if (v46 >= 8) {
            v47 = *(ptr_u *)local_178;
            if ((v46 << 1) + 2 >= 4096) {
                v48 = *(ptr_u *)(((char *)(v47)) - 8);
                if ((uint64_t)v47 - (uint64_t)v48 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v47 = v48;
            }
            sub_144d9c130(((uint64_t)(v47)));
        }
    } else {
        sub_1455e3ba0(v45);
        *(v256_u *)v45 = *(v256_u *)local_178;
    }
    v49 = *(uint64_u *)&local_278[24];
    if (v49 >= 8) {
        v50 = *(ptr_u *)local_278;
        if ((v49 << 1) + 2 >= 4096) {
            v51 = *(ptr_u *)(((char *)(v50)) - 8);
            if ((uint64_t)v50 - (uint64_t)v51 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v50 = v51;
        }
        sub_144d9c130(((uint64_t)(v50)));
    }
    *(uint64_u *)local_3b0 = *(uint64_u *)&local_238[40] >> 10;
    sub_1455fef40(&local_3a8, ((void *)(u"vm.vma.size")), local_3b0);
    sub_1455dd13c(256);
    sub_1455e30a0(&g_146e08bc0, ((void *)("BacktraceBreakpad:%s:%d:XSystemGetConsoleId(): %s\n")), "c:\\code\\xbox\\breakpad\\src\\src\\common\\windows\\backtrace.cc", 99, local_128);
    OutputDebugStringA(&g_146e08bc0);
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"xbox.id")), 7);
    v52 = (struct s_1455fde00_33 *)sub_1455ff100(((uint64_t)(local_3b8)), ((struct s_1422150b0_2 *)(local_158)), local_128);
    v53 = (struct s_1455e3ba0_0 *)sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278)));
    if ((void *)v53 != v52) {
        sub_1455e3ba0(v53);
        *(v256_u *)v53 = *(v256_u *)v52;
        v52->f0x10_64 = 0;
        v52->f0x18_64 = 7;
        v52->f0x0_16 = 0;
    }
    v54 = *(uint64_u *)&local_158[24];
    if (v54 >= 8) {
        v55 = *(ptr_u *)local_158;
        if ((v54 << 1) + 2 >= 4096) {
            v56 = *(ptr_u *)(((char *)(v55)) - 8);
            if ((uint64_t)v55 - (uint64_t)v56 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v55 = v56;
        }
        sub_144d9c130(((uint64_t)(v55)));
    }
    v57 = *(uint64_u *)&local_278[24];
    *(uint16_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[24] = 7;
    if (v57 >= 8) {
        v58 = *(ptr_u *)local_278;
        if ((v57 << 1) + 2 >= 4096) {
            v59 = *(ptr_u *)(((char *)(v58)) - 8);
            if ((uint64_t)v58 - (uint64_t)v59 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v58 = v59;
        }
        sub_144d9c130(((uint64_t)(v58)));
    }
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"xbox.id")), 7);
    v60 = (struct s_1455fde00_34 *)sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278)));
    *(uint64_u *)&local_258[16] = 0;
    *(uint64_u *)&local_258[24] = 0;
    v61 = v60->f0x10_64;
    if (v60->f0x18_64 >= 8) {
        v60 = (struct s_1455fde00_34 *)v60->f0x0_64;
    }
    if (v61 > 7) {
        v62 = v61 | 7;
        v63 = v62 > 0x7ffffffffffffffe ? 0x7ffffffffffffffe : v62;
        v64 = (void *)sub_1455e3650(((uint64_t)(local_258)), v63 + 1);
        *(ptr_u *)local_258 = v64;
        memcpy(v64, v60, (v61 << 1) + 2);
    } else {
        *(uint128_u *)local_258 = *(uint128_u *)v60;
        v63 = 7;
    }
    v65 = *(uint64_u *)&local_278[24];
    *(uint64_u *)&local_258[24] = v63;
    *(uint64_u *)&local_258[16] = v61;
    if (v65 >= 8) {
        sub_1455f2f30(((uint64_t)(local_278)), ((void *)(*(uint64_u *)local_278)), v65 + 1);
        v63 = *(uint64_u *)&local_258[24];
        v61 = *(uint64_u *)&local_258[16];
    }
    v66 = *(uint64_u *)local_258;
    v67 = v63 > 7 ? v66 : (uint64_t)local_258;
    v68 = v67 + (v61 << 1);
    if (v67 != v68) {
        do {
            if (*(uint16_u *)v67 == 46) break;
            v67 = v67 + 2;
        } while (v67 != v68);
        if (v67 != v68) {
            v69 = v67 + 2;
            v70 = v69 > v68 ? 0 : (v68 - v69 + 1) >> 1;
            if (v70 != 0) {
                v71 = 0;
                do {
                    v72 = *(uint16_u *)v69;
                    if (v72 != 46) {
                        *(uint16_u *)v67 = v72;
                        v67 = v67 + 2;
                    }
                    v71 = v71 + 1;
                    v69 = v69 + 2;
                } while (v71 != v70);
                v63 = *(uint64_u *)&local_258[24];
                v66 = *(uint64_u *)local_258;
                v61 = *(uint64_u *)&local_258[16];
            }
        }
    }
    v73 = v63 > 7 ? v66 : (uint64_t)local_258;
    v74 = v73 + (v61 << 1);
    v75 = (int64_t)(v67 - v73) >> 1;
    if (v61 < v75) {
        sub_1455f2eb0();
        __trap("bp");
    }
    v76 = v61 - v75;
    v77 = (int64_t)(v74 - v67) >> 1;
    v78 = v76 < v77 ? v76 : v77;
    v79 = v61 - v78;
    *(uint64_u *)&local_258[16] = v79;
    v80 = v73 + (v75 << 1);
    memmove(((void *)(v80)), ((void *)(v80 + (v78 << 1))), ((v79 - v75) << 1) + 2);
    v81 = *(uint64_u *)&local_258[16];
    if (v81 < 32) {
        sub_1455fdb40(((struct s_1455fdb40_0 *)(local_258)), 32 - v81, 48);
    } else {
        v82 = *(uint64_u *)&local_258[24];
        *(uint64_u *)&local_258[16] = 32;
        *(uint16_u *)((v82 > 7 ? *(uint64_u *)local_258 : (uint64_t)local_258) + 64) = 0;
    }
    sub_1455fdcc0(((struct s_1455e7bc0_0 *)(local_258)), 20, ((void *)(&g_14678d450)));
    sub_1455fdcc0(((struct s_1455e7bc0_0 *)(local_258)), 16, ((void *)(&g_14678d450)));
    sub_1455fdcc0(((struct s_1455e7bc0_0 *)(local_258)), 12, ((void *)(&g_14678d450)));
    sub_1455fdcc0(((struct s_1455e7bc0_0 *)(local_258)), 8, ((void *)(&g_14678d450)));
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"guid")), 4);
    v83 = (struct s_1455e38f0_0 *)sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278)));
    if ((void *)v83 != local_258) {
        sub_1455e38f0(v83, ((void *)(*(uint64_u *)&local_258[24] > 7 ? *(uint64_u *)local_258 : (uint64_t)local_258)), *(uint64_u *)&local_258[16]);
    }
    v84 = *(uint64_u *)&local_278[24];
    if (v84 >= 8) {
        sub_1455f2f30(((uint64_t)(local_278)), ((void *)(*(uint64_u *)local_278)), v84 + 1);
    }
    v85 = *(uint64_u *)&local_258[24];
    if (v85 >= 8) {
        sub_1455f2f30(((uint64_t)(local_258)), ((void *)(*(uint64_u *)local_258)), v85 + 1);
    }
    *(uint32_u *)local_3b0 = (uint32_t)sub_1455deb88();
    sub_1455ff2c0(&local_3a8, ((void *)(u"xbox.device_type")), local_3b0);
    v86 = ((uint64_t)(sub_1455dea0c(local_398)));
    *(uint16_u *)local_278 = 0;
    v87 = *(v256_u *)(v86 + 32);
    *(v256_u *)&local_398[144] = *(v256_u *)v86;
    v88 = *(v256_u *)(v86 + 64);
    *(v256_u *)&local_398[176] = v87;
    v89 = *(v256_u *)(v86 + 96);
    *(v256_u *)&local_398[208] = v88;
    v90 = *(uint128_u *)(v86 + 128);
    *(v256_u *)&local_398[240] = v89;
    *(uint128_u *)&local_398[272] = v90;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"xbox.os.version")), 15);
    v91 = (struct s_1455fdaf0_1 *)sub_1455ff480(((uint64_t)(local_3b8)), ((struct s_1422150b0_2 *)(local_158)), *(uint64_u *)&local_398[144]);
    sub_1455fdaf0(((struct s_1455e3ba0_0 *)(sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278))))), v91);
    v92 = *(uint64_u *)&local_158[24];
    if (v92 >= 8) {
        sub_1455f2f30(((uint64_t)(local_158)), ((void *)(*(uint64_u *)local_158)), v92 + 1);
    }
    v93 = *(uint64_u *)&local_278[24];
    *(uint16_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[24] = 7;
    if (v93 >= 8) {
        sub_1455f2f30(((uint64_t)(local_278)), ((void *)(*(uint64_u *)local_278)), v93 + 1);
    }
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"xbox.os.host_version")), 20);
    v94 = (struct s_1455fdaf0_1 *)sub_1455ff480(((uint64_t)(local_3b8)), ((struct s_1422150b0_2 *)(local_158)), *(uint64_u *)&local_398[152]);
    sub_1455fdaf0(((struct s_1455e3ba0_0 *)(sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278))))), v94);
    v95 = *(uint64_u *)&local_158[24];
    if (v95 >= 8) {
        sub_1455f2f30(((uint64_t)(local_158)), ((void *)(*(uint64_u *)local_158)), v95 + 1);
    }
    v96 = *(uint64_u *)&local_278[24];
    *(uint16_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[24] = 7;
    if (v96 >= 8) {
        sub_1455f2f30(((uint64_t)(local_278)), ((void *)(*(uint64_u *)local_278)), v96 + 1);
    }
    *(uint16_u *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_278)), ((void *)(u"xbox.family")), 11);
    v97 = (struct s_1455fdaf0_1 *)sub_1455ff100(((uint64_t)(local_3b8)), ((struct s_1422150b0_2 *)(local_158)), &local_398[160]);
    sub_1455fdaf0(((struct s_1455e3ba0_0 *)(sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_278))))), v97);
    v98 = *(uint64_u *)&local_158[24];
    if (v98 >= 8) {
        sub_1455f2f30(((uint64_t)(local_158)), ((void *)(*(uint64_u *)local_158)), v98 + 1);
    }
    *(uint16_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[24] = 7;
    sub_1455e3ba0(((struct s_1455e3ba0_0 *)(local_278)));
    *(uint16_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint64_u *)&local_158[24] = 7;
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_158)), ((void *)(u"device.model")), 12);
    v99 = (struct s_1455fdaf0_1 *)sub_1455ff100(((uint64_t)(local_3b8)), ((struct s_1422150b0_2 *)(local_278)), &local_398[224]);
    sub_1455fdaf0(((struct s_1455e3ba0_0 *)(sub_1455fee40(a1, ((struct s_1422150b0_2 *)(local_158))))), v99);
    sub_1455f2f70(((struct s_1455e3ba0_0 *)(local_278)));
    sub_1455f2f70(((struct s_1455e3ba0_0 *)(local_158)));
    return a1;
}

void sub_1455fee10(uint64_t a1, void *a2)
{
    sub_1455ff540(((struct s_1455ff540_0 *)(((char *)(a2)) + 32)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 96); return;
}

void *sub_1455fee40(struct s_1455fee40_0 *a1, struct s_1455fee40_1 *a2)
{
    struct s_1455fee40_32 *v1, *v2, *v4;
    uint8_t v3;
    struct s_1455fee40_33 *v5;
    void *v6;
    uint64_t shadow_0;

    v1 = (struct s_1455fee40_32 *)a1->f0x0_64;
    v2 = (struct s_1455fee40_32 *)v1->f0x8_64;
    v3 = v2->f0x19_8;
    v4 = v1;
    for (; v3 == 0; v3 = v2->f0x19_8) {
        if ((uint8_t)sub_1455e5c20(__noarg, ((struct s_1455e5c20_1 *)(((char *)((void *)v2)) + 32)), ((struct s_1455e5c20_2 *)(a2))) == 0) {
            v4 = v2;
            v2 = (struct s_1455fee40_32 *)v2->f0x0_64;
        } else {
            v2 = (struct s_1455fee40_32 *)v2->f0x10_64;
        }
    }
    if (v4 != v1) {
        if ((uint8_t)sub_1455e5c20(__noarg, ((struct s_1455e5c20_1 *)(a2)), ((struct s_1455e5c20_2 *)(((char *)((void *)v4)) + 32))) == 0) {
            return ((char *)((void *)v4)) + 64;
        }
    }
    v5 = (struct s_1455fee40_33 *)sub_144f97130(96);
    v5->f0x0_64 = a1->f0x0_64;
    v6 = ((char *)((void *)v5)) + 32;
    v5->f0x8_64 = a1->f0x0_64;
    v5->f0x10_64 = a1->f0x0_64;
    v5->f0x18_16 = 0;
    v5->f0x30_64 = 0;
    v5->f0x38_64 = 0;
    *(v256_u *)v6 = *(v256_u *)a2;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 7;
    a2->f0x0_16 = 0;
    v5->f0x50_64 = 0;
    v5->f0x58_64 = 7;
    v5->f0x40_16 = 0;
    sub_1455ff840(a1, &shadow_0, v4, ((struct s_1455e5c20_1 *)(v6)), ((uint64_t)(v5)));
    return (void *)(shadow_0 + 64);
}

void sub_1455fef40(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v6, v9;
    struct s_1455e3ba0_0 *v5;
    void *v7, *v8, *v10, *v11;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_1e[6];

    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 7;
    *(uint16_u *)local_68 = 0;
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint16_u *)(((char *)(a2)) + (v1 << 1)) != 0);
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_68)), a2, v1);
    v2 = (uint64_t)local_1e;
    v3 = *(uint64_u *)a3;
    do {
        v2 = v2 - 2;
        v4 = v3 / 10;
        *(uint16_u *)v2 = (uint16_t)v3 - ((uint16_t)((uint16_t)((uint16_t)v4 << 2) + v4) << 1) + 48;
        v3 = v4;
    } while (v3 != 0);
    *(uint16_u *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[24] = 7;
    if (v2 != (uint64_t)local_1e) {
        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_88)), ((void *)(v2)), (int64_t)((uint64_t)local_1e - v2) >> 1);
    }
    v5 = (struct s_1455e3ba0_0 *)sub_1455fee40(((struct s_1455e7d40_0 *)(*(uint64_u *)a1)), ((struct s_1422150b0_2 *)(local_68)));
    if ((void *)v5 == local_88) {
        v6 = *(uint64_u *)&local_88[24];
        if (v6 >= 8) {
            v7 = *(ptr_u *)local_88;
            if ((v6 << 1) + 2 >= 4096) {
                v8 = *(ptr_u *)(((char *)(v7)) - 8);
                if ((uint64_t)v7 - (uint64_t)v8 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v7 = v8;
            }
            sub_144d9c130(((uint64_t)(v7)));
        }
    } else {
        sub_1455e3ba0(v5);
        *(v256_u *)v5 = *(v256_u *)local_88;
    }
    v9 = *(uint64_u *)&local_68[24];
    if (v9 >= 8) {
        v10 = *(ptr_u *)local_68;
        if ((v9 << 1) + 2 >= 4096) {
            v11 = *(ptr_u *)(((char *)(v10)) - 8);
            if ((uint64_t)v10 - (uint64_t)v11 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v10 = v11;
        }
        sub_144d9c130(((uint64_t)(v10)));
    }
    return;
}

struct s_1455ff100_1 *sub_1455ff100(uint64_t a1, struct s_1455ff100_1 *a2, void *a3)
{
    int32_t v1, v10;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v7;
    void *v5, *v8;
    int64_t v6, v9;
    uint8_t local_138[32];
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[108];
    uint64_t local_80;

    local_118 = (uint64_t)&g_145f43178;
    local_108 = (uint64_t)&g_145f43180;
    local_80 = *(uint64_u *)std__basic_ios_T63d42471__vftable;
    std__basic_iostream_T63d42471__basic_iostream_T63d42471(&local_118, &local_100, 0);
    *(ptr_u *)(local_138 + *(int32_u *)(local_118 + 4) + 32) = (void *)&vtable_std__basic_stringstream_Tb2ea9699;
    v1 = *(uint32_u *)(local_118 + 4);
    v2 = v1 - 152;
    *(uint32_u *)(local_138 + v1 + 28) = v2;
    std__basic_streambuf_T63d42471__basic_streambuf_T63d42471(&local_100, __noarg, v2);
    local_100 = (uint64_t)&vtable_std__basic_stringbuf_Tb2ea9699;
    *(uint64_u *)&local_f8[96] = 0;
    *(uint32_u *)&local_f8[104] = 0;
    sub_1455ff600(&local_108, a3);
    v3 = *(uint32_u *)&local_f8[104];
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 7;
    a2->f0x0_16 = 0;
    if ((v3 & 2) == 0) {
        v4 = *(uint64_u *)*(uint64_u *)&local_f8[56];
        if (v4 != 0) {
            v5 = *(ptr_u *)*(uint64_u *)&local_f8[24];
            v6 = (v4 < *(uint64_u *)&local_f8[96] ? *(uint64_u *)&local_f8[96] : v4) - (uint64_t)v5;
            sub_1455e38f0(((struct s_1455e38f0_0 *)(a2)), v5, v6 >> 1);
            goto L_b7;
        }
    }
    if ((v3 & 4) == 0) {
        v7 = *(uint64_u *)*(uint64_u *)&local_f8[48];
        if (v7 != 0) {
            v8 = *(ptr_u *)*(uint64_u *)&local_f8[16];
            v9 = ((int64_t)*(int32_u *)*(uint64_u *)&local_f8[72] << 1) - (uint64_t)v8 + v7;
            sub_1455e38f0(((struct s_1455e38f0_0 *)(a2)), v8, v9 >> 1);
        }
    }
L_b7:
    *(ptr_u *)(local_138 + *(int32_u *)(local_118 + 4) + 32) = (void *)&vtable_std__basic_stringstream_Tb2ea9699;
    v10 = *(uint32_u *)(local_118 + 4);
    *(uint32_u *)(local_138 + v10 + 28) = v10 - 152;
    ((struct std__basic_stringbuf_Tb2ea9699 *)((struct std__basic_stringbuf_Tb2ea9699 *)&local_100))->dtor();
    std__basic_iostream_T63d42471__dtor(local_f8);
    local_80 = *(uint64_u *)std__ios_base__vftable;
    std__ios_base__Ios_base_dtor(&local_80);
    return a2;
}

void sub_1455ff2c0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v6, v9;
    uint32_t v3, v4;
    struct s_1455e3ba0_0 *v5;
    void *v7, *v8, *v10, *v11;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_1e[6];

    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 7;
    *(uint16_u *)local_68 = 0;
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint16_u *)(((char *)(a2)) + (v1 << 1)) != 0);
    sub_1455e38f0(((struct s_1455e38f0_0 *)(local_68)), a2, v1);
    v2 = (uint64_t)local_1e;
    v3 = *(uint32_u *)a3;
    do {
        v2 = v2 - 2;
        v4 = v3 / 10;
        *(uint16_u *)v2 = (uint16_t)v3 - ((uint16_t)((uint16_t)((uint16_t)v4 << 2) + (uint64_t)v4) << 1) + 48;
        v3 = v4;
    } while (v3 != 0);
    *(uint16_u *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[24] = 7;
    if (v2 != (uint64_t)local_1e) {
        sub_1455e38f0(((struct s_1455e38f0_0 *)(local_88)), ((void *)(v2)), (int64_t)((uint64_t)local_1e - v2) >> 1);
    }
    v5 = (struct s_1455e3ba0_0 *)sub_1455fee40(((struct s_1455e7d40_0 *)(*(uint64_u *)a1)), ((struct s_1422150b0_2 *)(local_68)));
    if ((void *)v5 == local_88) {
        v6 = *(uint64_u *)&local_88[24];
        if (v6 >= 8) {
            v7 = *(ptr_u *)local_88;
            if ((v6 << 1) + 2 >= 4096) {
                v8 = *(ptr_u *)(((char *)(v7)) - 8);
                if ((uint64_t)v7 - (uint64_t)v8 - 8 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
                v7 = v8;
            }
            sub_144d9c130(((uint64_t)(v7)));
        }
    } else {
        sub_1455e3ba0(v5);
        *(v256_u *)v5 = *(v256_u *)local_88;
    }
    v9 = *(uint64_u *)&local_68[24];
    if (v9 >= 8) {
        v10 = *(ptr_u *)local_68;
        if ((v9 << 1) + 2 >= 4096) {
            v11 = *(ptr_u *)(((char *)(v10)) - 8);
            if ((uint64_t)v10 - (uint64_t)v11 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v10 = v11;
        }
        sub_144d9c130(((uint64_t)(v10)));
    }
    return;
}

struct s_1455ff480_1 *sub_1455ff480(uint64_t a1, struct s_1455ff480_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_218[512];

    sub_145b8a5c0(local_218, 255, ((void *)(u"%d.%d.%d.%d")), (uint16_t)a3, (uint16_t)(a3 >> 16), (uint16_t)(a3 >> 32), (uint32_t)(a3 >> 48));
    a2->f0x18_64 = 7;
    a2->f0x10_64 = 0;
    a2->f0x0_16 = 0;
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint16_u *)(local_218 + (v1 << 1)) != 0);
    sub_1455e38f0(((struct s_1455e38f0_0 *)(a2)), local_218, v1);
    return a2;
}

void sub_1455ff540(struct s_1455ff540_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5, *v6;

    v1 = a1->f0x38_64;
    if (v1 >= 8) {
        v2 = (void *)a1->f0x20_64;
        if ((v1 << 1) + 2 >= 4096) {
            v3 = *(ptr_u *)(((char *)(v2)) - 8);
            if ((uint64_t)v2 - (uint64_t)v3 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v2 = v3;
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x38_64 = 7;
    a1->f0x30_64 = 0;
    a1->f0x20_16 = 0;
    v4 = a1->f0x18_64;
    if (v4 >= 8) {
        v5 = (void *)a1->f0x0_64;
        if ((v4 << 1) + 2 >= 4096) {
            v6 = *(ptr_u *)(((char *)(v5)) - 8);
            if ((uint64_t)v5 - (uint64_t)v6 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v5 = v6;
        }
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 7;
    a1->f0x0_16 = 0;
    return;
}

void *sub_1455ff600(void *a1, void *a2)
{
    int64_t v1, v4, v5;
    struct s_1455ff600_32 *v2;
    uint64_t v3, v7, v10, v15, v16, v17;
    void *v6, *v8, *v9, *v11, *v12, *v13, *v18;
    uint32_t v14;
    uint8_t local_38[16];

    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(((char *)(a2)) + v1) != 0);
    v2 = ((struct s_140001550_33 *)(*(ptr_u *)a1));
    v3 = (int32_t)v2->f0x4_32 + (uint64_t)a1;
    v4 = *(uint64_u *)(v3 + 40);
    if (v4 < 1 || v4 <= v1) {
        v5 = 0;
    } else {
        v5 = v4 - v1;
    }
    v6 = *(ptr_u *)(v3 + 72);
    if (v6 != NULL) {
        VCALL(v6, 1)(v6, v2);
        v2 = ((struct s_140001550_33 *)(*(ptr_u *)a1));
    }
    v7 = (int32_t)v2->f0x4_32 + (uint64_t)a1;
    if (*(uint32_u *)(v7 + 16) == 0) {
        v8 = *(ptr_u *)(v7 + 80);
        if (v8 != NULL && v8 != a1) {
            std__basic_ostream_T63d42471__flush(v8, v2);
            v2 = ((struct s_140001550_33 *)(*(ptr_u *)a1));
        }
    }
    v9 = ((char *)(a1)) + (int32_t)v2->f0x4_32;
    if (*(uint32_u *)(((char *)(v9)) + 16) == 0) {
        v10 = sub_143e4eb40(((struct s_143e4eb40_0 *)(std__ios_base__getloc(v9, local_38))));
        v11 = *(ptr_u *)&local_38[8];
        if (v11 != NULL) {
            v12 = (void *)VCALL(v11, 2)(v11);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
        }
        if ((*(uint32_u *)(((char *)(a1)) + *(int32_u *)(*(uint64_u *)a1 + 4) + 24) & 0x1c0) != 64 && v5 >= 1) {
            do {
                v13 = ((char *)(a1)) + *(int32_u *)(*(uint64_u *)a1 + 4);
                if ((uint16_t)std__basic_streambuf_T63d42471__sputc(*(uint64_u *)(((char *)(v13)) + 72), *(uint16_u *)(((char *)(v13)) + 88))   == 0xffff) {
                    v14 = 4;
                    goto L_b35;
                }
                v5 = v5 - 1;
            } while (v5 > 0);
        }
        v14 = 0;
        for (;;) {
            if (v1 >= 1) {
                v15 = *(uint64_u *)(((char *)(a1)) + *(int32_u *)(*(uint64_u *)a1 + 4) + 72);
                v16 = std__ctype_wchar_t__widen(v10, *(uint8_t *)a2);
                if ((uint16_t)std__basic_streambuf_T63d42471__sputc(v15, (uint16_t)v16)   != 0xffff) goto continue_b25;
                v14 = v14 | 4;
                goto continue_b25;
            }
            if (v14 == 0 && v5 >= 1) {
                for (;;) {
                    v17 = *(int32_u *)(*(uint64_u *)a1 + 4) + (uint64_t)a1;
                    if ((uint16_t)std__basic_streambuf_T63d42471__sputc(*(uint64_u *)(v17 + 72), *(uint16_u *)(v17 + 88))   == 0xffff) break;
                    v5 = v5 - 1;
                    if (v5 <= 0) goto L_b34;
                }
                v14 = 4;
            }
        L_b34:
            break;
        continue_b25:
            if (v14 != 0) goto L_b34;
            v1 = v1 - 1;
            a2 = ((char *)(a2)) + 1;
        }
    L_b35:
        *(uint64_u *)(((char *)(a1)) + *(int32_u *)(*(uint64_u *)a1 + 4) + 40) = 0;
        v2 = ((struct s_140001550_33 *)(*(ptr_u *)a1));
    } else {
        v14 = 4;
    }
    std__basic_ios_T63d42471__setstate(((char *)(a1)) + (int32_t)v2->f0x4_32, v14, 0);
    std__basic_ostream_T63d42471__Osfx(a1);
    v18 = *(ptr_u *)(((char *)(a1)) + *(int32_u *)(*(uint64_u *)a1 + 4) + 72);
    if (v18 != NULL) {
        VCALL(v18, 2)(v18);
    }
    return a1;
}

void sub_1455ff840(struct s_1455ff840_0 *a1, void *a2, struct s_1455ff840_2 *a3, struct s_1455e5c20_1 *a4, uint64_t a5)
{
    uint64_t v1, v11;
    struct s_1455ff840_32 *v2;
    struct s_1455ffa90_3 *v3;
    void *v4;
    struct s_1455ff840_33 *v5;
    struct s_1455ff840_2 *v6, *v7, *v8, *v9, *v10;
    uint8_t local_28[16];
    uint64_t shadow_0;

    v1 = a1->f0x8_64;
    v2 = (struct s_1455ff840_32 *)a1->f0x0_64;
    shadow_0 = 0;
    if (v1 != 0) {
        if ((uint64_t)a3 != v2->f0x0_64) {
            if ((void *)a3 == v2) {
                v3 = (struct s_1455ffa90_3 *)v2->f0x10_64;
                if ((uint8_t)sub_1455e5c20(__noarg, ((struct s_1455e5c20_1 *)(((char *)((void *)v3)) + 32)), ((struct s_1455e5c20_2 *)(a4))) == 0) goto L_1455ffa4e;
                sub_1455ffa90(a1, a2, 0, v3, ((uint64_t)(a4)), a5);
                return;
            }
            v4 = ((char *)((void *)a3)) + 32;
            if ((uint8_t)sub_1455e5c20(__noarg, a4, ((struct s_1455e5c20_2 *)(v4))) != 0) {
                shadow_0 = (uint64_t)a3;
                if ((uint8_t)sub_1455e5c20(((uint64_t)(a1)), ((struct s_1455e5c20_1 *)(*(uint64_u *)sub_1455e5e20(&shadow_0) + 32)), ((struct s_1455e5c20_2 *)(a4))) != 0) {
                    v5 = (struct s_1455ff840_33 *)shadow_0;
                    if (*(uint8_t *)(v5->f0x10_64 + 25) == 0) goto L_1455ff8b2;
                    sub_1455ffa90(a1, a2, 0, v5, ((uint64_t)(a4)), a5);
                    return;
                }
            }
            if ((uint8_t)sub_1455e5c20(((uint64_t)(a1)), ((struct s_1455e5c20_1 *)(v4)), ((struct s_1455e5c20_2 *)(a4))) == 0) goto L_1455ffa4e;
            shadow_0 = (uint64_t)a3;
            v6 = (struct s_1455ff840_2 *)a3->f0x10_64;
            if (v6->f0x19_8 == 0) {
                v7 = (struct s_1455ff840_2 *)v6->f0x0_64;
                if (v7->f0x19_8 == 0) {
                    for (;;) {
                        v8 = (struct s_1455ff840_2 *)v7->f0x0_64;
                        if (v8->f0x19_8 == 0) {
                            v7 = v8;
                        } else {
                            v6 = v7;
                            break;
                        }
                    }
                }
            } else {
                v6 = (struct s_1455ff840_2 *)a3->f0x8_64;
                if (v6->f0x19_8 == 0) {
                    v9 = a3;
                    while ((uint64_t)v9 == v6->f0x10_64) {
                        shadow_0 = (uint64_t)v6;
                        v10 = (struct s_1455ff840_2 *)v6->f0x8_64;
                        if (v10->f0x19_8 != 0) {
                            v6 = v10;
                            break;
                        }
                        v9 = v6;
                        v6 = v10;
                    }
                }
            }
            shadow_0 = (uint64_t)v6;
            if ((void *)v6 != v2) {
                if ((uint8_t)sub_1455e5c20(((uint64_t)(a1)), a4, ((struct s_1455e5c20_2 *)(((char *)((void *)v6)) + 32))) == 0) goto L_1455ffa4e;
            }
            v11 = a5;
            if (*(uint8_t *)(a3->f0x10_64 + 25) == 0) {
                sub_1455ffa90(a1, a2, 1, v6, ((uint64_t)(a4)), v11);
                return;
            }
            sub_1455ffa90(a1, a2, 0, a3, ((uint64_t)(a4)), v11);
            return;
        }
        if ((uint8_t)sub_1455e5c20(__noarg, a4, ((struct s_1455e5c20_2 *)(((char *)((void *)a3)) + 32))) == 0) goto L_1455ffa4e;
    L_1455ff8b2:
        sub_1455ffa90(a1, a2, 1, a3, ((uint64_t)(a4)), a5);
        return;
    }
    sub_1455ffa90(a1, a2, 1, v2, ((uint64_t)(a4)), a5);
    return;
L_1455ffa4e:
    *(uint64_u *)a2 = *(uint64_u *)sub_1455ffd40(a1, ((struct s_1455e7d40_33 *)(local_28)), 0, ((struct s_1455ffd40_3 *)(a4)), a5);
    return;
}

void *sub_1455ffa90(struct s_1455ffa90_0 *a1, void *a2, uint8_t a3, struct s_1455ffa90_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1455ffa90_3 *v1, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v16, *v18, *v20, *v21, *v22,
        *v23, *v25;
    uint64_t v2, v14, v19, v24;
    struct s_1455ffa90_32 *v3, *v4, *v5, *v6, *v26;
    void *v17;

    v1 = (struct s_1455ffa90_3 *)a6;
    v2 = a1->f0x8_64;
    if (v2 > 0x2aaaaaaaaaaaaa8) {
        sub_1455fee10(__noarg, v1);
        std__Xlength_error("map/set<T> too long");
        __trap("bp");
    }
    a1->f0x8_64 = v2 + 1;
    v1->f0x8_64 = (uint64_t)a4;
    v3 = (struct s_1455ffa90_32 *)a1->f0x0_64;
    if ((void *)a4 != v3) {
        if (a3 == 0) {
            a4->f0x10_64 = (uint64_t)v1;
            v4 = (struct s_1455ffa90_32 *)a1->f0x0_64;
            if ((uint64_t)a4 == v4->f0x10_64) {
                v4->f0x10_64 = (uint64_t)v1;
            }
        } else {
            a4->f0x0_64 = (uint64_t)v1;
            v5 = (struct s_1455ffa90_32 *)a1->f0x0_64;
            if ((uint64_t)a4 == v5->f0x0_64) {
                v5->f0x0_64 = (uint64_t)v1;
            }
        }
    } else {
        v3->f0x8_64 = (uint64_t)v1;
        *(ptr_u *)a1->f0x0_64 = v1;
        v6 = (struct s_1455ffa90_32 *)a1->f0x0_64;
        v6->f0x10_64 = (uint64_t)v1;
    }
    v7 = v1;
    while (*(uint8_t *)(v7->f0x8_64 + 24) == 0) {
        v8 = (struct s_1455ffa90_3 *)v7->f0x8_64;
        v9 = (struct s_1455ffa90_3 *)v8->f0x8_64;
        v10 = (struct s_1455ffa90_3 *)v9->f0x0_64;
        if (v8 != v10) {
            if (v10->f0x18_8 != 0) {
                if ((uint64_t)v7 == v8->f0x0_64) {
                    sub_1455e5cb0(a1, v8);
                    v7 = v8;
                }
                *(uint8_t *)(v7->f0x8_64 + 24) = 1;
                *(uint8_t *)(*(uint64_u *)(v7->f0x8_64 + 8) + 24) = 0;
                v11 = ((struct s_1455e3c00_33 *)(*(ptr_u *)(v7->f0x8_64 + 8)));
                v12 = (struct s_1455ffa90_3 *)v11->f0x10_64;
                v11->f0x10_64 = v12->f0x0_64;
                v13 = (struct s_1455ffa90_3 *)v12->f0x0_64;
                if (v13->f0x19_8 == 0) {
                    v13->f0x8_64 = (uint64_t)v11;
                }
                v12->f0x8_64 = v11->f0x8_64;
                v14 = a1->f0x0_64 + 8;
                if ((uint64_t)v11 != *(uint64_u *)v14) {
                    v15 = (struct s_1455ffa90_3 *)v11->f0x8_64;
                    if ((uint64_t)v11 != v15->f0x0_64) {
                        v15->f0x10_64 = (uint64_t)v12;
                    } else {
                        v15->f0x0_64 = (uint64_t)v12;
                    }
                } else {
                    *(ptr_u *)v14 = v12;
                }
                v12->f0x0_64 = (uint64_t)v11;
                v11->f0x8_64 = (uint64_t)v12;
                continue;
            }
        } else {
            v10 = (struct s_1455ffa90_3 *)v9->f0x10_64;
            if (v10->f0x18_8 != 0) {
                v16 = (struct s_1455ffa90_3 *)v8->f0x10_64;
                if (v7 != v16) {
                    v16 = v8;
                    v17 = ((char *)((void *)v7)) + 8;
                    v8 = v7;
                } else {
                    v8->f0x10_64 = v16->f0x0_64;
                    v18 = (struct s_1455ffa90_3 *)v16->f0x0_64;
                    if (v18->f0x19_8 == 0) {
                        v18->f0x8_64 = (uint64_t)v8;
                    }
                    v16->f0x8_64 = v8->f0x8_64;
                    v19 = a1->f0x0_64 + 8;
                    if ((uint64_t)v8 != *(uint64_u *)v19) {
                        v20 = (struct s_1455ffa90_3 *)v8->f0x8_64;
                        if ((uint64_t)v8 != v20->f0x0_64) {
                            v20->f0x10_64 = (uint64_t)v16;
                            v16->f0x0_64 = (uint64_t)v8;
                            v8->f0x8_64 = (uint64_t)v16;
                            v17 = ((char *)((void *)v8)) + 8;
                        } else {
                            v20->f0x0_64 = (uint64_t)v16;
                            v16->f0x0_64 = (uint64_t)v8;
                            v8->f0x8_64 = (uint64_t)v16;
                            v17 = ((char *)((void *)v8)) + 8;
                        }
                    } else {
                        *(ptr_u *)v19 = v16;
                        v16->f0x0_64 = (uint64_t)v8;
                        v8->f0x8_64 = (uint64_t)v16;
                        v17 = ((char *)((void *)v8)) + 8;
                    }
                }
                v16->f0x18_8 = 1;
                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v17 + 8) + 24) = 0;
                v21 = ((struct s_1455e3c00_33 *)(*(ptr_u *)(*(uint64_u *)v17 + 8)));
                v22 = (struct s_1455ffa90_3 *)v21->f0x0_64;
                v21->f0x0_64 = v22->f0x10_64;
                v23 = (struct s_1455ffa90_3 *)v22->f0x10_64;
                if (v23->f0x19_8 == 0) {
                    v23->f0x8_64 = (uint64_t)v21;
                }
                v22->f0x8_64 = v21->f0x8_64;
                v24 = a1->f0x0_64 + 8;
                if ((uint64_t)v21 == *(uint64_u *)v24) {
                    *(ptr_u *)v24 = v22;
                    v22->f0x10_64 = (uint64_t)v21;
                    v21->f0x8_64 = (uint64_t)v22;
                    v7 = v8;
                    continue;
                }
                v25 = (struct s_1455ffa90_3 *)v21->f0x8_64;
                if ((uint64_t)v21 != v25->f0x10_64) {
                    v25->f0x0_64 = (uint64_t)v22;
                    v22->f0x10_64 = (uint64_t)v21;
                    v21->f0x8_64 = (uint64_t)v22;
                    v7 = v8;
                    continue;
                }
                v25->f0x10_64 = (uint64_t)v22;
                v22->f0x10_64 = (uint64_t)v21;
                v21->f0x8_64 = (uint64_t)v22;
                v7 = v8;
                continue;
            }
        }
        v8->f0x18_8 = 1;
        v10->f0x18_8 = 1;
        *(uint8_t *)(*(uint64_u *)(v7->f0x8_64 + 8) + 24) = 0;
        v7 = ((struct s_1455e3c00_33 *)(*(ptr_u *)(v7->f0x8_64 + 8)));
    }
    v26 = (struct s_1455ffa90_32 *)a1->f0x0_64;
    *(ptr_u *)a2 = v1;
    *(uint8_t *)(v26->f0x8_64 + 24) = 1;
    return a2;
}

struct s_1455ffd40_1 *sub_1455ffd40(struct s_1455ffd40_0 *a1, struct s_1455ffd40_1 *a2, uint64_t a3, struct s_1455ffd40_3 *a4, uint64_t a5)
{
    struct s_1455ffd40_32 *v1, *v2, *v24, *v25, *v27, *v28, *v29, *v30, *v31;
    uint8_t v3;
    uint32_t v4, v14, v23;
    uint64_t v5, v8, v9, v10, v11, v17, v18, v19, v20, v26, v33;
    void *v6, *v16, *v32;
    struct s_1455ffd40_3 *v7, *v15;
    uint16_t v12, v13, v21, v22;
    uint8_t shadow_0[8];

    v1 = (struct s_1455ffd40_32 *)a1->f0x0_64;
    v2 = (struct s_1455ffd40_32 *)v1->f0x8_64;
    if (v2->f0x19_8 != 0) {
        v2 = v1;
        v3 = 1;
    } else {
        v4 = 0xffffffff;
        v5 = a3;
        for (;;) {
            if ((uint8_t)a3 == 0) {
                if (v2->f0x38_64 < 8) {
                    v6 = ((char *)((void *)v2)) + 32;
                } else {
                    v6 = (void *)v2->f0x20_64;
                }
                if (a4->f0x18_64 < 8) {
                    v7 = a4;
                } else {
                    v7 = (struct s_1455ffd40_3 *)a4->f0x0_64;
                }
                v8 = v2->f0x30_64;
                v9 = a4->f0x10_64;
                v10 = v8 < v9 ? v8 : v9;
                if (v10 != 0) {
                    v11 = (uint64_t)v7 - (uint64_t)v6;
                    for (;;) {
                        v12 = *(uint16_u *)(((char *)(v6)) + v11);
                        v13 = *(uint16_u *)v6;
                        if (v12 != v13) break;
                        if (v10 == 1) {
                            v4 = v10 - 2;
                            v5 = v13;
                            goto L_b25;
                        }
                        v6 = ((char *)(v6)) + 2;
                        v10 = v10 - 1;
                    }
                    v14 = v12 < v13 ? (uint32_t)0xffffffff : 1;
                    v4 = 0xffffffff;
                    v5 = v13;
                    goto L_b29;
                }
            L_b25:
                if (v9 >= v8) {
                    v14 = v9 > v8;
                } else {
                    v14 = v4;
                }
            } else {
                if (a4->f0x18_64 < 8) {
                    v15 = a4;
                } else {
                    v15 = (struct s_1455ffd40_3 *)a4->f0x0_64;
                }
                if (v2->f0x38_64 < 8) {
                    v16 = ((char *)((void *)v2)) + 32;
                } else {
                    v16 = (void *)v2->f0x20_64;
                }
                v17 = a4->f0x10_64;
                v18 = v2->f0x30_64;
                v19 = v17 < v18 ? v17 : v18;
                if (v19 != 0) {
                    v20 = (uint64_t)v16 - (uint64_t)v15;
                    for (;;) {
                        v21 = *(uint16_u *)(((char *)((void *)v15)) + v20);
                        v22 = v15->f0x0_16;
                        if (v21 != v22) break;
                        if (v19 == 1) {
                            v4 = v19 - 2;
                            v5 = v22;
                            goto L_b12;
                        }
                        v15 = ((struct s_1455ffd40_3 *)(((char *)((void *)v15)) + 2));
                        v19 = v19 - 1;
                    }
                    v14 = ~(v21 < v22 ? (uint32_t)0xffffffff : 1);
                    v4 = 0xffffffff;
                    v5 = v22;
                    goto L_b29;
                }
            L_b12:
                if (v18 >= v17) {
                    v14 = ~(uint32_t)(v18 > v17);
                } else {
                    v14 = ~v4;
                }
            }
        L_b29:
            v23 = v14 >> 31;
            if ((uint8_t)v23 == 0) {
                v24 = (struct s_1455ffd40_32 *)v2->f0x10_64;
            } else {
                v24 = (struct s_1455ffd40_32 *)v2->f0x0_64;
            }
            if (v24->f0x19_8 == 0) {
                v2 = v24;
            } else {
                v3 = v23;
                a3 = v5;
                break;
            }
        }
    }
    if (v3 == 0) {
        v25 = v2;
    } else {
        if ((uint64_t)v2 == v1->f0x0_64) {
            v26 = (a3 & 0xffffffffffffff00) | 1;
            goto L_b36;
        }
        if (v2->f0x19_8 == 0) {
            v25 = (struct s_1455ffd40_32 *)v2->f0x0_64;
            if (v25->f0x19_8 == 0) {
                v27 = (struct s_1455ffd40_32 *)v25->f0x10_64;
                if (v27->f0x19_8 == 0) {
                    for (;;) {
                        v28 = (struct s_1455ffd40_32 *)v27->f0x10_64;
                        if (v28->f0x19_8 == 0) {
                            v27 = v28;
                        } else {
                            v25 = v27;
                            break;
                        }
                    }
                }
            } else {
                v29 = (struct s_1455ffd40_32 *)v2->f0x8_64;
                if (v29->f0x19_8 != 0) {
                    v30 = v2;
                } else {
                    v30 = v2;
                    while ((uint64_t)v30 == v29->f0x0_64) {
                        v31 = (struct s_1455ffd40_32 *)v29->f0x8_64;
                        if (v31->f0x19_8 != 0) {
                            v30 = v29;
                            v29 = v31;
                            break;
                        }
                        v30 = v29;
                        v29 = v31;
                    }
                }
                v25 = v30->f0x19_8 != 0 ? v30 : v29;
            }
        } else {
            v25 = (struct s_1455ffd40_32 *)v2->f0x10_64;
        }
    }
    if ((uint8_t)sub_1455e5c20(__noarg, ((struct s_1455e5c20_1 *)(((char *)((void *)v25)) + 32)), ((struct s_1455e5c20_2 *)(a4))) == 0) {
        v32 = (void *)a5;
        sub_1455ff540(((struct s_1455ff540_0 *)(((char *)(v32)) + 32)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 96);
        a2->f0x0_64 = (uint64_t)v25;
        a2->f0x8_8 = 0;
        return a2;
    }
    v26 = v3;
L_b36:
    v33 = ((uint64_t)(sub_1455ffa90(a1, shadow_0, v26, v2, ((uint64_t)(a4)), a5)));
    a2->f0x8_8 = 1;
    a2->f0x0_64 = *(uint64_u *)v33;
    return a2;
}
