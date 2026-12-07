#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cc9960.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"

void sub_141cc9960(struct s_141cc9960_0 *a1)
{
    int32_t v1, v2;
    uint32_t v3;

    if (a1->f0x14_32 != 0) {
        a1->f0x18_32 = 11;
        return;
    }
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        sub_141cc99c0(a1); return;
    }
    v2 = v1 - 1;
    if (v2 > 13) {
        a1->f0x18_32 = 23;
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 4: case 5:
        v3 = a1->f0x10_32;
        if (v3 > 466762958) {
            if (v3 < 1058115860) {
                if (v3 == 466762959) {
                    a1->f0x18_32 = 21;
                    return;
                }
                if (v3 == 510116387) {
                    a1->f0x18_32 = 18;
                    return;
                }
            } else {
                if (v3 == 1058115860) {
                    a1->f0x18_32 = 21;
                    return;
                }
                if (v3 == 1161348018) {
                    a1->f0x18_32 = 19;
                    return;
                }
                if (v3 == 1934454764) {
                    a1->f0x18_32 = 18;
                    return;
                }
            }
        } else if (v3 < -1180162947) {
            if (v3 == -1945979006) {
                a1->f0x18_32 = 20;
                return;
            }
            if (v3 == -1553932249) {
                a1->f0x18_32 = 19;
                return;
            }
        } else {
            if (v3 == -1180162947) {
                a1->f0x18_32 = 18;
                return;
            }
            if (v3 == -1094785760) {
                a1->f0x18_32 = 20;
                return;
            }
            if (v3 == -66795736) {
                a1->f0x18_32 = 18;
                return;
            }
        }
        if (a1->f0x44_32 != 5) {
            a1->f0x18_32 = 19;
            return;
        }
        a1->f0x18_32 = 20;
        return;
    case 1: case 6:
        ((void (*)(FD_ANYARGS))sub_141cc99c0)(a1, 92); return;
    case 2: case 3:
        break;
    case 7:
        a1->f0x18_32 = 14;
        return;
    case 8: case 9: case 10:
        ((void (*)(FD_ANYARGS))sub_1424649c0)(a1, 92); return;
    case 11: case 12: case 13:
        a1->f0x18_32 = 22;
        return;
    default:
        __unreachable();
    }
    a1->f0x18_32 = 23;
    return;
}

void sub_141cc99c0(struct s_141cc99c0_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x10_32;
    if (v1 < -316247696) {
        if (v1 > -1163584438) {
            if (__builtin_expect(!!(v1 >= -845505947), 1)) {
                if (v1 < -571271203) {
                    if (v1 == -845505947) {
                    L_141cc9c09:
                        v2 = 12;
                        a1->f0x18_32 = v2;
                        return;
                    }
                L_141cc9c05:
                    v2 = 0;
                    a1->f0x18_32 = v2;
                    return;
                }
                if (__builtin_expect(!!(v1 == -571271203), 0)) {
                    v2 = 12;
                    a1->f0x18_32 = v2;
                    return;
                }
                if (v1 == -562125976) {
                    v2 = 6;
                    a1->f0x18_32 = v2;
                    return;
                }
                if (v1 == -439605402) {
                    v2 = 9;
                    a1->f0x18_32 = v2;
                    return;
                }
                v2 = 0;
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 > -1131150393) {
                if (v1 == -1131150392) {
                    v2 = 7;
                    a1->f0x18_32 = v2;
                    return;
                }
                if (v1 == -1014266643) {
                    v2 = 12;
                    a1->f0x18_32 = v2;
                    return;
                }
                v2 = 0;
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 == -1163584437) {
                v2 = 13;
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 != -1158926300) {
                v2 = 0;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 5;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 < -1375266050) {
            if (v1 > -1806555346) {
                if (__builtin_expect(!!(v1 == -1806555345), 1)) {
                    v2 = 6;
                    a1->f0x18_32 = v2;
                    return;
                }
                if (v1 == -1751727145) {
                    v2 = 12;
                    a1->f0x18_32 = v2;
                    return;
                }
                v2 = 0;
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 == -1908915208) {
                v2 = 4;
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 == -1836507794) {
                v2 = 1;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 0;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 < -1210646630) {
            if (v1 == -1375266050) {
                v2 = 13;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 0;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 == -1210646630) {
            v2 = 5;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 == -1197240683) {
            v2 = 12;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 == -1182573370) {
            v2 = 9;
            a1->f0x18_32 = v2;
            return;
        }
        v2 = 0;
        a1->f0x18_32 = v2;
        return;
    }
    if (__builtin_expect(!!(v1 >= 1115750597), 1)) {
        if (__builtin_expect(!!(v1 <= 1787937600), 1)) {
            if (v1 < 1255846829) {
                if (v1 == 1115750597) {
                    v2 = 7;
                    a1->f0x18_32 = v2;
                    return;
                }
                v2 = 0;
                a1->f0x18_32 = v2;
                return;
            }
            if (__builtin_expect(!!(v1 == 1255846829), 0)) {
                v2 = 0;
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 == 1388525297) {
                v2 = 7;
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 == 1479424764) {
                v2 = 13;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 0;
            a1->f0x18_32 = v2;
            return;
        }
        if (__builtin_expect(!!(v1 < 1988245271), 1)) {
            if (v1 == 1787937601) {
                v2 = 6;
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 != 1963696894) {
                v2 = 0;
                a1->f0x18_32 = v2;
                return;
            }
        L_141cc9bd6:
            v2 = 8;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 == 1988245271) {
            v2 = 12;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 == 2082207306) {
            v2 = 9;
            a1->f0x18_32 = v2;
            return;
        }
        v2 = 0;
        a1->f0x18_32 = v2;
        return;
    }
    if (v1 < 253617624) {
        if (v1 > -302730597) {
            if (v1 == -302730596) {
                v2 = 1;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 0;
            a1->f0x18_32 = v2;
            return;
        }
        if (__builtin_expect(!!(v1 == -316247696), 1)) {
            v2 = 2;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 == -310465116) goto L_141cc9bd6;
        goto L_141cc9c05;
    }
    if (v1 < 552419372) {
        if (v1 == 253617624) goto L_141cc9c09;
        if (v1 != 390283006) goto L_141cc9c05;
        v2 = 3;
        a1->f0x18_32 = v2;
        return;
    }
    if (v1 == 552419372 || (v1 != 862917657 && v1 != 1052095151)) goto L_141cc9c05;
    goto L_141cc9c09;
}
