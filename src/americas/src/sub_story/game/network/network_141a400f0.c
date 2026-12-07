#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a400f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_141946220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/streaming/streaming_14541e950.h"

uint64_t sub_141a400f0(void *a1)
{
    struct s_141a400f0_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3;
    void *v4;

    sub_144ec6720();
    v1 = *(ptr_u *)a1;
    if (v1->f0x10_64 == -1) {
        return sub_144ec6670();
    }
    v2 = (struct s_140004b40_0 *)sub_14541e950(v1->f0x140_32);
    sub_140004b40(v2);
    if (__builtin_expect(!!(v1->f0x138_64 != 0), 0)) {
        sub_141a40250(v1->f0x140_32, 0);
        v3 = v1->f0x140_32;
        if ((uint8_t)sub_141a401c0(v3) == 0) {
            if (v1->f0x138_64 != 0) {
                sub_141a402e0(v3, 0);
                sub_141a40370(v1->f0x140_32, 0xffffffffffffffff);
            }
            v4 = (void *)v1->f0x28_64;
            VCALL(v4, 17)(v4, v1->f0x10_64);
        }
    }
    v1->f0x10_64 = 0xffffffffffffffff;
    v1->f0x138_64 = 0;
    v1->f0x140_32 = 0;
    v1->f0x18_8 = 0;
    *(uint128_u *)v1 = 0;
    sub_144d9dab0(v2);
    return sub_144ec6670();
}

int8_t sub_141a401c0(uint32_t a1)
{
    struct s_141a401c0_32 *v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_149dd6f50 == a1), 0)) {
        v1 = (struct s_141a401c0_32 *)&g_149dd6f50;
    } else if (*(uint32_u *)&g_149dd6f90 == a1) {
        v1 = (struct s_141a401c0_32 *)&g_149dd6f90;
    } else if (*(uint32_u *)&g_149dd6fd0 == a1) {
        v1 = (struct s_141a401c0_32 *)&g_149dd6fd0;
    } else if (*(uint32_u *)&g_149dd7010 == a1) {
        v1 = (struct s_141a401c0_32 *)&g_149dd7010;
    } else if (*(uint32_u *)&g_149dd7050 == a1) {
        v1 = (struct s_141a401c0_32 *)&g_149dd7050;
    } else if (*(uint32_u *)&g_149dd7090 == a1) {
        v1 = (struct s_141a401c0_32 *)&g_149dd7090;
    } else if (*(uint32_u *)&g_149dd70d0 == a1) {
        v1 = (struct s_141a401c0_32 *)&g_149dd70d0;
    } else {
        if (__builtin_expect(!!(*(uint32_u *)&g_149dd7110 != a1), 1)) {
            return 0;
        }
        v1 = (struct s_141a401c0_32 *)&g_149dd7110;
    }
    return v1->f0x10_8;
}

void sub_141a40250(uint32_t a1, uint8_t a2)
{
    struct s_141a40250_32 *v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_149dd6f50 == a1), 0)) {
        v1 = (struct s_141a40250_32 *)&g_149dd6f50;
    } else if (*(uint32_u *)&g_149dd6f90 == a1) {
        v1 = (struct s_141a40250_32 *)&g_149dd6f90;
    } else if (*(uint32_u *)&g_149dd6fd0 == a1) {
        v1 = (struct s_141a40250_32 *)&g_149dd6fd0;
    } else if (*(uint32_u *)&g_149dd7010 == a1) {
        v1 = (struct s_141a40250_32 *)&g_149dd7010;
    } else if (*(uint32_u *)&g_149dd7050 == a1) {
        v1 = (struct s_141a40250_32 *)&g_149dd7050;
    } else if (*(uint32_u *)&g_149dd7090 == a1) {
        v1 = (struct s_141a40250_32 *)&g_149dd7090;
    } else if (*(uint32_u *)&g_149dd70d0 == a1) {
        v1 = (struct s_141a40250_32 *)&g_149dd70d0;
    } else {
        if (*(uint32_u *)&g_149dd7110 != a1) {
            return;
        }
        v1 = (struct s_141a40250_32 *)&g_149dd7110;
    }
    v1->f0x10_8 = v1->f0x10_8 + ((a2 - 1) | 1);
    return;
}

