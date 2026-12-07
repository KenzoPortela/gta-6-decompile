#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242cc30.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"

uint64_t sub_14242cc30(struct s_14242cc30_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v8, v9, v10, v13, v16, v18, v20, v22, v23;
    void *v2, *v5, *v7, *v11, *v14, *v19, *v21;
    struct s_144dd33e0_1 *v3, *v6, *v12;
    struct s_144dd3390_0 *v15;
    uint128_t v17;
    uint128_t local_68;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = sub_144dd33e0(a1->f0x0_64, a1->f0x8_64, 16, 0);
    v2 = (void *)a1->f0x0_64;
    v3 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v4 = sub_144dd33e0(v2, v3, 283, 0);
        v5 = (void *)a1->f0x0_64;
        v6 = (struct s_144dd33e0_1 *)a1->f0x8_64;
        if ((uint8_t)v4 != 0) {
            if ((uint8_t)sub_144dd33e0(v5, v6, 283, 0) == 0) {
                v7 = NULL;
            } else {
                v7 = (void *)a1->f0x0_64;
            }
            v8 = *(uint32_u *)(v7 + 4) & 3;
            v9 = *(int32_u *)(g_14674deac + (v8 << 2)) + (uint64_t)g_14674deac;
            switch (v8) {
            case 0:
                return 0;
            case 1:
                return (v9 & 0xffffffffffff0000) | 1;
            case 2:
                return sub_14242ce20(*(uint32_u *)(v7 + 8));
            case 3:
                return (v9 & 0xffffffffffff0000) | 0xffff;
            default:
                __unreachable();
            }
        }
        v10 = sub_144dd33e0(v5, v6, 234, 0);
        v11 = (void *)a1->f0x0_64;
        v12 = (struct s_144dd33e0_1 *)a1->f0x8_64;
        if ((uint8_t)v10 == 0) {
            v13 = sub_144dd33e0(v11, v12, 235, 0);
            if ((uint8_t)v13 == 0) {
                return (v13 & 0xffffffffffff0000) | 0xffff;
            }
            if ((uint8_t)sub_144dd33e0(a1->f0x0_64, a1->f0x8_64, 235, 0) == 0) {
                v14 = NULL;
            } else {
                v14 = (void *)a1->f0x0_64;
            }
            local_68 = 0;
            sub_144dd3330(*(uint32_u *)(v14 + ((uint64_t)((uint8_t)a2 == 2) << 2) + 8), &local_4c);
            v15 = (struct s_144dd3390_0 *)sub_144ddb100(0);
            v16 = sub_144dd3360(v15, local_4c, &local_68);
            if (__builtin_expect(!!((uint8_t)v16 == 0), 1)) {
                return (v16 & 0xffffffffffff0000) | 0xffff;
            }
            v17 = local_68;
            v18 = (uint64_t)local_48;
        } else {
            if ((uint8_t)sub_144dd33e0(v11, v12, 234, 0) == 0) {
                v19 = NULL;
            } else {
                v19 = (void *)a1->f0x0_64;
            }
            local_68 = 0;
            v20 = sub_144e59620(*(uint32_u *)(v19 + 8), &local_68);
            if ((uint8_t)v20 == 0) {
                return (v20 & 0xffffffffffff0000) | 0xffff;
            }
            v17 = local_68;
            v18 = (uint64_t)local_38;
        }
    } else {
        if ((uint8_t)sub_144dd33e0(v2, v3, 16, 0) == 0) {
            v21 = NULL;
        } else {
            v21 = (void *)a1->f0x0_64;
        }
        local_68 = 0;
        v22 = sub_144e59620(*(uint32_u *)(v21 + 16), &local_68);
        if (__builtin_expect(!!((uint8_t)v22 == 0), 0)) {
            return (v22 & 0xffffffffffff0000) | 0xffff;
        }
        v17 = local_68;
        v18 = (uint64_t)local_28;
    }
    *(uint128_t *)v18 = v17;
    v23 = sub_14242cc30(v18, a2);
    return v23;
}

