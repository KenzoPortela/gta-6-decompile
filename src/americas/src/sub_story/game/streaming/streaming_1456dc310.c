#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"

int32_t sub_1456dc310(struct s_1456dc310_0 *a1)
{
    void *v1, *v5, *v7;
    uint64_t v2, v4, v8;
    uint32_t v3, v6;

    if (*(uint32_u *)&g_14a924028 != 0) {
        if (*(uint32_u *)&g_14a92402c != 0) {
            if (*(uint32_u *)&g_14a924030 != 0) {
                if (*(uint32_u *)&g_14a924034 != 0) {
                    if (*(uint32_u *)&g_14a924038 != 0) {
                        if (*(uint32_u *)&g_14a92403c != 0) {
                            if (*(uint32_u *)&g_14a924040 != 0) {
                                if (*(uint32_u *)&g_14a924044 != 0) {
                                    if (*(uint32_u *)&g_14a924048 != 0) {
                                        if (*(uint32_u *)&g_14a92404c != 0) {
                                            if (*(uint32_u *)&g_14a924050 != 0) {
                                                if (*(uint32_u *)&g_14a924054 != 0) {
                                                    if (*(uint32_u *)&g_14a924058 != 0) {
                                                        if (*(uint32_u *)&g_14a92405c != 0) {
                                                            if (*(uint32_u *)&g_14a924060 != 0) {
                                                                if (*(uint32_u *)&g_14a924064 != 0) {
                                                                    if (*(uint32_u *)&g_14a924068 != 0) {
                                                                        if (*(uint32_u *)&g_14a92406c != 0) {
                                                                            if (*(uint32_u *)&g_14a924070 != 0) {
                                                                                if (*(uint32_u *)&g_14a924074 != 0) {
                                                                                    if (*(uint32_u *)&g_14a924078 != 0) {
                                                                                        if (*(uint32_u *)&g_14a92407c != 0) {
                                                                                            if (*(uint32_u *)&g_14a924080 != 0) {
                                                                                                if (*(uint32_u *)&g_14a924084 != 0) {
                                                                                                    return 0xffffffff;
                                                                                                }
                                                                                                v1 = (void *)&g_14a924084;
                                                                                                v2 = 23;
                                                                                            } else {
                                                                                                v1 = (void *)&g_14a924080;
                                                                                                v2 = 22;
                                                                                            }
                                                                                        } else {
                                                                                            v1 = (void *)&g_14a92407c;
                                                                                            v2 = 21;
                                                                                        }
                                                                                    } else {
                                                                                        v1 = (void *)&g_14a924078;
                                                                                        v2 = 20;
                                                                                    }
                                                                                } else {
                                                                                    v1 = (void *)&g_14a924074;
                                                                                    v2 = 19;
                                                                                }
                                                                            } else {
                                                                                v1 = (void *)&g_14a924070;
                                                                                v2 = 18;
                                                                            }
                                                                        } else {
                                                                            v1 = (void *)&g_14a92406c;
                                                                            v2 = 17;
                                                                        }
                                                                    } else {
                                                                        v1 = (void *)&g_14a924068;
                                                                        v2 = 16;
                                                                    }
                                                                } else {
                                                                    v1 = (void *)&g_14a924064;
                                                                    v2 = 15;
                                                                }
                                                            } else {
                                                                v1 = (void *)&g_14a924060;
                                                                v2 = 14;
                                                            }
                                                        } else {
                                                            v1 = (void *)&g_14a92405c;
                                                            v2 = 13;
                                                        }
                                                    } else {
                                                        v1 = (void *)&g_14a924058;
                                                        v2 = 12;
                                                    }
                                                } else {
                                                    v1 = (void *)&g_14a924054;
                                                    v2 = 11;
                                                }
                                            } else {
                                                v1 = (void *)&g_14a924050;
                                                v2 = 10;
                                            }
                                        } else {
                                            v1 = (void *)&g_14a92404c;
                                            v2 = 9;
                                        }
                                    } else {
                                        v1 = (void *)&g_14a924048;
                                        v2 = 8;
                                    }
                                } else {
                                    v1 = (void *)&g_14a924044;
                                    v2 = 7;
                                }
                            } else {
                                v1 = (void *)&g_14a924040;
                                v2 = 6;
                            }
                        } else {
                            v1 = (void *)&g_14a92403c;
                            v2 = 5;
                        }
                    } else {
                        v1 = (void *)&g_14a924038;
                        v2 = 4;
                    }
                } else {
                    v1 = (void *)&g_14a924034;
                    v2 = 3;
                }
            } else {
                v1 = (void *)&g_14a924030;
                v2 = 2;
            }
        } else {
            v1 = (void *)&g_14a92402c;
            v2 = 1;
        }
    } else {
        v1 = (void *)&g_14a924028;
        v2 = 0;
    }
    v3 = atomic_add32((uint64_t)v1, 1);
    v4 = (uint32_t)(v2 * 5) << 5;
    v5 = (void *)g_14a923128 + v4;
    *(uint64_u *)v5 = 19;
    if (v5 == a1) {
        return v2;
    }
    v6 = a1->f0x4_32;
    if (v6 == 0) {
        return v2;
    }
    v7 = (void *)a1 + 8;
    v8 = (uint64_t)v6 << 3;
    if (v6 > 19) {
        *(uint32_u *)v5 = v6;
    }
    memcpy((void *)&g_14a923130 + v4, v7, v8);
    *(uint32_u *)(g_14a92312c + v4) = v6;
    return v2;
}