void sub_141a402e0(uint32_t a1, uint64_t a2)
{
    struct s_141a402e0_32 *v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_149dd6f50 == a1), 0)) {
        v1 = (struct s_141a402e0_32 *)&g_149dd6f50;
    } else if (*(uint32_u *)&g_149dd6f90 == a1) {
        v1 = (struct s_141a402e0_32 *)&g_149dd6f90;
    } else if (*(uint32_u *)&g_149dd6fd0 == a1) {
        v1 = (struct s_141a402e0_32 *)&g_149dd6fd0;
    } else if (*(uint32_u *)&g_149dd7010 == a1) {
        v1 = (struct s_141a402e0_32 *)&g_149dd7010;
    } else if (*(uint32_u *)&g_149dd7050 == a1) {
        v1 = (struct s_141a402e0_32 *)&g_149dd7050;
    } else if (*(uint32_u *)&g_149dd7090 == a1) {
        v1 = (struct s_141a402e0_32 *)&g_149dd7090;
    } else if (*(uint32_u *)&g_149dd70d0 == a1) {
        v1 = (struct s_141a402e0_32 *)&g_149dd70d0;
    } else {
        if (*(uint32_u *)&g_149dd7110 != a1) {
            return;
        }
        v1 = (struct s_141a402e0_32 *)&g_149dd7110;
    }
    v1->f0x18_64 = a2;
    return;
}

void sub_141a40370(uint32_t a1, uint64_t a2)
{
    struct s_141a40370_33 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10;
    struct s_141a40370_32 *v3;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        if (__builtin_expect(!!(*(uint32_u *)&g_149dd6f50 != a1), 0)) {
            if (*(uint32_u *)&g_149dd6f90 != a1) {
                if (*(uint32_u *)&g_149dd6fd0 != a1) {
                    if (*(uint32_u *)&g_149dd7010 != a1) {
                        if (*(uint32_u *)&g_149dd7050 != a1) {
                            if (*(uint32_u *)&g_149dd7090 != a1) {
                                if (*(uint32_u *)&g_149dd70d0 != a1) {
                                    if (*(uint32_u *)&g_149dd7110 != a1) {
                                        return;
                                    }
                                    v1 = (struct s_141a40370_33 *)&g_149dd7110;
                                } else {
                                    v1 = (struct s_141a40370_33 *)&g_149dd70d0;
                                }
                            } else {
                                v1 = (struct s_141a40370_33 *)&g_149dd7090;
                            }
                        } else {
                            v1 = (struct s_141a40370_33 *)&g_149dd7050;
                        }
                    } else {
                        v1 = (struct s_141a40370_33 *)&g_149dd7010;
                    }
                } else {
                    v1 = (struct s_141a40370_33 *)&g_149dd6fd0;
                }
            } else {
                v1 = (struct s_141a40370_33 *)&g_149dd6f90;
            }
        } else {
            v1 = (struct s_141a40370_33 *)&g_149dd6f50;
        }
        v1->f0x8_64 = 0xffffffffffffffff;
        v1->f0x0_32 = 0;
        return;
    }
    v2 = *(uint64_u *)&g_149dd6f58;
    if (v2 == -1) {
        v3 = (struct s_141a40370_32 *)&g_149dd6f50;
    } else if (v2 == 0xffffffff) {
        v3 = (struct s_141a40370_32 *)&g_149dd6f50;
    } else {
        v4 = *(uint64_u *)&g_149dd6f98;
        if (v4 == -1 || v4 == 0xffffffff) {
            v3 = (struct s_141a40370_32 *)&g_149dd6f90;
        } else {
            v5 = *(uint64_u *)&g_149dd6fd8;
            if (v5 == -1 || v5 == 0xffffffff) {
                v3 = (struct s_141a40370_32 *)&g_149dd6fd0;
            } else {
                v6 = *(uint64_u *)&g_149dd7018;
                if (v6 == -1 || v6 == 0xffffffff) {
                    v3 = (struct s_141a40370_32 *)&g_149dd7010;
                } else {
                    v7 = *(uint64_u *)&g_149dd7058;
                    if (v7 == -1 || v7 == 0xffffffff) {
                        v3 = (struct s_141a40370_32 *)&g_149dd7050;
                    } else {
                        v8 = *(uint64_u *)&g_149dd7098;
                        if (v8 == -1 || v8 == 0xffffffff) {
                            v3 = (struct s_141a40370_32 *)&g_149dd7090;
                        } else {
                            v9 = *(uint64_u *)&g_149dd70d8;
                            if (v9 == -1 || v9 == 0xffffffff) {
                                v3 = (struct s_141a40370_32 *)&g_149dd70d0;
                            } else {
                                v10 = *(uint64_u *)&g_149dd7118;
                                if (v10 != -1 && v10 != 0xffffffff) {
                                    return;
                                }
                                v3 = (struct s_141a40370_32 *)&g_149dd7110;
                            }
                        }
                    }
                }
            }
        }
    }
    v3->f0x0_32 = a1;
    v3->f0x8_64 = a2;
    return;
}
