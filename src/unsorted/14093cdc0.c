#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093cdc0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "unsorted/140005970.h"
#include "unsorted/1400f9d40.h"
#include "unsorted/14010a360.h"
#include "unsorted/14026a940.h"
#include "unsorted/140388080.h"
#include "unsorted/140cac900.h"
#include "unsorted/141c09660.h"
#include "unsorted/141cd6820.h"
#include "unsorted/1420aed50.h"
#include "unsorted/14220ca30.h"
#include "unsorted/1432402b0.h"
#include "unsorted/143dcbca0.h"
#include "unsorted/143dcbde0.h"
#include "unsorted/143ec96a0.h"
#include "unsorted/1441f2a70.h"
#include "unsorted/144ead300.h"
#include "unsorted/144f507b0.h"
#include "unsorted/1451181c0.h"
#include "unsorted/1452685a0.h"
#include "unsorted/145268610.h"
#include "unsorted/1457d1ec0.h"

int32_t sub_14093cdc0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8, v9, v11;
    void *v2;
    struct s_143dcd080_0 *v5;
    uint32_t v7;
    struct s_14093cdc0_33 *v10;
    uint8_t local_29;

    v1 = a1;
    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
    }
    if (a1 <= 8) {
        if ((uint8_t)sub_144ead300(1, a1)   == 0) {
            if (a1 != 0) {
                if ((uint8_t)sub_144ead300(16, a1)   != 0) {
                    v2 = *(ptr_u *)(sub_144f507b0() + 384);
                    if ((uint8_t)VCALL(v2, 5)(v2)   == 0) {
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 16, a2);
                    }
                }
                sub_144ead300(21, a1);
                sub_144ead300(22, a1);
                if ((uint8_t)sub_144ead300(20, a1)   != 0) {
                    if ((uint8_t)sub_14026a940() != 0) {
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 20, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(3, a1)   != 0) {
                    if ((uint8_t)sub_140388490() == 0) {
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 3, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(4, a1)   != 0) {
                    if ((uint8_t)sub_1400f9d40() == 0) {
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 4, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(31, a1)   != 0) {
                    v3 = sub_145268610();
                    if ((uint8_t)sub_143dcbde0((uint32_t)v3) == 0) {
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 31, a2);
                    }
                }
                sub_144ead300(23, a1);
                if ((uint8_t)sub_144ead300(5, a1)   != 0) {
                    if ((uint8_t)sub_14010a360(1) == 0) {
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 5, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(7, a1)   != 0) {
                    if ((uint8_t)sub_14220d970() == 0) {
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 7, a2);
                    }
                }
                if ((uint8_t)sub_1452685a0() == 0) {
                    if ((uint8_t)sub_143dcbca0(0) == 0) {
                        if ((uint8_t)sub_144ead300(17, a1)   == 0) goto L_b36;
                        if ((uint8_t)sub_1452685a0() != 0) goto L_b36;
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 17, a2);
                    }
                }
                if ((uint8_t)sub_144ead300(6, a1)   != 0) {
                    if ((uint8_t)sub_1452685a0() == 0) {
                        return sub_14220d920(v1, (__clobbered_rdx & 0xffffffffffffff00) | 6, a2);
                    }
                }
            L_b36:
                if ((uint8_t)sub_1452685a0() != 0) {
                    local_29 = 0;
                    v4 = sub_145268610();
                    v5 = (struct s_143dcd080_0 *)sub_1451181c0((uint32_t)v4, __noarg, __noarg);
                    v6 = sub_143dcd080(v5, &local_29, a3);
                    if ((uint8_t)sub_144ead300(14, a1)   != 0) {
                        if ((((uint8_t)sub_141c09660(7) ^ 1) | (uint8_t)v6) != 1) {
                            v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 14;
                            v8 = v7;
                            v9 = sub_14220d920(a1, v8, a2);
                            return v9;
                        }
                    }
                    if ((uint8_t)sub_144ead300(15, a1)   != 0) {
                        if (((uint8_t)v6 & (uint8_t)sub_141c09660(7)) != 0) {
                            v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 15;
                            v8 = v7;
                            v9 = sub_14220d920(a1, v8, a2);
                            return v9;
                        }
                    }
                }
                if ((uint8_t)sub_144ead300(8, a1)   != 0) {
                    if ((uint8_t)sub_141c09660(3) == 0) {
                        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
                        v9 = sub_14220d920(a1, v8, a2);
                        return v9;
                    }
                }
                if ((uint8_t)sub_144ead300(8, a1)   != 0) {
                    if ((uint8_t)sub_141c09660(5) == 0) {
                        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
                        v9 = sub_14220d920(a1, v8, a2);
                        return v9;
                    }
                }
                if ((uint8_t)sub_144ead300(8, a1)   != 0) {
                    if ((uint8_t)sub_141c09660(27) == 0) {
                        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
                        v9 = sub_14220d920(a1, v8, a2);
                        return v9;
                    }
                }
                if ((uint8_t)sub_144ead300(32, a1)   != 0) {
                    if ((uint8_t)sub_1420aed50() != 0) {
                        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 32;
                        v9 = sub_14220d920(a1, v8, a2);
                        return v9;
                    }
                }
                v10 = (struct s_14093cdc0_33 *)sub_141cd6820();
                if ((uint8_t)sub_144ead300(32, a1)   != 0 && v10->f0x58_8 == 2 && v10->f0x78_32 != 0) {
                    v8 = (__clobbered_rdx & 0xffffffffffffff00) | 32;
                    v9 = sub_14220d920(a1, v8, a2);
                    return v9;
                }
                if ((uint8_t)sub_144ead300(11, a1)   != 0) {
                    if ((uint8_t)sub_143242380(*(uint64_u *)&g_14aae3b68) != 0) {
                        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 11;
                        v9 = sub_14220d920(a1, v8, a2);
                        return v9;
                    }
                }
                if ((uint8_t)sub_144ead300(12, a1)   != 0) {
                    if ((uint8_t)sub_1432421c0(*(uint64_u *)&g_14aae3b68) == 0) {
                        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 12;
                        v9 = sub_14220d920(a1, v8, a2);
                        return v9;
                    }
                }
                sub_144ead300(13, a1);
                sub_144ead300(2, a1);
                if ((uint8_t)sub_144ead300(30, a1)   != 0) {
                    if ((uint8_t)sub_143ec9810() == 0) {
                        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 30;
                        v9 = sub_14220d920(a1, v8, a2);
                        return v9;
                    }
                }
                if ((uint8_t)sub_144ead300(9, a1)   != 0) {
                    if ((uint8_t)sub_140cac900() == 0) {
                        if ((uint8_t)sub_141c09660(28) != 0) {
                            v8 = (__clobbered_rdx & 0xffffffffffffff00) | 9;
                            v9 = sub_14220d920(a1, v8, a2);
                            return v9;
                        }
                    }
                }
                if ((uint8_t)sub_144ead300(28, a1)   != 0) {
                    if ((uint8_t)sub_1441f54e0() != 0) {
                        if ((uint8_t)sub_1441f54c0() == 0) {
                            v8 = (__clobbered_rdx & 0xffffffffffffff00) | 28;
                            v9 = sub_14220d920(a1, v8, a2);
                            return v9;
                        }
                    }
                }
                if ((uint8_t)sub_144ead300(29, a1)   != 0) {
                    v8 = (__clobbered_rdx & 0xffffffffffffff00) | 29;
                    v9 = sub_14220d920(a1, v8, a2);
                    return v9;
                }
                if ((uint8_t)sub_144ead300(10, a1)   != 0) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b18 + 469)) == 0) {
                        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 10;
                        v9 = sub_14220d920(a1, v8, a2);
                        return v9;
                    }
                }
                v8 = 0;
                v9 = sub_14220d920(a1, v8, a2);
                return v9;
            }
            v1 = 0;
            v11 = 0;
        } else {
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
        return sub_14220d920(v1, v11, a2);
    }
    sub_1457d1ec0(&g_146842ff0, 1, 767, 0xf057f92e);
    sub_1457d1ec0(&g_146842ff0, 4, 769, 0x3ef6308b);
    if (a2 != NULL) {
        *(uint8_t *)a2 = 255;
    }
    return 0;
}
