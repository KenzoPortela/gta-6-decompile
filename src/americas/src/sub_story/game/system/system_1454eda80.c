#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454eda80.h"
#include "americas/src/sub_story/game/physics/physics_1420ac830.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

int32_t sub_1454eda80(struct s_1454eda80_0 *a1)
{
    uint32_t v1, v2, v7;
    void *v3, *v5, *v6;
    uint64_t v4;
    int32_t v8;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
    v5 = v3 + 8;
    for (;;) {
        v6 = v5 + 4;
        if (*(uint32_u *)v5 == 0x753db284) break;
        v5 = v6;
        do {
            v7 = *(uint32_u *)v5;
            v5 = v5 + 4;
        } while ((~((0x1010100 - v7) | v7) & 0x80808080) == 0);
        if ((uint64_t)v5 == v4) {
            return 0;
        }
    }
    v8 = (uint32_t)sub_144fc2280(v6, 0);
    if (v8 < 1495054661) {
        if (v8 >= -778044195) {
            if (v8 <= -451927725) {
                if (v8 == -778044195) {
                    return 7;
                }
                if (v8 == -541854862) {
                    return 13;
                }
                if (v8 != -512942608) {
                    __trap("bp");
                }
                return 5;
            }
            if (v8 >= 1263603245) {
                if (v8 == 1468578578) {
                    return 20;
                }
                if (v8 == 1263603245) {
                    return 14;
                }
                if (v8 != 1358533890) {
                    __trap("bp");
                }
                return 21;
            }
            if (v8 > 709797230) {
                if (v8 <= 796086070) {
                    if (v8 != 709797231) {
                        __trap("bp");
                    }
                    return 15;
                }
                if (v8 == 796086071) {
                    return 4;
                }
                if (v8 == 812657091) {
                    return 6;
                }
                if (v8 != 817931719) {
                    __trap("bp");
                }
                return 11;
            }
            if (v8 >= 404258855) {
                if (v8 == 487099107) {
                    return 16;
                }
                if (v8 != 404258855) {
                    __trap("bp");
                }
                return 18;
            }
            if (v8 == -451927724) {
                return 3;
            }
            if (v8 != 117071335) {
                if (v8 == 168397625) {
                    return 1;
                }
                __trap("bp");
            }
            return 17;
        }
        if (v8 <= -1285310592) {
            if (v8 == -1653672498) {
                return 8;
            }
            if (v8 != -1414137847) {
                __trap("bp");
            }
            return 19;
        }
        if (v8 == -1076007591) {
            return 9;
        }
        if (v8 == -1285310591) {
            return 2;
        }
        if (v8 != -1173219946) {
            __trap("bp");
        }
    } else {
        if (v8 <= 1701822246) {
            if (v8 != 1495054661) {
                __trap("bp");
            }
            return 23;
        }
        if (v8 <= 1756432970) {
            if (v8 != 1701822247) {
                __trap("bp");
            }
            return 10;
        }
        if (v8 == 1756432971) {
            return 12;
        }
        if (v8 != 1910068606) {
            if (v8 == 2134593963) {
                return 1;
            }
            __trap("bp");
        }
    }
    return 22;
}