int16_t sub_14242ce20(int32_t a1)
{
    uint16_t v1;

    v1 = 0xffff;
    if (a1 == 0) {
        return v1;
    }
    if (a1 > -11389950) {
        if (__builtin_expect(!!(a1 > 1064867181), 0)) {
            if (__builtin_expect(!!(a1 < 1695736278), 0)) {
                if (a1 < 1421459726) {
                    if (a1 < 1280620905) {
                        if (a1 <= 1096977780) {
                            if (a1 == 1064867182 || a1 == 1074271958 || a1 == 1088105007) {
                                return 0;
                            }
                            return v1;
                        }
                        if (a1 == 1096977781) {
                            return 0;
                        }
                        if (a1 != 1186026603) {
                            if (a1 == 1199528315) {
                                return 0;
                            }
                            return v1;
                        }
                    } else if (a1 < 1325046900) {
                        if (a1 == 1280620905) {
                            return 0;
                        }
                        if (a1 != 1290699116) {
                            if (a1 == 1291546292) {
                                return 0;
                            }
                            return v1;
                        }
                    } else if (a1 > 1402234627) {
                        if (a1 == 1402234628) {
                            return 0;
                        }
                        if (a1 != 1415590947) {
                            return v1;
                        }
                    } else if (a1 != 1325046900 && a1 != 1329176190) {
                        return v1;
                    }
                } else if (a1 > 1539351461) {
                    if (a1 >= 1580672468) {
                        if (a1 > 1651617376) {
                            if (a1 == 1651617377 || a1 == 1670111368) {
                                return 0;
                            }
                            return v1;
                        }
                        if (a1 == 1580672468 || a1 == 1642158149) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 == 1539351462) {
                        return 0;
                    }
                    if (a1 != 1547979927) {
                        if (a1 == 1550779230) {
                            return 0;
                        }
                        return v1;
                    }
                } else if (a1 < 1439449724) {
                    if (a1 == 1421459726) {
                        return 0;
                    }
                    if (a1 != 1428493802 && a1 != 1438187442) {
                        return v1;
                    }
                } else {
                    if (a1 <= 1513238816) {
                        if (a1 == 1439449724 || a1 == 1450904131) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 == 1513238817) {
                        return 0;
                    }
                    if (a1 != 1524792429) {
                        return v1;
                    }
                }
            } else if (a1 > 1921067335) {
                if (a1 > 2027420653) {
                    if (a1 >= 2092566109) {
                        if (__builtin_expect(!!(a1 > 2112244861), 0)) {
                            if (a1 == 2147022930 || a1 == 2112244862) {
                                return 0;
                            }
                            return v1;
                        }
                        if (a1 == 2092566109 || a1 == 2093124544) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 == 2027420654 || a1 == 2051585809) {
                        return 0;
                    }
                    if (a1 != 2077566757) {
                        return v1;
                    }
                } else {
                    if (a1 >= 1950088442) {
                        if (a1 > 1977859140) {
                            if (a1 == 1977859141 || a1 == 2008736630) {
                                return 0;
                            }
                            return v1;
                        }
                        if (a1 == 1950088442 || a1 == 1970334199) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 != 1921067336) {
                        if (a1 == 1923506257 || a1 == 1937063965) {
                            return 0;
                        }
                        return v1;
                    }
                }
            } else if (a1 > 1809476918) {
                if (a1 < 1848189594) {
                    if (a1 == 1809476919 || a1 == 1809775372) {
                        return 0;
                    }
                    if (a1 != 1813309502) {
                        return v1;
                    }
                } else {
                    if (a1 > 1894309473) {
                        if (a1 == 1894309474 || a1 == 1913768860) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 != 1848189594) {
                        if (a1 == 1858504383) {
                            return 0;
                        }
                        return v1;
                    }
                }
            } else {
                if (a1 < 1722705251) {
                    if (a1 == 1695736278 || a1 == 1704829083 || a1 == 1712453934) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 > 1744947659) {
                    if (a1 == 1744947660 || a1 == 1801217537) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 != 1722705251) {
                    if (a1 == 1743419031) {
                        return 0;
                    }
                    return v1;
                }
            }
        } else if (a1 < 343764874) {
            if (a1 < 126221853) {
                if (a1 < 34687845) {
                    if (!(a1 > 7565211)) {
                        if (a1 == -11389949) {
                            return 0;
                        }
                        if (a1 != -6710741) {
                            if (a1 == -1241634) {
                                return 0;
                            }
                            return v1;
                        }
                    } else {
                        if (a1 != 7565212) {
                            if (a1 == 10153510) {
                                return 0;
                            }
                            if (a1 != 14819933) {
                                return v1;
                            }
                        }
                    }
                } else {
                    if (a1 < 75415595) {
                        if (a1 == 34687845 || a1 == 52418044 || a1 == 65266962) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 > 90118659) {
                        if (a1 == 90118660 || a1 == 112742354) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 != 75415595) {
                        if (a1 == 89320021) {
                            return 0;
                        }
                        return v1;
                    }
                }
            } else if (a1 > 243491643) {
                if (a1 < 316283137) {
                    if (a1 != 243491644) {
                        if (a1 == 266286402) {
                            return 0;
                        }
                        if (a1 != 272944471) {
                            return v1;
                        }
                    }
                } else {
                    if (a1 <= 326844911) {
                        if (a1 == 316283137 || a1 == 321178074) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 != 326844912) {
                        if (a1 == 336291243) {
                            return 0;
                        }
                        return v1;
                    }
                }
            } else {
                if (a1 < 179865812) {
                    if (a1 == 126221853 || a1 == 133671269 || a1 == 150748970) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 <= 224559342) {
                    if (a1 == 179865812 || a1 == 184619337) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == 224559343) {
                    return 0;
                }
                if (a1 != 229922352) {
                    return v1;
                }
            }
        } else if (a1 > 800742009) {
            if (a1 <= 914195095) {
                if (a1 < 809670139) {
                    if (a1 == 800742010 || a1 == 803856002 || a1 == 805675544) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 > 869160205) {
                    if (a1 == 869160206 || a1 == 898043054) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == 809670139 || a1 == 834744094) {
                    return 0;
                }
                return v1;
            }
            if (a1 < 992220877) {
                if (a1 == 914195096 || a1 == 933354410 || a1 == 961558953) {
                    return 0;
                }
                return v1;
            }
            if (a1 > 1035759696) {
                if (a1 == 1035759697) {
                    return 0;
                }
                if (a1 != 1042095288) {
                    return v1;
                }
            } else if (a1 != 992220877) {
                if (a1 == 1005892967) {
                    return 0;
                }
                return v1;
            }
        } else if (a1 > 541821844) {
            if (a1 < 663607459) {
                if (a1 == 541821845 || a1 == 556062831) {
                    return 0;
                }
                if (a1 != 560567274) {
                    return v1;
                }
            } else {
                if (a1 <= 671034844) {
                    if (a1 == 663607459 || a1 == 665074542) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 != 671034845) {
                    if (a1 == 728001778) {
                        return 0;
                    }
                    return v1;
                }
            }
        } else {
            if (a1 >= 459258940) {
                if (a1 > 498851021) {
                    if (a1 == 498851022 || a1 == 503000921) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == 459258940 || a1 == 491509005) {
                    return 0;
                }
                return v1;
            }
            if (a1 == 343764874 || a1 == 358251160) {
                return 0;
            }
            if (a1 != 376396015) {
                return v1;
            }
        }
    } else if (a1 > -1185832159) {
        if (a1 < -519967211) {
            if (a1 < -879989045) {
                if (a1 < -1029458799) {
                    if (__builtin_expect(!!(a1 > -1062341445), 0)) {
                        if (a1 == -1062341444 || a1 == -1051700447 || a1 == -1045079893) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 == -1185832158 || a1 == -1150493577) {
                        return 0;
                    }
                    if (a1 != -1092685025) {
                        return v1;
                    }
                } else {
                    if (a1 >= -983358847) {
                        if (a1 > -891942935) {
                            if (a1 == -891942934 || a1 == -887089885) {
                                return 0;
                            }
                            return v1;
                        }
                        if (a1 == -983358847 || a1 == -951835639) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 == -1029458799) {
                        return 0;
                    }
                    if (a1 != -996566413) {
                        if (a1 == -996154033) {
                            return 0;
                        }
                        return v1;
                    }
                }
            } else if (a1 > -671380217) {
                if (a1 < -557123222) {
                    if (a1 != -671380216 && a1 != -650518718) {
                        if (a1 == -591575445) {
                            return 0;
                        }
                        return v1;
                    }
                } else {
                    if (a1 > -547902016) {
                        if (a1 == -547902015 || a1 == -533685794) {
                            return 0;
                        }
                        return v1;
                    }
                    if (a1 == -557123222) {
                        return 0;
                    }
                    if (a1 != -554436438) {
                        return v1;
                    }
                }
            } else if (a1 < -736599458) {
                if (a1 != -879989045) {
                    if (a1 == -800523569 || a1 == -771308099) {
                        return 0;
                    }
                    return v1;
                }
            } else {
                if (a1 > -723722837) {
                    if (a1 == -723722836 || a1 == -679222704) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == -736599458) {
                    return 0;
                }
                if (a1 != -724376470) {
                    return v1;
                }
            }
        } else if (a1 > -210404080) {
            if (a1 > -98090552) {
                if (a1 < -38856377) {
                    if (a1 == -98090551 || a1 == -69492314 || a1 == -66264074) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 <= -22113568) {
                    if (a1 == -38856377 || a1 == -34554856) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == -22113567) {
                    return 0;
                }
                if (a1 != -19852832) {
                    return v1;
                }
            } else if (a1 < -174669196) {
                if (a1 == -210404079 || a1 == -206611793) {
                    return 0;
                }
                if (a1 != -203288326) {
                    return v1;
                }
            } else {
                if (a1 > -157478681) {
                    if (a1 == -157478680 || a1 == -136365100) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == -174669196) {
                    return 0;
                }
                if (a1 != -166729975) {
                    return v1;
                }
            }
        } else {
            if (a1 > -403622388) {
                if (a1 < -353449093) {
                    if (a1 == -403622387 || a1 == -392205963 || a1 == -357056914) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 > -278291027) {
                    if (a1 == -278291026 || a1 == -212844770) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == -353449093 || a1 == -315962225) {
                    return 0;
                }
                return v1;
            }
            if (a1 >= -444833497) {
                if (a1 > -408636940) {
                    if (a1 == -408636939 || a1 == -408098224) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == -444833497 || a1 == -437138466) {
                    return 0;
                }
                return v1;
            }
            if (a1 != -519967211) {
                if (a1 == -512115474 || a1 == -483828447) {
                    return 0;
                }
                return v1;
            }
        }
    } else if (a1 < -1682756439) {
        if (a1 < -1936190587) {
            if (a1 >= -2032965568) {
                if (a1 < -1987412897) {
                    if (a1 == -2032965568 || a1 == -2010110914 || a1 == -1994073206) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 > -1949922528) {
                    if (a1 == -1949922527 || a1 == -1939391881) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 == -1987412897 || a1 == -1951016674) {
                    return 0;
                }
                return v1;
            }
            if (a1 > -2112446370) {
                if (a1 == -2112446369) {
                    return 0;
                }
                if (a1 != -2080429682) {
                    if (a1 == -2077307491) {
                        return 0;
                    }
                    return v1;
                }
            } else {
                if (a1 == -2146341291) {
                    return 0;
                }
                if (a1 != -2127472384) {
                    if (a1 == -2119199267) {
                        return 0;
                    }
                    return v1;
                }
            }
        } else if (a1 > -1821421862) {
            if (a1 < -1745553610) {
                if (a1 == -1821421861 || a1 == -1816519254) {
                    return 0;
                }
                if (a1 != -1784886386) {
                    return v1;
                }
            } else {
                if (a1 <= -1734486396) {
                    if (a1 == -1745553610 || a1 == -1741669617) {
                        return 0;
                    }
                    return v1;
                }
                if (a1 != -1734486395) {
                    if (a1 == -1719075144) {
                        return 0;
                    }
                    return v1;
                }
            }
        } else if (a1 < -1891616384) {
            if (a1 != -1936190587) {
                if (a1 == -1924596429 || a1 == -1898021617) {
                    return 0;
                }
                return v1;
            }
        } else {
            if (a1 <= -1867979995) {
                if (a1 == -1891616384 || a1 == -1881441541) {
                    return 0;
                }
                return v1;
            }
            if (a1 != -1867979994) {
                if (a1 == -1822660231) {
                    return 0;
                }
                return v1;
            }
        }
    } else if (a1 > -1448654170) {
        if (a1 > -1286144948) {
            if (a1 < -1247723568) {
                if (a1 == -1286144947 || a1 == -1259899799 || a1 == -1252093671) {
                    return 0;
                }
                return v1;
            }
            if (a1 > -1214302079) {
                if (a1 == -1214302078 || a1 == -1201880741) {
                    return 0;
                }
                return v1;
            }
            if (a1 == -1247723568) {
                return 0;
            }
            if (a1 != -1218603456) {
                return v1;
            }
        } else if (a1 < -1370468351) {
            if (a1 != -1448654169) {
                if (a1 == -1417229753 || a1 == -1373169633) {
                    return 0;
                }
                return v1;
            }
        } else {
            if (a1 > -1358999516) {
                if (a1 == -1358999515 || a1 == -1344700351) {
                    return 0;
                }
                return v1;
            }
            if (a1 == -1370468351) {
                return 0;
            }
            if (a1 != -1369647430) {
                return v1;
            }
        }
    } else if (a1 > -1549859049) {
        if (a1 < -1511537316) {
            if (a1 != -1549859048) {
                if (a1 == -1549473458 || a1 == -1528151267) {
                    return 0;
                }
                return v1;
            }
        } else if (a1 > -1480834137) {
            if (a1 == -1480834136) {
                return 0;
            }
            if (a1 != -1479365441) {
                return v1;
            }
        } else if (a1 != -1511537316 && a1 != -1481063423) {
            return v1;
        }
    } else {
        if (a1 < -1629750775) {
            if (a1 == -1682756439 || a1 == -1655083001 || a1 == -1638628776) {
                return 0;
            }
            return v1;
        }
        if (a1 <= -1614904465) {
            if (a1 == -1629750775 || a1 == -1619594166) {
                return 0;
            }
            return v1;
        }
        if (a1 != -1614904464 && a1 != -1595475008) {
            return v1;
        }
    }
    return 1;
}
