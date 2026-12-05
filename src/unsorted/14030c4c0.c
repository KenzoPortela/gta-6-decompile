#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14030c4c0.h"
#include "unsorted/140003a10.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002d460.h"
#include "unsorted/140034d40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144ea49f0.h"
#include "unsorted/144ea4a00.h"
#include "unsorted/144f212e0.h"
#include "unsorted/144f9e620.h"
#include "unsorted/144f9e6d0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1451586e0.h"
#include "unsorted/145233330.h"

void sub_14030c4c0(struct class_146677d50 *a1, struct s_14030c4c0_1 *a2, struct s_14030c4c0_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    int32_t v1, v108;
    uint32_t v2, v7, v13, v14, v17, v28, v29, v39, v42, v50, v58, v77, v80, v88, v96, v104, v109, v117,
        v125, v133, v141, v149, v158, v168, v169;
    uint64_t v3, v15, v16, v25, v41, v79, v167;
    struct s_144debd70_0 *v4;
    struct s_140014c20_0 *v5;
    struct s_144debd30_0 *v6;
    uint128_t v8, v20, v23, v26, v27, v32, v35, v36, v45, v48, v49, v53, v56, v57, v61, v64, v65, v71,
        v73, v74, v75, v83, v86, v87, v91, v94, v95, v99, v102, v103, v106, v112, v115, v116, v120, v123,
        v124, v128, v131, v132, v136, v139, v140, v144, v147, v148, v152, v155, v156, v161, v164, v165;
    struct s_14030c4c0_32 *v9;
    float v10, v18, v19, v21, v22, v30, v31, v33, v34, v37, v38, v43, v44, v46, v47, v51, v52, v54, v55,
        v59, v60, v62, v63, v66, v67, v70, v72, v76, v81, v82, v84, v85, v89, v90, v92, v93, v97, v98,
        v100, v101, v105, v110, v111, v113, v114, v118, v119, v121, v122, v126, v127, v129, v130, v134,
        v135, v137, v138, v142, v143, v145, v146, v150, v151, v153, v154, v159, v160, v162, v163;
    uint8_t v11;
    struct s_14030c4c0_33 *v12;
    struct s_144ea4a00_0 *v24, *v40, *v78;
    struct s_144deb740_0 *v68;
    struct s_1450297c0_1 *v69;
    struct s_140092760_0 *v107;
    struct s_144f21480_0 *v157;
    struct s_140092760_0 *v166;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a3->f0x40_32;
    if (a1->f0x28_8 == 1) {
        if (v1 > -187878889) {
            if (v1 != 1752879117 && v1 != -187878888) {
                return;
            }
        } else if (v1 != -1728635996 && v1 != -863554278) {
            return;
        }
    }
    v2 = a6;
    local_78 = 0x3c23d70a;
    if (v1 > 205907820) {
        if (v1 < 1166187025) {
            if (v1 < 771550815) {
                if (v1 < 436473679) {
                    if (v1 > 344161489) {
                        if (v1 < 414964371) {
                            if (v1 == 344161490 || v1 == 400696928) goto L_14030d253;
                            v3 = 0;
                            goto L_b315;
                        }
                        if (v1 == 414964371 || v1 == 426932554 || v1 == 434560010) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 < 282346353) {
                        if (v1 == 205907821 || v1 == 237380518) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 == 282346353 || v1 == 303476952 || v1 == 330444482) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 < 599137250) {
                    if (v1 < 478609642) {
                        if (v1 == 436473679 || v1 == 459578679) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 == 478609642 || v1 == 520036533 || v1 == 590239002) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 > 639535165) {
                    if (v1 == 639535166 || v1 == 706197782 || v1 == 756703281) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 == 599137250 || v1 == 599794488 || v1 == 621021639) goto L_14030d253;
                v3 = 0;
                goto L_b315;
            }
            if (v1 > 921538785) {
                if (v1 < 1019806868) {
                    if (v1 < 966099553) {
                        if (v1 == 921538786 || v1 == 954408972) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 == 966099553 || v1 == 996324679 || v1 == 1009907734) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 > 1124750871) {
                    if (v1 == 1124750872 || v1 == 1155574362 || v1 == 1165735418) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 == 1019806868 || v1 == 1102294863 || v1 == 1120897354) goto L_14030d253;
                v3 = 0;
                goto L_b315;
            }
            if (v1 >= 874831237) {
                if (v1 > 902972121) {
                    if (v1 == 902972122 || v1 == 914805313 || v1 == 918154712) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 == 874831237 || v1 == 885913369 || v1 == 890363228) goto L_14030d253;
                v3 = 0;
                goto L_b315;
            }
            if (v1 >= 811994336) {
                if (v1 == 811994336 || v1 == 821652080 || v1 == 851876062) goto L_14030d253;
                v3 = 0;
                goto L_b315;
            }
            if (v1 == 771550815) goto L_14030d253;
            if (v1 != 784632277) {
                v3 = 0;
                goto L_b315;
            }
        } else {
            if (v1 > 1570573443) {
                if (v1 <= 1839450702) {
                    if (v1 < 1680943365) {
                        if (v1 < 1641805421) {
                            if (v1 == 1570573444 || v1 == 1573796862) goto L_14030d253;
                            v3 = 0;
                            goto L_b315;
                        }
                        if (v1 == 1641805421 || v1 == 1641915888 || v1 == 1665378616) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 > 1764329367) {
                        if (v1 == 1764329368 || v1 == 1780236475 || v1 == 1797100962) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 == 1680943365 || v1 == 1716071830 || v1 == 1752879117) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 < 1916979808) {
                    if (v1 < 1864725665) {
                        if (v1 == 1839450703 || v1 == 1844677721) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 == 1864725665 || v1 == 1886549254 || v1 == 1915432840) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 <= 2018032883) {
                    if (v1 == 1916979808 || v1 == 1919871819 || v1 == 1925279739) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 == 2018032884 || v1 == 2061865114) goto L_14030d253;
                if (v1 != 2125062084) {
                    v3 = 0;
                    goto L_b315;
                }
                sub_144debac0(local_98, sub_144d9e2f0(a3, 0x368d9c33));
                v4 = *(ptr_u *)local_98;
                if ((uint8_t)sub_144debd70(v4) != 0) goto L_b263;
                sub_140092750(&local_70, sub_144d9e2f0(a3, 0x7ea9dfc4));
                v5 = (struct s_140014c20_0 *)local_70;
                if ((uint8_t)sub_1401b5d90(v5) == 0) goto L_b264;
                sub_140014c20(v5, &local_74, 0);
                if (local_74 != 0x2faf4ac8) goto L_b264;
                local_78 = 0;
                goto L_b264;
            }
            if (v1 <= 1273836342) {
                if (v1 < 1229513548) {
                    if (v1 < 1210496378) {
                        if (v1 == 1166187025 || v1 == 1168890177) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 == 1210496378 || v1 == 1213056763 || v1 == 1226441841) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 > 1251329375) {
                    if (v1 == 1251329376 || v1 == 1252912288 || v1 == 1261180249) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 == 1229513548 || v1 == 1232579448 || v1 == 1238174455) goto L_14030d253;
                v3 = 0;
                goto L_b315;
            }
            if (v1 >= 1430204534) {
                if (v1 > 1492707306) {
                    if (v1 == 1492707307 || v1 == 1528313972 || v1 == 1563831390) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 == 1430204534 || v1 == 1438701410 || v1 == 1466088584) goto L_14030d253;
                v3 = 0;
                goto L_b315;
            }
            if (v1 < 1281417186) {
                if (v1 == 1273836343 || v1 == 1276359823) goto L_14030d253;
                v3 = 0;
                goto L_b315;
            }
            if (v1 == 1281417186) goto L_14030d253;
            if (v1 != 1360942786) {
                if (v1 == 1411404910) goto L_14030d253;
                v3 = 0;
                goto L_b315;
            }
        }
        sub_144debac0(local_98, sub_144d9e2f0(a3, 0x368d9c33));
        v4 = *(ptr_u *)local_98;
        if ((uint8_t)sub_144debd70(v4) != 0) {
        L_b263:
            sub_144debee0(v4, &local_78);
        }
    L_b264:
        v3 = 0;
        goto L_b315;
    }
    if (v1 < -893075867) {
        if (v1 >= -1615892843) {
            if (v1 > -1320971130) {
                if (v1 >= -1151746106) {
                    if (v1 > -959717307) {
                        if (v1 == -959717306 || v1 == -949925750 || v1 == -910871353) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 == -1151746106 || v1 == -1005697725 || v1 == -976345854) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 < -1296190145) {
                    if (v1 != -1320971129) {
                        if (v1 == -1315639850) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                } else {
                    if (v1 == -1296190145) goto L_14030d253;
                    if (v1 != -1207145752) {
                        if (v1 == -1158469195) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                }
            } else {
                if (v1 >= -1492168466) {
                    if (v1 > -1417931854) {
                        if (v1 == -1417931853 || v1 == -1398231505 || v1 == -1355283231) goto L_14030d253;
                        v3 = 0;
                        goto L_b315;
                    }
                    if (v1 == -1492168466 || v1 == -1447495860 || v1 == -1431234606) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 < -1589851553) {
                    if (v1 == -1615892843 || v1 == -1592873334) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
                if (v1 == -1589851553) goto L_14030d253;
                if (v1 != -1558343901) {
                    if (v1 == -1492466488) goto L_14030d253;
                    v3 = 0;
                    goto L_b315;
                }
            }
            sub_144debac0(local_98, sub_144d9e2f0(a3, 0x368d9c33));
            v6 = *(ptr_u *)local_98;
            if ((uint8_t)sub_144debd70(v6) == 0) {
                v7 = 0;
                v3 = 0;
            } else {
                ((int8_t (*)(FD_ANYARGS))sub_144debd30)(v6,   &v8);
                v7 = v8;
                v3 = (uint32_t)(v1 != -1558343901) + 1;
            }
            local_78 = v7;
            goto L_b315;
        }
        if (v1 < -1866848783) {
            if (v1 > -2035233866) {
                if (v1 < -1984039444) {
                    if (v1 != -2035233865 && v1 != -1988892663) {
                        v3 = 0;
                        goto L_b315;
                    }
                } else if (v1 != -1984039444 && v1 != -1947481082 && v1 != -1867151827) {
                    v3 = 0;
                    goto L_b315;
                }
            } else if (v1 < -2134682716) {
                if (v1 != -2140254639 && v1 != -2138668455) {
                    v3 = 0;
                    goto L_b315;
                }
            } else if (v1 != -2134682716 && v1 != -2119839122 && v1 != -2060127209) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 < -1743546880) {
            if (v1 < -1854636369) {
                if (v1 != -1866848783 && v1 != -1864815304) {
                    v3 = 0;
                    goto L_b315;
                }
            } else if (v1 != -1854636369 && v1 != -1843601088 && v1 != -1793414942) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 > -1667015464) {
            if (v1 != -1667015463 && v1 != -1643590181 && v1 != -1635135389) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 != -1743546880 && v1 != -1729813774 && v1 != -1691264341) {
            v3 = 0;
            goto L_b315;
        }
    } else if (v1 > -228782415) {
        if (v1 > -52897891) {
            if (v1 < 103012910) {
                if (v1 < -40161695) {
                    if (v1 != -52897890 && v1 != -50521596) {
                        v3 = 0;
                        goto L_b315;
                    }
                } else if (v1 != -40161695 && v1 != -20145204 && v1 != 83622459) {
                    v3 = 0;
                    goto L_b315;
                }
            } else if (v1 > 190862671) {
                if (v1 != 190862672 && v1 != 193247413 && v1 != 203974905) {
                    v3 = 0;
                    goto L_b315;
                }
            } else if (v1 != 103012910 && v1 != 128153990 && v1 != 150936656) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 < -186986947) {
            if (v1 < -207929639) {
                if (v1 != -228782414 && v1 != -217980619) {
                    v3 = 0;
                    goto L_b315;
                }
            } else if (v1 != -207929639 && v1 != -196772951 && v1 != -187878888) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 > -132520920) {
            if (v1 != -132520919 && v1 != -93870617 && v1 != -58945015) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 != -186986947 && v1 != -154813085 && v1 != -153896187) {
            v3 = 0;
            goto L_b315;
        }
    } else if (v1 > -619183368) {
        if (v1 < -330020424) {
            if (v1 < -384647314) {
                if (v1 != -619183367 && v1 != -524276159) {
                    v3 = 0;
                    goto L_b315;
                }
            } else if (v1 != -384647314 && v1 != -359178445 && v1 != -340799645) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 > -271404362) {
            if (v1 != -271404361 && v1 != -271272413 && v1 != -267030829) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 != -330020424 && v1 != -311958536 && v1 != -294230005) {
            v3 = 0;
            goto L_b315;
        }
    } else if (v1 < -768930638) {
        if (v1 < -853844575) {
            if (v1 != -893075867 && v1 != -875765165) {
                v3 = 0;
                goto L_b315;
            }
        } else if (v1 != -853844575 && v1 != -818924389 && v1 != -807688578) {
            v3 = 0;
            goto L_b315;
        }
    } else if (v1 > -673163143) {
        if (v1 != -673163142 && v1 != -627954898 && v1 != -625679977) {
            v3 = 0;
            goto L_b315;
        }
    } else if (v1 != -768930638 && v1 != -754318485 && v1 != -714845008) {
        v3 = 0;
        goto L_b315;
    }
L_14030d253:
    local_78 = 0;
    v3 = 0;
L_b315:
    if ((uint8_t)sub_1451586e0(a1, local_78, v2, v3) == 0) {
        return;
    }
    v9 = (struct s_14030c4c0_32 *)a1->f0x8_64;
    v10 = as_f32(a5);
    v11 = a7;
    v12 = (struct s_14030c4c0_33 *)v9->f0x28_64;
    v13 = v9->f0xc_32;
    if (v1 > -50521597) {
        if (v1 <= 967550921) {
            if (v1 > 489785653) {
                if (v1 <= 771550814) {
                    if (v1 < 599137250) {
                        if (v1 < 548207024) {
                            if (v1 > 504687911) {
                                if (v1 == 504687912 || v1 == 520036533 || v1 == 544173555) goto L_14030f4aa;
                                return;
                            }
                            if (v1 == 489785654 || v1 == 491974419 || v1 == 495257834) goto L_14030f4aa;
                            return;
                        }
                        if (v1 < 568888522) {
                            if (v1 == 548207024 || v1 == 559112783 || v1 == 563685062) goto L_14030f4aa;
                            return;
                        }
                        if (v1 > 577107792) {
                            if (v1 == 577107793 || v1 == 590239002) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == 568888522 || v1 == 576909327) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > 642711730) {
                        if (v1 < 707433814) {
                            if (v1 == 642711731 || v1 == 654620480 || v1 == 706197782) goto L_14030f4aa;
                            return;
                        }
                        if (v1 > 736895800) {
                            if (v1 == 736895801 || v1 == 756703281) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == 707433814 || v1 == 715632628) goto L_14030f4aa;
                        return;
                    }
                    if (v1 < 624426887) {
                        if (v1 == 599137250 || v1 == 599794488 || v1 == 621021639) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > 639535165) {
                        if (v1 == 639535166 || v1 == 642630830) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 624426887 || v1 == 634356619) goto L_14030f4aa;
                    return;
                }
                if (v1 < 885913369) {
                    if (v1 < 822542806) {
                        if (v1 > 804359402) {
                            if (v1 == 804359403 || v1 == 811994336 || v1 == 821652080) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == 771550815 || v1 == 781239765 || v1 == 784632277) goto L_14030f4aa;
                        return;
                    }
                    if (v1 < 851876062) {
                        if (v1 == 822542806 || v1 == 846761233 || v1 == 850121376) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > 874831236) {
                        if (v1 == 874831237 || v1 == 875188676) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 851876062 || v1 == 856684610) goto L_14030f4aa;
                    return;
                }
                if (v1 <= 918154711) {
                    if (v1 < 907249893) {
                        if (v1 == 885913369 || v1 == 890363228 || v1 == 902972122) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > 914198918) {
                        if (v1 == 914198919 || v1 == 914805313) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 907249893) goto L_14030f4aa;
                    if (v1 != 910270154) {
                        return;
                    }
                    *(uint32_u *)local_98 = v13;
                    *(uint32_u *)&local_98[4] = 0;
                    *(uint32_u *)&local_98[8] = a4;
                    if (v11 != 0) {
                        v14 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v14 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    v15 = (uint64_t)local_98;
                    v16 = 0x36419eca;
                    goto L_b1123;
                }
                if (v1 < 931726535) {
                    if (v1 == 918154712 || v1 == 921538786 || v1 == 926228262) goto L_14030f4aa;
                    return;
                }
                if (v1 > 955883437) {
                    if (v1 == 955883438 || v1 == 966099553) goto L_14030f4aa;
                    return;
                }
                if (v1 == 931726535) goto L_14030f4aa;
                if (v1 != 954408972) {
                    return;
                }
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v17 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v17 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v17;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x38e3200c, local_98);
                v18 = a3->f0x4c_f32;
                v19 = a3->f0x48_f32;
                if (!(v19 > v18)) {
                    v20 = a4;
                    v21 = v18;
                } else {
                    v21 = v18 + 1.0f;
                    if (!(v18 > as_f32((uint32_t)a4))) {
                        v20 = a4;
                    } else {
                        v20 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v20) >= v19) {
                    if (v21 >= as_f32((uint32_t)v20)) {
                        v22 = v21 - v19;
                        if (v22 != 0.0f) {
                            v23 = insert128(v20, as_u32((as_f32((uint32_t)v20) - v19) / v22), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0x2920ece8;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                if (!(v18 >= v19)) {
                    v26 = a4;
                } else {
                    v26 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v27 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v19), 0, 32), a4, v26);
                v23 = insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v19 <= v18), (uint128_t)as_u32(v19), (uint128_t)as_u32(v19 + 1.0f))) + v18) * 0.5f), 0, 32) & 0x3f800000;
                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v25 = 0x2920ece8;
                sub_144f9e6d0(v24, v25, v23);
                return;
            }
            if (v1 > 262346726) {
                if (v1 < 344161490) {
                    if (v1 < 300991193) {
                        if (v1 > 282346352) {
                            if (v1 == 282346353 || v1 == 298722517 || v1 == 300228542) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == 262346727 || v1 == 266921527 || v1 == 273311956) goto L_14030f4aa;
                        return;
                    }
                    if (v1 < 330009511) {
                        if (v1 == 300991193 || v1 == 303349059 || v1 == 303476952) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > 342227712) {
                        if (v1 == 342227713 || v1 == 342276534) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 330009511 || v1 == 330444482) goto L_14030f4aa;
                    return;
                }
                if (v1 > 426932553) {
                    if (v1 < 444815408) {
                        if (v1 == 426932554 || v1 == 434560010 || v1 == 436473679) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > 459578678) {
                        if (v1 == 459578679 || v1 == 478609642) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 444815408 || v1 == 458083911) goto L_14030f4aa;
                    return;
                }
                if (v1 < 384600784) {
                    if (v1 == 344161490 || v1 == 348770844 || v1 == 365165618) goto L_14030f4aa;
                    return;
                }
                if (v1 <= 400696927) {
                    if (v1 == 384600784 || v1 == 396881669) goto L_14030f4aa;
                    return;
                }
                if (v1 == 400696928) goto L_14030f4aa;
                if (v1 != 414964371) {
                    return;
                }
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v28 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v28 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v28;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x18bbda93, local_98);
                sub_144f9e620(v12->f0x10_64, v13, a2);
                return;
            }
            if (v1 < 103012910) {
                if (v1 < -3856156) {
                    if (v1 > -38081836) {
                        if (v1 == -38081835 || v1 == -20145204 || v1 == -11119831) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -50521596 || v1 == -50224216 || v1 == -40161695) goto L_14030f4aa;
                    return;
                }
                if (v1 < 56965964) {
                    if (v1 == -3856156 || v1 == 45048781 || v1 == 46854110) goto L_14030f4aa;
                    return;
                }
                if (v1 > 83622458) {
                    if (v1 == 83622459) goto L_14030f4aa;
                    if (v1 == 100225820) {
                        sub_144ea49f0(v12->f0x10_64, (uint32_t)v1, 1);
                        return;
                    }
                    return;
                }
                if (v1 == 56965964 || v1 == 60134438) goto L_14030f4aa;
                return;
            }
            if (v1 <= 193247412) {
                if (v1 < 163204519) {
                    if (v1 == 103012910 || v1 == 128153990 || v1 == 150936656) goto L_14030f4aa;
                    return;
                }
                if (v1 > 179733727) {
                    if (v1 == 179733728 || v1 == 190862672) goto L_14030f4aa;
                    return;
                }
                if (v1 == 163204519 || v1 == 163575025) goto L_14030f4aa;
                return;
            }
            if (v1 < 218807653) {
                if (v1 == 193247413) goto L_14030f4aa;
                if (v1 != 203974905) {
                    if (v1 == 205907821) goto L_14030f4aa;
                    return;
                }
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v29 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v29 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v29;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0xc2868f9, local_98);
                v30 = a3->f0x4c_f32;
                v31 = a3->f0x48_f32;
                if (!(v31 > v30)) {
                    v32 = a4;
                    v33 = v30;
                } else {
                    v33 = v30 + 1.0f;
                    if (!(v30 > as_f32((uint32_t)a4))) {
                        v32 = a4;
                    } else {
                        v32 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v32) >= v31) {
                    if (v33 >= as_f32((uint32_t)v32)) {
                        v34 = v33 - v31;
                        if (v34 != 0.0f) {
                            v23 = insert128(v32, as_u32((as_f32((uint32_t)v32) - v31) / v34), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0xb0f6b40e;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                if (!(v30 >= v31)) {
                    v35 = a4;
                } else {
                    v35 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v36 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v31), 0, 32), a4, v35);
                v23 = insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v31 <= v30), (uint128_t)as_u32(v31), (uint128_t)as_u32(v31 + 1.0f))) + v30) * 0.5f), 0, 32) & 0x3f800000;
                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v25 = 0xb0f6b40e;
                sub_144f9e6d0(v24, v25, v23);
                return;
            }
            if (v1 <= 237380517) {
                if (v1 == 218807653 || v1 == 232042957) goto L_14030f4aa;
                return;
            }
            if (v1 != 237380518) {
                if (v1 == 254144104) goto L_14030f4aa;
                return;
            }
            v37 = a3->f0x48_f32;
            v38 = a3->f0x4c_f32;
            if (!(v38 > v37)) {
                if (!(v37 > v38)) {
                    if (!f32_lessgreater(v37, as_f32((uint32_t)a4)) && !f32_unordered(v37, as_f32((uint32_t)a4))) goto L_14031028d;
                    return;
                }
                if (v38 >= as_f32((uint32_t)a4)) goto L_14031028d;
            } else if (!(v38 >= as_f32((uint32_t)a4))) {
                return;
            }
            if (!(as_f32((uint32_t)a4) >= v37)) {
                return;
            }
        L_14031028d:
            if ((f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) && !f32_lessgreater(v38, as_f32((uint32_t)a4)) && !f32_unordered(v38, as_f32((uint32_t)a4))) {
                return;
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v14 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v14 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v15 = (uint64_t)local_98;
            v16 = 0xe2623a6;
            goto L_b1123;
        }
        if (v1 <= 1573796861) {
            if (v1 > 1281417185) {
                if (v1 >= 1466088584) {
                    if (v1 > 1537999124) {
                        if (v1 < 1549843047) {
                            if (v1 == 1537999125 || v1 == 1549502847 || v1 == 1549676876) goto L_14030f4aa;
                            return;
                        }
                        if (v1 > 1563831389) {
                            if (v1 == 1563831390 || v1 == 1570573444) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == 1549843047 || v1 == 1562651886) goto L_14030f4aa;
                        return;
                    }
                    if (v1 < 1492707307) {
                        if (v1 == 1466088584 || v1 == 1467385799 || v1 == 1490545993) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > 1528856172) {
                        if (v1 == 1528856173 || v1 == 1534469708) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 1492707307 || v1 == 1528313972) goto L_14030f4aa;
                    return;
                }
                if (v1 < 1392184457) {
                    if (v1 > 1360942785) {
                        if (v1 == 1360942786 || v1 == 1382162307 || v1 == 1388956739) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 1281417186 || v1 == 1307412831 || v1 == 1355940241) goto L_14030f4aa;
                    return;
                }
                if (v1 < 1426724047) {
                    if (v1 == 1392184457 || v1 == 1410095663 || v1 == 1411404910) goto L_14030f4aa;
                    return;
                }
                if (v1 > 1438701409) {
                    if (v1 == 1438701410 || v1 == 1458380297) goto L_14030f4aa;
                    return;
                }
                if (v1 != 1426724047) {
                    if (v1 == 1430204534) goto L_14030f4aa;
                    return;
                }
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v39 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v39 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v39;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x4c17e455, local_98);
                v40 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v41 = 0x550a14cf;
                sub_144ea49f0(v40, v41, 1);
                return;
            }
            if (v1 >= 1205054617) {
                if (v1 > 1238174454) {
                    if (v1 < 1261180249) {
                        if (v1 == 1238174455 || v1 == 1251329376 || v1 == 1252912288) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > 1273836342) {
                        if (v1 == 1273836343 || v1 == 1276359823) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 1261180249) goto L_14030ef2d;
                    if (v1 == 1272525163) goto L_14030f4aa;
                    return;
                }
                if (v1 < 1222559704) {
                    if (v1 == 1205054617 || v1 == 1210496378 || v1 == 1213056763) goto L_14030f4aa;
                    return;
                }
                if (v1 > 1229513547) {
                    if (v1 == 1229513548 || v1 == 1232579448) goto L_14030f4aa;
                    return;
                }
                if (v1 == 1222559704 || v1 == 1226441841) goto L_14030f4aa;
                return;
            }
            if (v1 < 1120897354) {
                if (v1 > 1019806867) {
                    if (v1 == 1019806868 || v1 == 1102294863 || v1 == 1104010861) goto L_14030f4aa;
                    return;
                }
                if (v1 == 967550922 || v1 == 996324679 || v1 == 1009907734) goto L_14030f4aa;
                return;
            }
            if (v1 >= 1155574362) {
                if (v1 > 1166187024) {
                    if (v1 == 1166187025 || v1 == 1168890177) goto L_14030f4aa;
                    return;
                }
                if (v1 == 1155574362 || v1 == 1165735418) goto L_14030f4aa;
                return;
            }
            if (v1 == 1120897354) goto L_14030f4aa;
            if (v1 != 1124750872) {
                if (v1 == 1152219326) goto L_14030f4aa;
                return;
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v42 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v42 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v42;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x430a5618, local_98);
            v43 = a3->f0x4c_f32;
            v44 = a3->f0x48_f32;
            if (!(v44 > v43)) {
                v45 = a4;
                v46 = v43;
            } else {
                v46 = v43 + 1.0f;
                if (!(v43 > as_f32((uint32_t)a4))) {
                    v45 = a4;
                } else {
                    v45 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v45) >= v44) {
                if (v46 >= as_f32((uint32_t)v45)) {
                    v47 = v46 - v44;
                    if (v47 != 0.0f) {
                        v23 = insert128(v45, as_u32((as_f32((uint32_t)v45) - v44) / v47), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0xba7220dc;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            if (!(v43 >= v44)) {
                v48 = a4;
            } else {
                v48 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v49 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v44), 0, 32), a4, v48);
            v23 = insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v44 <= v43), (uint128_t)as_u32(v44), (uint128_t)as_u32(v44 + 1.0f))) + v43) * 0.5f), 0, 32) & 0x3f800000;
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0xba7220dc;
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 <= 1866521487) {
            if (v1 < 1716071830) {
                if (v1 < 1646535112) {
                    if (v1 <= 1619325309) {
                        if (v1 == 1573796862 || v1 == 1575179441 || v1 == 1609459913) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == 1619325310 || v1 == 1641805421) goto L_14030f4aa;
                    if (v1 != 1641915888) {
                        return;
                    }
                    *(uint32_u *)local_98 = v13;
                    *(uint32_u *)&local_98[4] = 0;
                    *(uint32_u *)&local_98[8] = a4;
                    if (v11 != 0) {
                        v50 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v50 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    *(uint32_u *)&local_98[12] = v50;
                    *(uint32_u *)&local_98[16] = v2;
                    *(ptr_u *)&local_98[24] = a3;
                    sub_145028630(v12->f0x10_64, 0x61dda5f0, local_98);
                    v51 = a3->f0x4c_f32;
                    v52 = a3->f0x48_f32;
                    if (!(v52 > v51)) {
                        v53 = a4;
                        v54 = v51;
                    } else {
                        v54 = v51 + 1.0f;
                        if (!(v51 > as_f32((uint32_t)a4))) {
                            v53 = a4;
                        } else {
                            v53 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                        }
                    }
                    if (as_f32((uint32_t)v53) >= v52) {
                        if (v54 >= as_f32((uint32_t)v53)) {
                            v55 = v54 - v52;
                            if (v55 != 0.0f) {
                                v23 = insert128(v53, as_u32((as_f32((uint32_t)v53) - v52) / v55), 0, 32);
                                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                                v25 = 0x2150b037;
                                sub_144f9e6d0(v24, v25, v23);
                                return;
                            }
                        }
                    }
                    if (!(v51 >= v52)) {
                        v56 = a4;
                    } else {
                        v56 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                    v57 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v52), 0, 32), a4, v56);
                    v23 = insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v52 <= v51), (uint128_t)as_u32(v52), (uint128_t)as_u32(v52 + 1.0f))) + v51) * 0.5f), 0, 32) & 0x3f800000;
                    v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                    v25 = 0x2150b037;
                    sub_144f9e6d0(v24, v25, v23);
                    return;
                }
                if (v1 < 1665378616) {
                    if (v1 == 1646535112 || v1 == 1654192430 || v1 == 1661641873) goto L_14030f4aa;
                    return;
                }
                if (v1 > 1680943364) {
                    if (v1 == 1680943365 || v1 == 1681408839) goto L_14030f4aa;
                    return;
                }
                if (v1 != 1665378616) {
                    if (v1 == 1673668063) goto L_14030f4aa;
                    return;
                }
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v58 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v58 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v58;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x6343a938, local_98);
                v59 = a3->f0x4c_f32;
                v60 = a3->f0x48_f32;
                if (!(v60 > v59)) {
                    v61 = a4;
                    v62 = v59;
                } else {
                    v62 = v59 + 1.0f;
                    if (!(v59 > as_f32((uint32_t)a4))) {
                        v61 = a4;
                    } else {
                        v61 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v61) >= v60) {
                    if (v62 >= as_f32((uint32_t)v61)) {
                        v63 = v62 - v60;
                        if (v63 != 0.0f) {
                            v23 = insert128(v61, as_u32((as_f32((uint32_t)v61) - v60) / v63), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0xadca3a3;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                if (!(v59 >= v60)) {
                    v64 = a4;
                } else {
                    v64 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v65 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v60), 0, 32), a4, v64);
                v23 = insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v60 <= v59), (uint128_t)as_u32(v60), (uint128_t)as_u32(v60 + 1.0f))) + v59) * 0.5f), 0, 32) & 0x3f800000;
                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v25 = 0xadca3a3;
                sub_144f9e6d0(v24, v25, v23);
                return;
            }
            if (v1 > 1781036868) {
                if (v1 < 1802804081) {
                    if (v1 == 1781036869 || v1 == 1789492432) goto L_14030f4aa;
                    if (v1 == 1797100962) goto L_14030ef2d;
                    return;
                }
                if (v1 > 1844677720) {
                    if (v1 == 1844677721 || v1 == 1864725665) goto L_14030f4aa;
                    return;
                }
                if (v1 == 1802804081 || v1 == 1839450703) goto L_14030f4aa;
                return;
            }
            if (v1 >= 1764329368) {
                if (v1 > 1778440986) {
                    if (v1 == 1778440987 || v1 == 1780236475) goto L_14030f4aa;
                    return;
                }
                if (v1 == 1764329368 || v1 == 1771259514) goto L_14030f4aa;
                return;
            }
            if (v1 == 1716071830 || v1 == 1734771913) goto L_14030f4aa;
            if (v1 != 1752879117) {
                return;
            }
            v66 = a3->f0x48_f32;
            v67 = a3->f0x4c_f32;
            if (!(v67 > v66)) {
                if (!(v66 > v67)) {
                    if (!f32_lessgreater(v66, as_f32((uint32_t)a4)) && !f32_unordered(v66, as_f32((uint32_t)a4))) goto L_140310772;
                    return;
                }
                if (v67 >= as_f32((uint32_t)a4)) goto L_140310772;
            } else if (!(v67 >= as_f32((uint32_t)a4))) {
                return;
            }
            if (!(as_f32((uint32_t)a4) >= v66)) {
                return;
            }
        L_140310772:
            if ((f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) && !f32_lessgreater(v67, as_f32((uint32_t)a4)) && !f32_unordered(v67, as_f32((uint32_t)a4))) {
                return;
            }
            v68 = (struct s_144deb740_0 *)a8;
            if (v68 == NULL) {
                v69 = *(ptr_u *)(a1->f0x20_64 + 1792);
            } else {
                if ((f32_lessgreater(v10, 0.0f) & v11) != 0 || !(v67 >= v66)) {
                    if (v66 > v67) {
                        v70 = v67 + 1.0f;
                        if (!(v67 > as_f32((uint32_t)a4))) {
                            v71 = a4;
                        } else {
                            v71 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                        }
                    } else {
                        v71 = a4;
                        v70 = v67;
                    }
                    if (as_f32((uint32_t)v71) >= v66 && v70 >= as_f32((uint32_t)v71)) {
                        v72 = v70 - v66;
                        if (v72 != 0.0f) {
                            v73 = insert128(v71, as_u32((as_f32((uint32_t)v71) - v66) / v72), 0, 32);
                            goto L_b1423;
                        }
                    }
                    if (!(v67 >= v66)) {
                        v74 = a4;
                    } else {
                        v74 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                    v75 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v66), 0, 32), a4, v74);
                    v73 = insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v66 <= v67), (uint128_t)as_u32(v66), (uint128_t)as_u32(v66 + 1.0f))) + v67) * 0.5f), 0, 32) & 0x3f800000;
                } else if (v66 > as_f32((uint32_t)a4)) {
                    v73 = 0;
                } else {
                    v76 = v67 - v66;
                    v73 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v67 < as_f32((uint32_t)a4)), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v76 == 0.0f), 0x3f800000, insert128(a4, as_u32((as_f32((uint32_t)a4) - v66) / v76), 0, 32)));
                }
            L_b1423:
                if ((uint8_t)sub_144deb740(v68, a3, v13, v73) == 0) {
                    return;
                }
                v69 = *(ptr_u *)(a1->f0x20_64 + 1792);
                a3 = (struct s_14030c4c0_2 *)sub_145233330(v68, a3, v13, v69);
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v77 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v77 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v77;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x687ad00d, local_98);
            if (v69 == NULL) {
                return;
            }
            v78 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v79 = v13;
            sub_145028640(v78, v79, v69);
            return;
        }
        if (v1 < 1983800852) {
            if (v1 < 1916979808) {
                if (v1 > 1886549253) {
                    if (v1 == 1886549254 || v1 == 1895162107 || v1 == 1915432840) goto L_14030f4aa;
                    return;
                }
                if (v1 == 1866521488 || v1 == 1867759620) goto L_14030f4aa;
                if (v1 == 1883457947) goto L_14030ef2d;
                return;
            }
            if (v1 >= 1928997274) {
                if (v1 > 1961726461) {
                    if (v1 == 1961726462 || v1 == 1976193683) goto L_14030f4aa;
                    return;
                }
                if (v1 == 1928997274 || v1 == 1946792312) goto L_14030f4aa;
                return;
            }
            if (v1 == 1916979808) {
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v80 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v80 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v80;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x7242ca60, local_98);
                v81 = a3->f0x4c_f32;
                v82 = a3->f0x48_f32;
                if (!(v82 > v81)) {
                    v83 = a4;
                    v84 = v81;
                } else {
                    v84 = v81 + 1.0f;
                    if (!(v81 > as_f32((uint32_t)a4))) {
                        v83 = a4;
                    } else {
                        v83 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v83) >= v82) {
                    if (v84 >= as_f32((uint32_t)v83)) {
                        v85 = v84 - v82;
                        if (v85 != 0.0f) {
                            v23 = insert128(v83, as_u32((as_f32((uint32_t)v83) - v82) / v85), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0xa2872934;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                if (!(v81 >= v82)) {
                    v86 = a4;
                } else {
                    v86 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v87 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v82), 0, 32), a4, v86);
                v23 = insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v82 <= v81), (uint128_t)as_u32(v82), (uint128_t)as_u32(v82 + 1.0f))) + v81) * 0.5f), 0, 32) & 0x3f800000;
                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v25 = 0xa2872934;
                sub_144f9e6d0(v24, v25, v23);
                return;
            }
            if (v1 == 1919871819) goto L_14030f4aa;
            if (v1 != 1925279739) {
                return;
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v88 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v88 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v88;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x72c16ffb, local_98);
            v89 = a3->f0x4c_f32;
            v90 = a3->f0x48_f32;
            if (!(v90 > v89)) {
                v91 = a4;
                v92 = v89;
            } else {
                v92 = v89 + 1.0f;
                if (!(v89 > as_f32((uint32_t)a4))) {
                    v91 = a4;
                } else {
                    v91 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v91) >= v90) {
                if (v92 >= as_f32((uint32_t)v91)) {
                    v93 = v92 - v90;
                    if (v93 != 0.0f) {
                        v23 = insert128(v91, as_u32((as_f32((uint32_t)v91) - v90) / v93), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0xbaec4d8d;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            if (!(v89 >= v90)) {
                v94 = a4;
            } else {
                v94 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v95 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v90), 0, 32), a4, v94);
            v23 = insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v90 <= v89), (uint128_t)as_u32(v90), (uint128_t)as_u32(v90 + 1.0f))) + v89) * 0.5f), 0, 32) & 0x3f800000;
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0xbaec4d8d;
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 <= 2093028389) {
            if (v1 >= 2025988052) {
                if (v1 > 2052999192) {
                    if (v1 == 2052999193 || v1 == 2061865114) goto L_14030f4aa;
                    return;
                }
                if (v1 == 2025988052 || v1 == 2032117427) goto L_14030f4aa;
                return;
            }
            if (v1 == 1983800852 || v1 == 2000047285) goto L_14030f4aa;
            if (v1 != 2018032884) {
                return;
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v96 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v96 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v96;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x7848bcf4, local_98);
            v97 = a3->f0x4c_f32;
            v98 = a3->f0x48_f32;
            if (!(v98 > v97)) {
                v99 = a4;
                v100 = v97;
            } else {
                v100 = v97 + 1.0f;
                if (!(v97 > as_f32((uint32_t)a4))) {
                    v99 = a4;
                } else {
                    v99 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v99) >= v98) {
                if (v100 >= as_f32((uint32_t)v99)) {
                    v101 = v100 - v98;
                    if (v101 != 0.0f) {
                        v23 = insert128(v99, as_u32((as_f32((uint32_t)v99) - v98) / v101), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0x8e7d9949;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            if (!(v97 >= v98)) {
                v102 = a4;
            } else {
                v102 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v103 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v98), 0, 32), a4, v102);
            v23 = insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v98 <= v97), (uint128_t)as_u32(v98), (uint128_t)as_u32(v98 + 1.0f))) + v97) * 0.5f), 0, 32) & 0x3f800000;
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0x8e7d9949;
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 < 2118412884) {
            if (v1 == 2093028390 || v1 == 2102109320 || v1 == 2102428759) goto L_14030f4aa;
            return;
        }
        if (v1 > 2127567014) {
            if (v1 == 2127567015 || v1 == 2135758675) goto L_14030f4aa;
            return;
        }
        if (v1 == 2118412884) {
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v104 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v104 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v104;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x7e446a54, local_98);
            v105 = a3->f0x4c_f32 - a3->f0x48_f32;
            v106 = VCALL(a2, 4)(a2);
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0x1cffc2c0;
            v23 = insert128(v106, as_u32(as_f32((uint32_t)v106) * v105), 0, 32);
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 != 2125062084) {
            return;
        }
        sub_140092750(&local_70, sub_144d9e2f0(a3, 0x7ea9dfc4));
        v107 = (struct s_140092760_0 *)local_70;
        local_74 = 0;
        if ((uint8_t)sub_140092760(v107, &local_74) == 0) {
            return;
        }
        v108 = local_74;
        if (v108 > 807065120) {
            if (v108 != 1634181808 && v108 != 807065121) {
                v41 = (uint32_t)v108;
                v40 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                sub_144ea49f0(v40, v41, 1);
                return;
            }
            v16 = (uint32_t)v108;
        } else {
            if (v108 == 0) {
                return;
            }
            if (v108 != 634453606) {
                v41 = (uint32_t)v108;
                v40 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                sub_144ea49f0(v40, v41, 1);
                return;
            }
            v16 = (uint32_t)v108;
        }
    } else {
        if (v1 > -1151746107) {
            if (v1 > -515532475) {
                if (v1 > -289629331) {
                    if (v1 < -157921616) {
                        if (v1 < -228255161) {
                            if (v1 > -267030830) {
                                if (v1 == -267030829 || v1 == -255943748 || v1 == -228782414) goto L_14030f4aa;
                                return;
                            }
                            if (v1 == -289629330 || v1 == -271404361 || v1 == -271272413) goto L_14030f4aa;
                            return;
                        }
                        if (v1 < -196772951) {
                            if (v1 == -228255161 || v1 == -217980619 || v1 == -207929639) goto L_14030f4aa;
                            return;
                        }
                        if (v1 > -186986948) {
                            if (v1 == -186986947 || v1 == -184783618) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == -196772951 || v1 == -187878888) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -102699752) {
                        if (v1 < -58344157) {
                            if (v1 == -102699751 || v1 == -93870617 || v1 == -58945015) goto L_14030f4aa;
                            return;
                        }
                        if (v1 > -52897891) {
                            if (v1 == -52897890 || v1 == -51715398) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == -58344157 || v1 == -55202001) goto L_14030f4aa;
                        return;
                    }
                    if (v1 < -139767639) {
                        if (v1 == -157921616 || v1 == -154813085 || v1 == -153896187) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -126508240) {
                        if (v1 == -126508239 || v1 == -119063562) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -139767639 || v1 == -132520919) goto L_14030f4aa;
                    return;
                }
                if (v1 < -384647314) {
                    if (v1 < -454775482) {
                        if (v1 > -481686353) {
                            if (v1 == -481686352 || v1 == -473383744 || v1 == -472454241) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == -515532474 || v1 == -501724790 || v1 == -497234994) goto L_14030f4aa;
                        return;
                    }
                    if (v1 < -424005563) {
                        if (v1 == -454775482 || v1 == -434350521 || v1 == -427515844) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -405673212) {
                        if (v1 == -405673211 || v1 == -395299568) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -424005563 || v1 == -415309770) goto L_14030f4aa;
                    return;
                }
                if (v1 <= -340799646) {
                    if (v1 < -357927340) {
                        if (v1 == -384647314 || v1 == -367025796 || v1 == -359178445) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -349403153) {
                        if (v1 == -349403152 || v1 == -345280269) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -357927340) goto L_14030f4aa;
                    if (v1 == -352013938) {
                        sub_144ea49f0(v12->f0x10_64, (uint32_t)v1, 1);
                        return;
                    }
                    return;
                }
                if (v1 < -311958536) {
                    if (v1 == -340799645 || v1 == -340290469 || v1 == -330020424) goto L_14030f4aa;
                    return;
                }
                if (v1 > -294230006) {
                    if (v1 == -294230005 || v1 == -291349673) goto L_14030f4aa;
                    return;
                }
                if (v1 != -311958536) {
                    if (v1 == -303537473) goto L_14030f4aa;
                    return;
                }
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v109 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v109 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v109;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0xed67e3f8, local_98);
                v110 = a3->f0x4c_f32;
                v111 = a3->f0x48_f32;
                if (!(v111 > v110)) {
                    v112 = a4;
                    v113 = v110;
                } else {
                    v113 = v110 + 1.0f;
                    if (!(v110 > as_f32((uint32_t)a4))) {
                        v112 = a4;
                    } else {
                        v112 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v112) >= v111) {
                    if (v113 >= as_f32((uint32_t)v112)) {
                        v114 = v113 - v111;
                        if (v114 != 0.0f) {
                            v23 = insert128(v112, as_u32((as_f32((uint32_t)v112) - v111) / v114), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0x316df027;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                if (!(v110 >= v111)) {
                    v115 = a4;
                } else {
                    v115 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v116 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v111), 0, 32), a4, v115);
                v23 = insert128(v116, (uint32_t)-(int32_t)(as_f32((uint32_t)v116) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v111 <= v110), (uint128_t)as_u32(v111), (uint128_t)as_u32(v111 + 1.0f))) + v110) * 0.5f), 0, 32) & 0x3f800000;
                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v25 = 0x316df027;
                sub_144f9e6d0(v24, v25, v23);
                return;
            }
            if (v1 <= -875765166) {
                if (v1 < -1039576395) {
                    if (v1 < -1115169363) {
                        if (v1 > -1132719180) {
                            if (v1 == -1132719179 || v1 == -1131667664 || v1 == -1120370716) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == -1151746106 || v1 == -1148174701 || v1 == -1136125235) goto L_14030f4aa;
                        return;
                    }
                    if (v1 < -1086212115) {
                        if (v1 == -1115169363 || v1 == -1107495983 || v1 == -1091027173) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -1064148510) {
                        if (v1 == -1064148509 || v1 == -1041643802) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -1086212115 || v1 == -1066691011) goto L_14030f4aa;
                    return;
                }
                if (v1 > -964766823) {
                    if (v1 < -949925750) {
                        if (v1 == -964766822 || v1 == -963030816 || v1 == -959717306) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -903769459) {
                        if (v1 == -903769458 || v1 == -893075867) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -949925750 || v1 == -910871353) goto L_14030f4aa;
                    return;
                }
                if (v1 < -1014244686) {
                    if (v1 == -1039576395 || v1 == -1033784621 || v1 == -1027673754) goto L_14030f4aa;
                    return;
                }
                if (v1 > -976345855) {
                    if (v1 == -976345854 || v1 == -975046891) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1014244686 || v1 == -1005697725) goto L_14030f4aa;
                return;
            }
            if (v1 < -728040148) {
                if (v1 < -818924389) {
                    if (v1 > -853844576) {
                        if (v1 == -853844575 || v1 == -850124139 || v1 == -827743292) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -875765165 || v1 == -863554278 || v1 == -855428703) goto L_14030f4aa;
                    return;
                }
                if (v1 < -802144600) {
                    if (v1 == -818924389 || v1 == -815367509 || v1 == -807688578) goto L_14030f4aa;
                    return;
                }
                if (v1 > -754318486) {
                    if (v1 == -754318485) {
                        sub_144ea49f0(v12->f0x10_64, (uint32_t)v1, 1);
                        return;
                    }
                    if (v1 == -742427034) goto L_14030f4aa;
                    return;
                }
                if (v1 == -802144600 || v1 == -768930638) goto L_14030f4aa;
                return;
            }
            if (v1 <= -582284943) {
                if (v1 < -664326561) {
                    if (v1 == -728040148 || v1 == -714845008 || v1 == -673163142) goto L_14030f4aa;
                    return;
                }
                if (v1 > -625679978) {
                    if (v1 == -625679977 || v1 == -619183367) goto L_14030f4aa;
                    return;
                }
                if (v1 == -664326561 || v1 == -627954898) goto L_14030f4aa;
                return;
            }
            if (v1 < -542130804) {
                if (v1 == -582284942 || v1 == -575319974 || v1 == -564940343) goto L_14030f4aa;
                return;
            }
            if (v1 <= -524276160) {
                if (v1 == -542130804 || v1 == -538331482) goto L_14030f4aa;
                return;
            }
            if (v1 != -524276159) {
                if (v1 == -515639853) goto L_14030f4aa;
                return;
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v117 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v117 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v117;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0xe0c02e41, local_98);
            v118 = a3->f0x4c_f32;
            v119 = a3->f0x48_f32;
            if (!(v119 > v118)) {
                v120 = a4;
                v121 = v118;
            } else {
                v121 = v118 + 1.0f;
                if (!(v118 > as_f32((uint32_t)a4))) {
                    v120 = a4;
                } else {
                    v120 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v120) >= v119) {
                if (v121 >= as_f32((uint32_t)v120)) {
                    v122 = v121 - v119;
                    if (v122 != 0.0f) {
                        v23 = insert128(v120, as_u32((as_f32((uint32_t)v120) - v119) / v122), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0x71c74446;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            if (!(v118 >= v119)) {
                v123 = a4;
            } else {
                v123 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v124 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v119), 0, 32), a4, v123);
            v23 = insert128(v124, (uint32_t)-(int32_t)(as_f32((uint32_t)v124) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v119 <= v118), (uint128_t)as_u32(v119), (uint128_t)as_u32(v119 + 1.0f))) + v118) * 0.5f), 0, 32) & 0x3f800000;
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0x71c74446;
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 <= -1592873335) {
            if (v1 <= -1852391314) {
                if (v1 >= -1984039444) {
                    if (v1 > -1915325566) {
                        if (v1 < -1866848783) {
                            if (v1 == -1915325565 || v1 == -1903430430 || v1 == -1867151827) goto L_14030f4aa;
                            return;
                        }
                        if (v1 > -1854636370) {
                            if (v1 == -1854636369 || v1 == -1853568106) goto L_14030f4aa;
                            return;
                        }
                        if (v1 == -1866848783 || v1 == -1864815304) goto L_14030f4aa;
                        return;
                    }
                    if (v1 < -1947481082) {
                        if (v1 == -1984039444 || v1 == -1980395277 || v1 == -1953303280) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -1927396646) {
                        if (v1 == -1927396645 || v1 == -1919286613) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -1947481082 || v1 == -1936664894) goto L_14030f4aa;
                    return;
                }
                if (v1 < -2070714919) {
                    if (v1 > -2120443437) {
                        if (v1 == -2120443436 || v1 == -2119839122 || v1 == -2103189138) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -2140254639 || v1 == -2138668455 || v1 == -2134682716) goto L_14030f4aa;
                    return;
                }
                if (v1 >= -2035233865) {
                    if (v1 > -2024840901) {
                        if (v1 == -2024840900) goto L_14030ef2d;
                        if (v1 == -1988892663) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -2035233865 || v1 == -2032524833) goto L_14030f4aa;
                    return;
                }
                if (v1 == -2070714919) goto L_14030f4aa;
                if (v1 != -2060127209) {
                    if (v1 == -2053364737) goto L_14030f4aa;
                    return;
                }
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v125 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v125 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v125;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x8534f417, local_98);
                v126 = a3->f0x4c_f32;
                v127 = a3->f0x48_f32;
                if (!(v127 > v126)) {
                    v128 = a4;
                    v129 = v126;
                } else {
                    v129 = v126 + 1.0f;
                    if (!(v126 > as_f32((uint32_t)a4))) {
                        v128 = a4;
                    } else {
                        v128 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v128) >= v127) {
                    if (v129 >= as_f32((uint32_t)v128)) {
                        v130 = v129 - v127;
                        if (v130 != 0.0f) {
                            v23 = insert128(v128, as_u32((as_f32((uint32_t)v128) - v127) / v130), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0x75a56aad;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                if (!(v126 >= v127)) {
                    v131 = a4;
                } else {
                    v131 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v132 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v127), 0, 32), a4, v131);
                v23 = insert128(v132, (uint32_t)-(int32_t)(as_f32((uint32_t)v132) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v127 <= v126), (uint128_t)as_u32(v127), (uint128_t)as_u32(v127 + 1.0f))) + v126) * 0.5f), 0, 32) & 0x3f800000;
                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v25 = 0x75a56aad;
                sub_144f9e6d0(v24, v25, v23);
                return;
            }
            if (v1 >= -1691264341) {
                if (v1 > -1649683994) {
                    if (v1 < -1632495025) {
                        if (v1 == -1649683993 || v1 == -1643590181 || v1 == -1635135389) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -1609445147) {
                        if (v1 == -1609445146 || v1 == -1595331452) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -1632495025 || v1 == -1615892843) goto L_14030f4aa;
                    return;
                }
                if (v1 < -1667015463) {
                    if (v1 == -1691264341 || v1 == -1691024772 || v1 == -1671111168) goto L_14030f4aa;
                    return;
                }
                if (v1 > -1657145961) {
                    if (v1 == -1657145960 || v1 == -1651158804) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1667015463 || v1 == -1659249172) goto L_14030f4aa;
                return;
            }
            if (v1 >= -1743546880) {
                if (v1 < -1728635996) {
                    if (v1 == -1743546880 || v1 == -1743393695) goto L_14030f4aa;
                    if (v1 != -1729813774) {
                        return;
                    }
                    *(uint32_u *)local_98 = v13;
                    *(uint32_u *)&local_98[4] = 0;
                    *(uint32_u *)&local_98[8] = a4;
                    if (v11 != 0) {
                        v14 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v14 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    v15 = (uint64_t)local_98;
                    v16 = 0x98e522f2;
                    goto L_b1123;
                }
                if (v1 > -1704080536) {
                    if (v1 == -1704080535 || v1 == -1698260521) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1728635996 || v1 == -1709876808) goto L_14030f4aa;
                return;
            }
            if (v1 <= -1812153614) {
                if (v1 == -1852391313 || v1 == -1843601088 || v1 == -1827483130) goto L_14030f4aa;
                return;
            }
            if (v1 == -1812153613) goto L_14030f4aa;
            if (v1 != -1793414942) {
                if (v1 == -1785372798) goto L_14030f4aa;
                return;
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v133 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v133 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v133;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x951aa8e2, local_98);
            v134 = a3->f0x4c_f32;
            v135 = a3->f0x48_f32;
            if (!(v135 > v134)) {
                v136 = a4;
                v137 = v134;
            } else {
                v137 = v134 + 1.0f;
                if (!(v134 > as_f32((uint32_t)a4))) {
                    v136 = a4;
                } else {
                    v136 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v136) >= v135) {
                if (v137 >= as_f32((uint32_t)v136)) {
                    v138 = v137 - v135;
                    if (v138 != 0.0f) {
                        v23 = insert128(v136, as_u32((as_f32((uint32_t)v136) - v135) / v138), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0x7e082fca;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            if (!(v134 >= v135)) {
                v139 = a4;
            } else {
                v139 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v140 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v135), 0, 32), a4, v139);
            v23 = insert128(v140, (uint32_t)-(int32_t)(as_f32((uint32_t)v140) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v135 <= v134), (uint128_t)as_u32(v135), (uint128_t)as_u32(v135 + 1.0f))) + v134) * 0.5f), 0, 32) & 0x3f800000;
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0x7e082fca;
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 <= -1368525655) {
            if (v1 < -1480648782) {
                if (v1 >= -1556450374) {
                    if (v1 < -1502881310) {
                        if (v1 == -1556450374 || v1 == -1553626997 || v1 == -1510550152) goto L_14030f4aa;
                        return;
                    }
                    if (v1 > -1492466489) {
                        if (v1 == -1492466488 || v1 == -1492168466) goto L_14030f4aa;
                        return;
                    }
                    if (v1 == -1502881310 || v1 == -1501429774) goto L_14030f4aa;
                    return;
                }
                if (v1 > -1583872481) {
                    if (v1 == -1583872480 || v1 == -1568101924 || v1 == -1558343901) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1592873334) goto L_14030f4aa;
                if (v1 != -1589851553) {
                    if (v1 == -1586692155) goto L_14030f4aa;
                    return;
                }
                *(uint32_u *)local_98 = v13;
                *(uint32_u *)&local_98[4] = 0;
                *(uint32_u *)&local_98[8] = a4;
                if (v11 != 0) {
                    v141 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v141 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v141;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0xa13cca5f, local_98);
                v142 = a3->f0x4c_f32;
                v143 = a3->f0x48_f32;
                if (!(v143 > v142)) {
                    v144 = a4;
                    v145 = v142;
                } else {
                    v145 = v142 + 1.0f;
                    if (!(v142 > as_f32((uint32_t)a4))) {
                        v144 = a4;
                    } else {
                        v144 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v144) >= v143) {
                    if (v145 >= as_f32((uint32_t)v144)) {
                        v146 = v145 - v143;
                        if (v146 != 0.0f) {
                            v23 = insert128(v144, as_u32((as_f32((uint32_t)v144) - v143) / v146), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0xec55cfe8;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                if (!(v142 >= v143)) {
                    v147 = a4;
                } else {
                    v147 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v148 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v143), 0, 32), a4, v147);
                v23 = insert128(v148, (uint32_t)-(int32_t)(as_f32((uint32_t)v148) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v143 <= v142), (uint128_t)as_u32(v143), (uint128_t)as_u32(v143 + 1.0f))) + v142) * 0.5f), 0, 32) & 0x3f800000;
                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v25 = 0xec55cfe8;
                sub_144f9e6d0(v24, v25, v23);
                return;
            }
            if (v1 <= -1418526454) {
                if (v1 < -1447495860) {
                    if (v1 == -1480648782 || v1 == -1478307607 || v1 == -1449013740) goto L_14030f4aa;
                    return;
                }
                if (v1 > -1431234607) {
                    if (v1 == -1431234606 || v1 == -1419354258) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1447495860 || v1 == -1445227443) goto L_14030f4aa;
                return;
            }
            if (v1 >= -1400792786) {
                if (v1 > -1390758158) {
                    if (v1 == -1390758157 || v1 == -1372619328) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1400792786 || v1 == -1398231505) goto L_14030f4aa;
                return;
            }
            if (v1 == -1418526453) goto L_14030f4aa;
            if (v1 != -1417931853) {
                if (v1 == -1411744450) goto L_14030f4aa;
                return;
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v149 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v149 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v149;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0xab7c13b3, local_98);
            v150 = a3->f0x4c_f32;
            v151 = a3->f0x48_f32;
            if (!(v151 > v150)) {
                v152 = a4;
                v153 = v150;
            } else {
                v153 = v150 + 1.0f;
                if (!(v150 > as_f32((uint32_t)a4))) {
                    v152 = a4;
                } else {
                    v152 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v152) >= v151) {
                if (v153 >= as_f32((uint32_t)v152)) {
                    v154 = v153 - v151;
                    if (v154 != 0.0f) {
                        v23 = insert128(v152, as_u32((as_f32((uint32_t)v152) - v151) / v154), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0xadd561c0;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            if (!(v150 >= v151)) {
                v155 = a4;
            } else {
                v155 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v156 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v151), 0, 32), a4, v155);
            v23 = insert128(v156, (uint32_t)-(int32_t)(as_f32((uint32_t)v156) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v151 <= v150), (uint128_t)as_u32(v151), (uint128_t)as_u32(v151 + 1.0f))) + v150) * 0.5f), 0, 32) & 0x3f800000;
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0xadd561c0;
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 >= -1292013190) {
            if (v1 <= -1204927734) {
                if (v1 < -1255732521) {
                    if (v1 == -1292013190 || v1 == -1284428052 || v1 == -1282374456) goto L_14030f4aa;
                    return;
                }
                if (v1 > -1239141661) {
                    if (v1 == -1239141660 || v1 == -1207145752) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1255732521 || v1 == -1244675311) goto L_14030f4aa;
                return;
            }
            if (v1 >= -1160893190) {
                if (v1 > -1156817629) {
                    if (v1 == -1156817628 || v1 == -1154966553) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1160893190 || v1 == -1158469195) goto L_14030f4aa;
                return;
            }
            if (v1 != -1204927733) {
                if (v1 == -1182121838 || v1 == -1168282852) goto L_14030f4aa;
                return;
            }
            sub_144debac0(local_98, sub_144d9e2f0(a3, 0x2bc03824));
            if ((uint8_t)sub_144f214a0(*(uint64_u *)local_98) == 0) {
                return;
            }
            sub_144debac0(&local_70, sub_144d9e2f0(a3, 0xb8ccc339));
            v157 = (struct s_144f21480_0 *)local_70;
            if ((uint8_t)sub_144f214a0(v157) == 0) {
                return;
            }
            if ((uint8_t)sub_144f21480(*(uint64_u *)local_98, 0) == 0) {
                return;
            }
            v41 = *(uint32_u *)(g_146675a18 + ((uint64_t)(uint8_t)sub_144f21480(v157, 0) << 2));
            v40 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            sub_144ea49f0(v40, v41, 1);
            return;
        }
        if (v1 >= -1320971129) {
            if (v1 >= -1314491057) {
                if (v1 > -1299197868) {
                    if (v1 == -1299197867 || v1 == -1296190145) goto L_14030f4aa;
                    return;
                }
                if (v1 == -1314491057 || v1 == -1301289610) goto L_14030f4aa;
                return;
            }
            if (v1 == -1320971129 || v1 == -1316897047) goto L_14030f4aa;
            if (v1 != -1315639850) {
                return;
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v158 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v158 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v158;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0xb194edd6, local_98);
            v159 = a3->f0x4c_f32;
            v160 = a3->f0x48_f32;
            if (!(v160 > v159)) {
                v161 = a4;
                v162 = v159;
            } else {
                v162 = v159 + 1.0f;
                if (!(v159 > as_f32((uint32_t)a4))) {
                    v161 = a4;
                } else {
                    v161 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v161) >= v160) {
                if (v162 >= as_f32((uint32_t)v161)) {
                    v163 = v162 - v160;
                    if (v163 != 0.0f) {
                        v23 = insert128(v161, as_u32((as_f32((uint32_t)v161) - v160) / v163), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0x429e680d;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            if (!(v159 >= v160)) {
                v164 = a4;
            } else {
                v164 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v165 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v160), 0, 32), a4, v164);
            v23 = insert128(v165, (uint32_t)-(int32_t)(as_f32((uint32_t)v165) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v160 <= v159), (uint128_t)as_u32(v160), (uint128_t)as_u32(v160 + 1.0f))) + v159) * 0.5f), 0, 32) & 0x3f800000;
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0x429e680d;
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 <= -1341543866) {
            if (v1 == -1368525654 || v1 == -1355283231 || v1 == -1342877551) goto L_14030f4aa;
            return;
        }
        if (v1 == -1341543865 || v1 == -1331185784) goto L_14030f4aa;
        if (v1 != -1322850627) {
            return;
        }
        sub_140092750(&local_70, sub_144d9e2f0(a3, 0xb126e6bd));
        v166 = (struct s_140092760_0 *)local_70;
        local_74 = 0;
        v167 = sub_140092760(v166, &local_74);
        v168 = local_74;
        if (((v168 != 0) & (uint8_t)v167) != 1) {
            return;
        }
        v16 = v168;
    }
    *(uint32_u *)local_98 = v13;
    *(uint32_u *)&local_98[4] = 0;
    *(uint32_u *)&local_98[8] = a4;
    if (v11 != 0) {
        v14 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v14 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v15 = (uint64_t)local_98;
    goto L_b1123;
L_14030f4aa:
    *(uint32_u *)local_98 = v13;
    *(uint32_u *)&local_98[4] = 0;
    *(uint32_u *)&local_98[8] = a4;
    if (v11 != 0) {
        v14 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v14 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v15 = (uint64_t)local_98;
    v16 = (uint32_t)v1;
L_b1123:
    *(uint32_u *)(v15 + 12) = v14;
    *(uint32_u *)(v15 + 16) = v2;
    *(ptr_u *)(v15 + 24) = a3;
    sub_145028630(v12->f0x10_64, v16, v15);
    return;
L_14030ef2d:
    *(uint32_u *)local_98 = v13;
    *(uint32_u *)&local_98[4] = 0;
    *(uint32_u *)&local_98[8] = a4;
    if (v11 != 0) {
        v169 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v169 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    *(uint32_u *)&local_98[12] = v169;
    *(uint32_u *)&local_98[16] = v2;
    *(ptr_u *)&local_98[24] = a3;
    sub_145028630(v12->f0x10_64, (uint32_t)v1, local_98);
    v69 = *(ptr_u *)(a1->f0x20_64 + 1792);
    if (v69 == NULL) {
        return;
    }
    v78 = (struct s_144ea4a00_0 *)v12->f0x10_64;
    v79 = v13;
    sub_145028640(v78, v79, v69);
    return;
}
