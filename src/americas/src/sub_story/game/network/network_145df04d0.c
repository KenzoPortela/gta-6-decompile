#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df04d0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_145df04d0(void *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    int32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if (strlen(a1) < 2) {
        return 0;
    }
    if (*(uint8_t *)a1 == 48 && ((uint32_t)*(uint8_t *)(a1 + 1) | 0x20) == 120) {
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1412da520(a1, "0x%x", a2)   == 1);
        return v1;
    }
    v2 = (uint32_t)sub_144fc21d0(a1, 0);
    if (v2 < -237494920) {
        if (v2 > -1402343950) {
            if (v2 > -808901668) {
                if (v2 > -561055274) {
                    if (v2 > -423688742) {
                        if (v2 > -341275879) {
                            if (v2 > -273096151) {
                                if (v2 != -273096150) {
                                    if (v2 != -255274194) {
                                        if (v2 != -237900132) {
                                            return 0;
                                        }
                                        *(uint32_u *)a2 = 0x27070001;
                                    } else {
                                        *(uint32_u *)a2 = 0x27020003;
                                    }
                                } else {
                                    *(uint32_u *)a2 = 0xb01000e;
                                }
                            } else if (v2 != -341275878) {
                                if (v2 != -310332372) {
                                    if (v2 != -307190237) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0xb010018;
                                } else {
                                    *(uint32_u *)a2 = 0x16010002;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x20010001;
                            }
                        } else if (v2 > -361652055) {
                            if (v2 != -361652054) {
                                if (v2 != -353205384) {
                                    if (v2 != -346469738) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0xe010004;
                                } else {
                                    *(uint32_u *)a2 = 0xb01000d;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x1c010008;
                            }
                        } else if (v2 != -423688741) {
                            if (v2 != -395196769) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x21010004;
                        } else {
                            *(uint32_u *)a2 = 0x22010005;
                        }
                    } else if (v2 > -461788450) {
                        if (v2 > -453418079) {
                            if (v2 != -453418078) {
                                if (v2 != -452600648) {
                                    if (v2 != -438202699) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0x2001000b;
                                } else {
                                    *(uint32_u *)a2 = 0x1a010001;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x1b010008;
                            }
                        } else if (v2 != -461788449) {
                            if (v2 != -460540400) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x901000f;
                        } else {
                            *(uint32_u *)a2 = 0x12010002;
                        }
                    } else if (v2 > -494367177) {
                        if (v2 != -494367176) {
                            if (v2 != -491737925) {
                                if (v2 != -468824771) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0xb010023;
                            } else {
                                *(uint32_u *)a2 = 0x19010005;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x23010009;
                        }
                    } else if (v2 != -561055273) {
                        if (v2 != -517530133) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0xb010028;
                    } else {
                        *(uint32_u *)a2 = 0x20010007;
                    }
                } else if (v2 > -673125586) {
                    if (v2 > -637465925) {
                        if (v2 > -593999962) {
                            if (v2 != -593999961) {
                                if (v2 != -590167891) {
                                    if (v2 != -565030103) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0xb010005;
                                } else {
                                    *(uint32_u *)a2 = 0xd010002;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x27080001;
                            }
                        } else if (v2 != -637465924) {
                            if (v2 != -613854719) {
                                if (v2 != -605858134) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x26010002;
                            } else {
                                *(uint32_u *)a2 = 0x3010002;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x901000a;
                        }
                    } else if (v2 > -659154364) {
                        if (v2 != -659154363) {
                            if (v2 != -649634133) {
                                if (v2 != -640042640) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x18010004;
                            } else {
                                *(uint32_u *)a2 = 0xb010004;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x9010002;
                        }
                    } else if (v2 != -673125585) {
                        if (v2 != -672189618) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0xc010002;
                    } else {
                        *(uint32_u *)a2 = 0x27080004;
                    }
                } else if (v2 > -765593024) {
                    if (v2 > -702425292) {
                        if (v2 != -702425291) {
                            if (v2 != -684952699) {
                                if (v2 != -674537372) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x2010001;
                            } else {
                                *(uint32_u *)a2 = 0x270a0007;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x24010003;
                        }
                    } else if (v2 != -765593023) {
                        if (v2 != -710953310) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x1c010006;
                    } else {
                        *(uint32_u *)a2 = 0x6010006;
                    }
                } else if (v2 > -777298087) {
                    if (v2 != -777298086) {
                        if (v2 != -768991039) {
                            if (v2 != -768933101) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x27040002;
                        } else {
                            *(uint32_u *)a2 = 0x14010001;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x1a010005;
                    }
                } else if (v2 != -808901667) {
                    if (v2 != -789940007) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0xb010002;
                } else {
                    *(uint32_u *)a2 = 0x14010002;
                }
            } else if (v2 > -1153086013) {
                if (v2 > -1015402634) {
                    if (v2 > -965455674) {
                        if (v2 > -918841084) {
                            if (v2 != -918841083) {
                                if (v2 != -914553046) {
                                    if (v2 != -821647607) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0xb010025;
                                } else {
                                    *(uint32_u *)a2 = 0x7010001;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x27080003;
                            }
                        } else if (v2 != -965455673) {
                            if (v2 != -963738651) {
                                if (v2 != -920738214) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x18010003;
                            } else {
                                *(uint32_u *)a2 = 0x18010007;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x270a0009;
                        }
                    } else if (v2 > -988986101) {
                        if (v2 != -988986100) {
                            if (v2 != -982015779) {
                                if (v2 != -967159425) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x1b010001;
                            } else {
                                *(uint32_u *)a2 = 0x1f010006;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x21010005;
                        }
                    } else if (v2 != -1015402633) {
                        if (v2 != -998661594) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0xb01001c;
                    } else {
                        *(uint32_u *)a2 = 0x26010005;
                    }
                } else if (v2 > -1076616347) {
                    if (v2 > -1042896308) {
                        if (v2 != -1042896307) {
                            if (v2 != -1040836838) {
                                if (v2 != -1021259000) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x1f010005;
                            } else {
                                *(uint32_u *)a2 = 0x27090002;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x1c010012;
                        }
                    } else if (v2 != -1076616346) {
                        if (v2 != -1063919693) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x20010005;
                    } else {
                        *(uint32_u *)a2 = 0xb010007;
                    }
                } else if (v2 > -1128303585) {
                    if (v2 != -1128303584) {
                        if (v2 != -1123438621) {
                            if (v2 != -1122568390) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x2010002;
                        } else {
                            *(uint32_u *)a2 = 0xb010006;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x1b010005;
                    }
                } else if (v2 != -1153086012) {
                    if (v2 != -1152500232) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0xb010001;
                } else {
                    *(uint32_u *)a2 = 0xb01002c;
                }
            } else if (v2 > -1303629063) {
                if (v2 > -1242714974) {
                    if (v2 > -1217122183) {
                        if (v2 != -1217122182) {
                            if (v2 != -1197835527) {
                                if (v2 != -1190115443) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x1a010002;
                            } else {
                                *(uint32_u *)a2 = 0x14010003;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x5010001;
                        }
                    } else if (v2 != -1242714973) {
                        if (v2 != -1228079467) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x20010008;
                    } else {
                        *(uint32_u *)a2 = 0xb01002d;
                    }
                } else if (v2 > -1278033124) {
                    if (v2 != -1278033123) {
                        if (v2 != -1256585623) {
                            if (v2 != -1254555905) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0xb01001f;
                        } else {
                            *(uint32_u *)a2 = 0x28010001;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x15010003;
                    }
                } else if (v2 != -1303629062) {
                    if (v2 != -1295436201) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x17010002;
                } else {
                    *(uint32_u *)a2 = 0xb010016;
                }
            } else if (v2 > -1330795829) {
                if (v2 > -1315273897) {
                    if (v2 != -1315273896) {
                        if (v2 != -1312583479) {
                            if (v2 != -1309273146) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x8010001;
                        } else {
                            *(uint32_u *)a2 = 0x6010016;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x901000d;
                    }
                } else if (v2 != -1330795828) {
                    if (v2 != -1319551973) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x1c010017;
                } else {
                    *(uint32_u *)a2 = 0x18010005;
                }
            } else if (v2 > -1338842725) {
                if (v2 != -1338842724) {
                    if (v2 != -1335485224) {
                        if (v2 != -1332551141) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x19010003;
                    } else {
                        *(uint32_u *)a2 = 0x24010004;
                    }
                } else {
                    *(uint32_u *)a2 = 0x18010002;
                }
            } else if (v2 != -1402343949) {
                if (v2 != -1387012688) {
                    return 0;
                }
                *(uint32_u *)a2 = 0x1c010011;
            } else {
                *(uint32_u *)a2 = 0x2001000e;
            }
        } else if (v2 < -1409488112) {
            if (v2 > -1781503681) {
                if (v2 > -1596044343) {
                    if (v2 > -1494450968) {
                        if (v2 > -1444158032) {
                            if (v2 > -1421055930) {
                                if (v2 != -1421055929) {
                                    if (v2 != -1419277420) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0x19010004;
                                } else {
                                    *(uint32_u *)a2 = 0x9010006;
                                }
                            } else if (v2 != -1444158031) {
                                if (v2 != -1438068773) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x9010005;
                            } else {
                                *(uint32_u *)a2 = 0x1010002;
                            }
                        } else if (v2 > -1479635426) {
                            if (v2 != -1479635425) {
                                if (v2 != -1461782049) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x6010009;
                            } else {
                                *(uint32_u *)a2 = 0x23010003;
                            }
                        } else if (v2 != -1494450967) {
                            if (v2 != -1493675592) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x25010003;
                        } else {
                            *(uint32_u *)a2 = 0x19010002;
                        }
                    } else if (v2 > -1570663935) {
                        if (v2 > -1522566912) {
                            if (v2 != -1522566911) {
                                if (v2 != -1500493297) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x601000b;
                            } else {
                                *(uint32_u *)a2 = 0xb010015;
                            }
                        } else if (v2 != -1570663934) {
                            if (v2 != -1534526407) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x1c010016;
                        } else {
                            *(uint32_u *)a2 = 0x18010009;
                        }
                    } else if (v2 > -1591275436) {
                        if (v2 != -1591275435) {
                            if (v2 != -1579464797) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x1c010013;
                        } else {
                            *(uint32_u *)a2 = 0x1e010004;
                        }
                    } else if (v2 != -1596044342) {
                        if (v2 != -1595117694) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x11010002;
                    } else {
                        *(uint32_u *)a2 = 0x1b010006;
                    }
                } else if (v2 > -1659987309) {
                    if (v2 > -1619413032) {
                        if (v2 > -1614531185) {
                            if (v2 != -1614531184) {
                                if (v2 != -1600242308) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x1b01000b;
                            } else {
                                *(uint32_u *)a2 = 0xe010001;
                            }
                        } else if (v2 != -1619413031) {
                            if (v2 != -1615706952) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x2010003;
                        } else {
                            *(uint32_u *)a2 = 0x12010003;
                        }
                    } else if (v2 > -1651356767) {
                        if (v2 != -1651356766) {
                            if (v2 != -1637038802) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x10010001;
                        } else {
                            *(uint32_u *)a2 = 0x23010002;
                        }
                    } else if (v2 != -1659987308) {
                        if (v2 != -1654388853) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x1f010007;
                    } else {
                        *(uint32_u *)a2 = 0x23010005;
                    }
                } else if (v2 > -1745090644) {
                    if (v2 > -1721241076) {
                        if (v2 != -1721241075) {
                            if (v2 != -1692380553) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x1c010003;
                        } else {
                            *(uint32_u *)a2 = 0x7010004;
                        }
                    } else if (v2 != -1745090643) {
                        if (v2 != -1731250377) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x1010001;
                    } else {
                        *(uint32_u *)a2 = 0x4010005;
                    }
                } else if (v2 != -1781503680) {
                    if (v2 != -1778614627) {
                        if (v2 != -1757607769) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0xd010001;
                    } else {
                        *(uint32_u *)a2 = 0x1f010001;
                    }
                } else {
                    *(uint32_u *)a2 = 0x2001000a;
                }
            } else if (v2 > -1976614703) {
                if (v2 > -1880950820) {
                    if (v2 > -1838353404) {
                        if (v2 > -1801745845) {
                            if (v2 != -1801745844) {
                                if (v2 != -1781774951) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x270a000c;
                            } else {
                                *(uint32_u *)a2 = 0x10001;
                            }
                        } else if (v2 != -1838353403) {
                            if (v2 != -1806191495) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x21010003;
                        } else {
                            *(uint32_u *)a2 = 0x4010003;
                        }
                    } else if (v2 > -1849534043) {
                        if (v2 != -1849534042) {
                            if (v2 != -1848515634) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x29010001;
                        } else {
                            *(uint32_u *)a2 = 0x901000e;
                        }
                    } else if (v2 != -1880950819) {
                        if (v2 != -1856560478) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x22010001;
                    } else {
                        *(uint32_u *)a2 = 0xb01002b;
                    }
                } else if (v2 > -1949095996) {
                    if (v2 > -1914230185) {
                        if (v2 != -1914230184) {
                            if (v2 != -1909444095) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x270a0001;
                        } else {
                            *(uint32_u *)a2 = 0x6010005;
                        }
                    } else if (v2 != -1949095995) {
                        if (v2 != -1921428595) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x270b0001;
                    } else {
                        *(uint32_u *)a2 = 0x601000c;
                    }
                } else if (v2 != -1976614702) {
                    if (v2 != -1964859804) {
                        if (v2 != -1958929015) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x1b01000c;
                    } else {
                        *(uint32_u *)a2 = 0x1b010009;
                    }
                } else {
                    *(uint32_u *)a2 = 0x3010001;
                }
            } else if (v2 > -2079653631) {
                if (v2 > -2050383001) {
                    if (v2 > -1982178028) {
                        if (v2 != -1982178027) {
                            if (v2 != -1978264714) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x10010002;
                        } else {
                            *(uint32_u *)a2 = 0xb010014;
                        }
                    } else if (v2 != -2050383000) {
                        if (v2 != -2002750591) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x270a000a;
                    } else {
                        *(uint32_u *)a2 = 0x9010003;
                    }
                } else if (v2 > -2064853389) {
                    if (v2 != -2064853388) {
                        if (v2 != -2051451430) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0xf010002;
                    } else {
                        *(uint32_u *)a2 = 0x27040003;
                    }
                } else if (v2 != -2079653630) {
                    if (v2 != -2075002545) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0;
                } else {
                    *(uint32_u *)a2 = 0x1c010018;
                }
            } else if (v2 > -2124513868) {
                if (v2 > -2102689538) {
                    if (v2 != -2102689537) {
                        if (v2 != -2092519836) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0xa010001;
                    } else {
                        *(uint32_u *)a2 = 0x26010003;
                    }
                } else if (v2 != -2124513867) {
                    if (v2 != -2110919588) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x9010008;
                } else {
                    *(uint32_u *)a2 = 0x27030001;
                }
            } else if (v2 != -2142797941) {
                if (v2 != -2134949055) {
                    if (v2 != -2131913372) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x4010006;
                } else {
                    *(uint32_u *)a2 = 0x15010004;
                }
            } else {
                *(uint32_u *)a2 = 0x9010004;
            }
        } else if (v2 != -1405930939) {
            if (v2 != -1409488112) {
                if (v2 != -1407188558) {
                    return 0;
                }
                *(uint32_u *)a2 = 0xb01001b;
            } else {
                *(uint32_u *)a2 = 0x601000a;
            }
        } else {
            *(uint32_u *)a2 = 0x26010004;
        }
    } else if (v2 > 341010470) {
        if (v2 > 969923050) {
            if (v2 > 1597354052) {
                if (v2 > 1853425128) {
                    if (v2 > 1963012754) {
                        if (v2 > 2009200029) {
                            if (v2 > 2055701294) {
                                if (v2 != 2055701295) {
                                    if (v2 != 2091972444) {
                                        if (v2 != 2136636040) {
                                            return 0;
                                        }
                                        *(uint32_u *)a2 = 0x270a0005;
                                    } else {
                                        *(uint32_u *)a2 = 0x25010002;
                                    }
                                } else {
                                    *(uint32_u *)a2 = 0x10002;
                                }
                            } else if (v2 != 2009200030) {
                                if (v2 != 2039854641) {
                                    if (v2 != 2053282273) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0x270a0008;
                                } else {
                                    *(uint32_u *)a2 = 0x1b010007;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x1c010001;
                            }
                        } else if (v2 > 1988009762) {
                            if (v2 != 1988009763) {
                                if (v2 != 2003262576) {
                                    if (v2 != 2004569608) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0xb010019;
                                } else {
                                    *(uint32_u *)a2 = 0x6010013;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x15010002;
                            }
                        } else if (v2 != 1963012755) {
                            if (v2 != 1984938828) {
                                if (v2 != 1985702775) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x1b010003;
                            } else {
                                *(uint32_u *)a2 = 0x1c01000e;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x14010005;
                        }
                    } else if (v2 > 1890895640) {
                        if (v2 > 1913374054) {
                            if (v2 != 1913374055) {
                                if (v2 != 1923825508) {
                                    if (v2 != 1960834694) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0xb01002e;
                                } else {
                                    *(uint32_u *)a2 = 0x1c01000a;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x6010012;
                            }
                        } else if (v2 != 1890895641) {
                            if (v2 != 1897361782) {
                                if (v2 != 1904178325) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x29010002;
                            } else {
                                *(uint32_u *)a2 = 0x1c01000d;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x2001000d;
                        }
                    } else if (v2 > 1871791553) {
                        if (v2 != 1871791554) {
                            if (v2 != 1880124412) {
                                if (v2 != 1882640909) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x1c010014;
                            } else {
                                *(uint32_u *)a2 = 0xb010020;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x2001000c;
                        }
                    } else if (v2 != 1853425129) {
                        if (v2 != 1868589262) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0xb010021;
                    } else {
                        *(uint32_u *)a2 = 0x270a0006;
                    }
                } else if (v2 > 1680465591) {
                    if (v2 > 1721972754) {
                        if (v2 > 1772422483) {
                            if (v2 != 1772422484) {
                                if (v2 != 1782740560) {
                                    if (v2 != 1846614861) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0x1e010002;
                                } else {
                                    *(uint32_u *)a2 = 0x27020004;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x23010001;
                            }
                        } else if (v2 != 1721972755) {
                            if (v2 != 1755518075) {
                                if (v2 != 1758657245) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x23010007;
                            } else {
                                *(uint32_u *)a2 = 0xb01000f;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x18010008;
                        }
                    } else if (v2 > 1708466280) {
                        if (v2 != 1708466281) {
                            if (v2 != 1709112942) {
                                if (v2 != 1719055421) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x16010005;
                            } else {
                                *(uint32_u *)a2 = 0x1c010007;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x8010002;
                        }
                    } else if (v2 != 1680465592) {
                        if (v2 != 1682206298) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x6010011;
                    } else {
                        *(uint32_u *)a2 = 0xe010002;
                    }
                } else if (v2 > 1642423948) {
                    if (v2 > 1651734533) {
                        if (v2 != 1651734534) {
                            if (v2 != 1665375030) {
                                if (v2 != 1670381933) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x20010004;
                            } else {
                                *(uint32_u *)a2 = 0xb010027;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x1b010004;
                        }
                    } else if (v2 != 1642423949) {
                        if (v2 != 1646236642) {
                            if (v2 != 1648092588) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0xb01000b;
                        } else {
                            *(uint32_u *)a2 = 0x27040001;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x22010002;
                    }
                } else if (v2 > 1606951658) {
                    if (v2 != 1606951659) {
                        if (v2 != 1609606245) {
                            if (v2 != 1622777116) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x6010004;
                        } else {
                            *(uint32_u *)a2 = 0x10010003;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x18010001;
                    }
                } else if (v2 != 1597354053) {
                    if (v2 != 1597471364) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x22010006;
                } else {
                    *(uint32_u *)a2 = 0x1b01000a;
                }
            } else if (v2 > 1237840101) {
                if (v2 > 1374723211) {
                    if (v2 > 1477171755) {
                        if (v2 > 1494358864) {
                            if (v2 != 1494358865) {
                                if (v2 != 1505180743) {
                                    if (v2 != 1527305540) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0xf010001;
                                } else {
                                    *(uint32_u *)a2 = 0x14010004;
                                }
                            } else {
                                *(uint32_u *)a2 = 0x9010007;
                            }
                        } else if (v2 != 1477171756) {
                            if (v2 != 1493206832) {
                                if (v2 != 1494011569) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0xe010003;
                            } else {
                                *(uint32_u *)a2 = 0x270a0002;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x1010003;
                        }
                    } else if (v2 > 1444946553) {
                        if (v2 != 1444946554) {
                            if (v2 != 1455503403) {
                                if (v2 != 1457594660) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x9010010;
                            } else {
                                *(uint32_u *)a2 = 0x1b010002;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x601000d;
                        }
                    } else if (v2 != 1374723212) {
                        if (v2 != 1380295439) {
                            if (v2 != 1415566117) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x27010001;
                        } else {
                            *(uint32_u *)a2 = 0x30010001;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x1c01000c;
                    }
                } else if (v2 > 1287846939) {
                    if (v2 > 1302985891) {
                        if (v2 != 1302985892) {
                            if (v2 != 1315921315) {
                                if (v2 != 1323852740) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0xb01001e;
                            } else {
                                *(uint32_u *)a2 = 0x7010002;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x16010004;
                        }
                    } else if (v2 != 1287846940) {
                        if (v2 != 1289986738) {
                            if (v2 != 1291776094) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x27090001;
                        } else {
                            *(uint32_u *)a2 = 0x27080002;
                        }
                    } else {
                        *(uint32_u *)a2 = 0xe010005;
                    }
                } else if (v2 > 1272751624) {
                    if (v2 != 1272751625) {
                        if (v2 != 1276906974) {
                            if (v2 != 1278583743) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0xb01001d;
                        } else {
                            *(uint32_u *)a2 = 0x23010006;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x6010008;
                    }
                } else if (v2 != 1237840102) {
                    if (v2 != 1267560236) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0xb01000a;
                } else {
                    *(uint32_u *)a2 = 0x6010015;
                }
            } else if (v2 > 1126481924) {
                if (v2 > 1188346471) {
                    if (v2 > 1217188894) {
                        if (v2 != 1217188895) {
                            if (v2 != 1218406985) {
                                if (v2 != 1233327397) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x1c010010;
                            } else {
                                *(uint32_u *)a2 = 0x20010006;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x9010001;
                        }
                    } else if (v2 != 1188346472) {
                        if (v2 != 1195400250) {
                            if (v2 != 1208625275) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0xc010001;
                        } else {
                            *(uint32_u *)a2 = 0x5010002;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x16010001;
                    }
                } else if (v2 > 1173142775) {
                    if (v2 != 1173142776) {
                        if (v2 != 1179143769) {
                            if (v2 != 1187461795) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x17010001;
                        } else {
                            *(uint32_u *)a2 = 0x27070002;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x28010003;
                    }
                } else if (v2 != 1126481925) {
                    if (v2 != 1171257025) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x1c010009;
                } else {
                    *(uint32_u *)a2 = 0x1801000b;
                }
            } else if (v2 > 1037278807) {
                if (v2 > 1101307029) {
                    if (v2 != 1101307030) {
                        if (v2 != 1105956106) {
                            if (v2 != 1112050889) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x28010002;
                        } else {
                            *(uint32_u *)a2 = 0xb010010;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x16010006;
                    }
                } else if (v2 != 1037278808) {
                    if (v2 != 1043771445) {
                        if (v2 != 1065333256) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0xb01002f;
                    } else {
                        *(uint32_u *)a2 = 0x20010003;
                    }
                } else {
                    *(uint32_u *)a2 = 0x20010002;
                }
            } else if (v2 > 1016616152) {
                if (v2 != 1016616153) {
                    if (v2 != 1019656004) {
                        if (v2 != 1029468674) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x27040004;
                    } else {
                        *(uint32_u *)a2 = 0x1a010004;
                    }
                } else {
                    *(uint32_u *)a2 = 0xb010024;
                }
            } else if (v2 != 969923051) {
                if (v2 != 1004656873) {
                    return 0;
                }
                *(uint32_u *)a2 = 0x12010001;
            } else {
                *(uint32_u *)a2 = 0xb01001a;
            }
        } else if (v2 < 899795142) {
            if (v2 > 540787073) {
                if (v2 > 753323949) {
                    if (v2 > 849368202) {
                        if (v2 > 871623933) {
                            if (v2 != 871623934) {
                                if (v2 != 872272437) {
                                    if (v2 != 878430042) {
                                        return 0;
                                    }
                                    *(uint32_u *)a2 = 0x1f010004;
                                } else {
                                    *(uint32_u *)a2 = 0x270b0002;
                                }
                            } else {
                                *(uint32_u *)a2 = 0xb010013;
                            }
                        } else if (v2 != 849368203) {
                            if (v2 != 864093343) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0xb010009;
                        } else {
                            *(uint32_u *)a2 = 0x1c010002;
                        }
                    } else if (v2 > 798799435) {
                        if (v2 != 798799436) {
                            if (v2 != 804203909) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0xf010003;
                        } else {
                            *(uint32_u *)a2 = 0xb01002a;
                        }
                    } else if (v2 != 753323950) {
                        if (v2 != 762349334) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x27010002;
                    } else {
                        *(uint32_u *)a2 = 0x901000b;
                    }
                } else if (v2 > 606900432) {
                    if (v2 > 665443099) {
                        if (v2 != 665443100) {
                            if (v2 != 690989048) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x270a0003;
                        } else {
                            *(uint32_u *)a2 = 0x1801000a;
                        }
                    } else if (v2 != 606900433) {
                        if (v2 != 641220343) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x23010004;
                    } else {
                        *(uint32_u *)a2 = 0x21010001;
                    }
                } else if (v2 > 593281117) {
                    if (v2 != 593281118) {
                        if (v2 != 596562698) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x27020002;
                    } else {
                        *(uint32_u *)a2 = 0x1f010002;
                    }
                } else if (v2 != 540787074) {
                    if (v2 != 542896357) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x16010003;
                } else {
                    *(uint32_u *)a2 = 0x11010001;
                }
            } else if (v2 > 461484819) {
                if (v2 > 508802874) {
                    if (v2 > 521341393) {
                        if (v2 != 521341394) {
                            if (v2 != 525551753) {
                                if (v2 != 529768554) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0x1a010003;
                            } else {
                                *(uint32_u *)a2 = 0x6010002;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x24010001;
                        }
                    } else if (v2 != 508802875) {
                        if (v2 != 517764410) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x6010007;
                    } else {
                        *(uint32_u *)a2 = 0xb010012;
                    }
                } else if (v2 > 478159739) {
                    if (v2 != 478159740) {
                        if (v2 != 500458669) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x1e010001;
                    } else {
                        *(uint32_u *)a2 = 0x20010009;
                    }
                } else if (v2 != 461484820) {
                    if (v2 != 473018823) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x15010001;
                } else {
                    *(uint32_u *)a2 = 0x6010014;
                }
            } else if (v2 > 423505466) {
                if (v2 > 453655462) {
                    if (v2 != 453655463) {
                        if (v2 != 458451917) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x4010001;
                    } else {
                        *(uint32_u *)a2 = 0x24010005;
                    }
                } else if (v2 != 423505467) {
                    if (v2 != 436514902) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x26010006;
                } else {
                    *(uint32_u *)a2 = 0x1c010019;
                }
            } else if (v2 > 393584768) {
                if (v2 != 393584769) {
                    if (v2 != 413696985) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x270a000b;
                } else {
                    *(uint32_u *)a2 = 0x1c01000b;
                }
            } else if (v2 != 341010471) {
                if (v2 != 346644395) {
                    return 0;
                }
                *(uint32_u *)a2 = 0x25010001;
            } else {
                *(uint32_u *)a2 = 0xb010017;
            }
        } else if (v2 != 929167065) {
            if (v2 != 899795142) {
                if (v2 != 913877955) {
                    return 0;
                }
                *(uint32_u *)a2 = 0x4010002;
            } else {
                *(uint32_u *)a2 = 0xb010008;
            }
        } else {
            *(uint32_u *)a2 = 0x22010003;
        }
    } else if (v2 > -231532831) {
        if (v2 > 31987701) {
            if (v2 > 150443283) {
                if (v2 > 222562770) {
                    if (v2 > 235575394) {
                        if (v2 != 235575395) {
                            if (v2 != 237147184) {
                                if (v2 != 293055173) {
                                    return 0;
                                }
                                *(uint32_u *)a2 = 0xb010011;
                            } else {
                                *(uint32_u *)a2 = 0x27050001;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x21010002;
                        }
                    } else if (v2 != 222562771) {
                        if (v2 != 223591477) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x1c010005;
                    } else {
                        *(uint32_u *)a2 = 0x26010001;
                    }
                } else if (v2 > 182311243) {
                    if (v2 != 182311244) {
                        if (v2 != 197605075) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x24010002;
                    } else {
                        *(uint32_u *)a2 = 0x10000;
                    }
                } else if (v2 != 150443284) {
                    if (v2 != 162997155) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0xb010026;
                } else {
                    *(uint32_u *)a2 = 0x6010001;
                }
            } else if (v2 > 132315029) {
                if (v2 > 137574109) {
                    if (v2 != 137574110) {
                        if (v2 != 140433083) {
                            if (v2 != 149382208) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x901000c;
                        } else {
                            *(uint32_u *)a2 = 0x4010007;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x601000e;
                    }
                } else if (v2 != 132315030) {
                    if (v2 != 133280473) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x4010004;
                } else {
                    *(uint32_u *)a2 = 0x1c01000f;
                }
            } else if (v2 > 99394978) {
                if (v2 != 99394979) {
                    if (v2 != 99885410) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x27030002;
                } else {
                    *(uint32_u *)a2 = 0xb010022;
                }
            } else if (v2 != 31987702) {
                if (v2 != 51394678) {
                    return 0;
                }
                *(uint32_u *)a2 = 0x23010008;
            } else {
                *(uint32_u *)a2 = 0x6010003;
            }
        } else if (v2 > -49480115) {
            if (v2 > -21249276) {
                if (v2 > 10911884) {
                    if (v2 != 10911885) {
                        if (v2 != 19712764) {
                            if (v2 != 26573924) {
                                return 0;
                            }
                            *(uint32_u *)a2 = 0x19010001;
                        } else {
                            *(uint32_u *)a2 = 0x1e010003;
                        }
                    } else {
                        *(uint32_u *)a2 = 0xb010029;
                    }
                } else if (v2 != -21249275) {
                    if (v2 != -21065775) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x6010010;
                } else {
                    *(uint32_u *)a2 = 0xb01000c;
                }
            } else if (v2 > -33108770) {
                if (v2 != -33108769) {
                    if (v2 != -21677143) {
                        return 0;
                    }
                    *(uint32_u *)a2 = 0x27030003;
                } else {
                    *(uint32_u *)a2 = 0x270a0004;
                }
            } else if (v2 != -49480114) {
                if (v2 != -39075424) {
                    return 0;
                }
                *(uint32_u *)a2 = 0x27020001;
            } else {
                *(uint32_u *)a2 = 0x27060001;
            }
        } else if (v2 > -166314430) {
            if (v2 > -141141401) {
                if (v2 != -141141400) {
                    if (v2 != -94718319) {
                        if (v2 != -69487818) {
                            return 0;
                        }
                        *(uint32_u *)a2 = 0x13010001;
                    } else {
                        *(uint32_u *)a2 = 0x1010004;
                    }
                } else {
                    *(uint32_u *)a2 = 0x1d010001;
                }
            } else if (v2 != -166314429) {
                if (v2 != -152712073) {
                    return 0;
                }
                *(uint32_u *)a2 = 0x1f010003;
            } else {
                *(uint32_u *)a2 = 0xb010003;
            }
        } else if (v2 > -200018535) {
            if (v2 != -200018534) {
                if (v2 != -182958254) {
                    return 0;
                }
                *(uint32_u *)a2 = 0x9010009;
            } else {
                *(uint32_u *)a2 = 0x1010005;
            }
        } else if (v2 != -231532830) {
            if (v2 != -219490093) {
                return 0;
            }
            *(uint32_u *)a2 = 0x1c010015;
        } else {
            *(uint32_u *)a2 = 0x7010003;
        }
    } else {
        if (v2 != -237494920) {
            return 0;
        }
        *(uint32_u *)a2 = 0x22010004;
    }
    return 1;
}
