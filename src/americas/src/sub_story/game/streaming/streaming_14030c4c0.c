#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"
#include "americas/src/sub_story/game/system/system_144ea4a00.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/task/ai_144f9e620.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1451586e0.h"
#include "americas/src/sub_story/game/audio/audio_145233330.h"

void sub_14030c4c0(struct class_146677d50 *a1, struct s_14030c4c0_1 *a2, struct s_14030c4c0_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    int32_t v1, v119;
    uint32_t v2, v7, v13, v14, v17, v29, v30, v42, v45, v54, v63, v85, v88, v97, v106, v115, v120, v129,
        v138, v147, v156, v165, v175, v186, v187;
    uint64_t v3, v15, v16, v25, v44, v87, v185;
    struct s_144debd70_0 *v4;
    struct s_140014c20_0 *v5;
    struct s_144debd30_0 *v6;
    uint128_t v8, v20, v23, v27, v28, v33, v37, v38, v48, v52, v53, v57, v61, v62, v66, v70, v71, v78,
        v80, v82, v83, v91, v95, v96, v100, v104, v105, v109, v113, v114, v117, v123, v127, v128, v132,
        v136, v137, v141, v145, v146, v150, v154, v155, v159, v163, v164, v168, v172, v173, v178, v182,
        v183;
    struct s_14030c4c0_32 *v9;
    float v10, v18, v19, v21, v22, v26, v31, v32, v34, v35, v36, v39, v40, v46, v47, v49, v50, v51, v55,
        v56, v58, v59, v60, v64, v65, v67, v68, v69, v72, v73, v77, v79, v81, v84, v89, v90, v92, v93,
        v94, v98, v99, v101, v102, v103, v107, v108, v110, v111, v112, v116, v121, v122, v124, v125, v126,
        v130, v131, v133, v134, v135, v139, v140, v142, v143, v144, v148, v149, v151, v152, v153, v157,
        v158, v160, v161, v162, v166, v167, v169, v170, v171, v176, v177, v179, v180, v181;
    uint8_t v11;
    struct s_14030c4c0_33 *v12;
    struct s_144ea4a00_0 *v24, *v43, *v86;
    bool v41, v74;
    struct s_144deb740_0 *v75;
    struct s_1450297c0_1 *v76;
    struct s_140092760_0 *v118;
    struct s_144f21480_0 *v174;
    struct s_140092760_0 *v184;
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
                ((int8_t (*)(FD_ANYARGS))sub_140014c20)(v5, &local_74, 0, 0);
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
                v26 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v19 <= v18), (uint128_t)as_u32(v19), (uint128_t)as_u32(v19 + 1.0f))) + v18) * 0.5f;
                if (!(v18 >= v19)) {
                    v27 = a4;
                } else {
                    v27 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v28 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v19), 0, 32), a4, v27);
                v23 = insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < v26), 0, 32) & 0x3f800000;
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
                    v29 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v29 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v29;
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
                    v30 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v30 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v30;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0xc2868f9, local_98);
                v31 = a3->f0x4c_f32;
                v32 = a3->f0x48_f32;
                if (!(v32 > v31)) {
                    v33 = a4;
                    v34 = v31;
                } else {
                    v34 = v31 + 1.0f;
                    if (!(v31 > as_f32((uint32_t)a4))) {
                        v33 = a4;
                    } else {
                        v33 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v33) >= v32) {
                    if (v34 >= as_f32((uint32_t)v33)) {
                        v35 = v34 - v32;
                        if (v35 != 0.0f) {
                            v23 = insert128(v33, as_u32((as_f32((uint32_t)v33) - v32) / v35), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0xb0f6b40e;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                v36 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v32 <= v31), (uint128_t)as_u32(v32), (uint128_t)as_u32(v32 + 1.0f))) + v31) * 0.5f;
                if (!(v31 >= v32)) {
                    v37 = a4;
                } else {
                    v37 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v38 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v32), 0, 32), a4, v37);
                v23 = insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < v36), 0, 32) & 0x3f800000;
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
            v39 = a3->f0x48_f32;
            v40 = a3->f0x4c_f32;
            if (!(v40 > v39)) {
                if (!(v39 > v40)) {
                    v41 = f32_unordered(v39, as_f32((uint32_t)a4));
                    if (!f32_lessgreater(v39, as_f32((uint32_t)a4)) && !v41) goto L_14031028d;
                    return;
                }
                if (v40 >= as_f32((uint32_t)a4)) goto L_14031028d;
            } else if (!(v40 >= as_f32((uint32_t)a4))) {
                return;
            }
            if (!(as_f32((uint32_t)a4) >= v39)) {
                return;
            }
        L_14031028d:
            if ((f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) && !f32_lessgreater(v40, as_f32((uint32_t)a4)) && !f32_unordered(v40, as_f32((uint32_t)a4))) {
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
                    v42 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v42 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v42;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x4c17e455, local_98);
                v43 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                v44 = 0x550a14cf;
                sub_144ea49f0(v43, v44, 1);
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
                v45 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v45 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v45;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x430a5618, local_98);
            v46 = a3->f0x4c_f32;
            v47 = a3->f0x48_f32;
            if (!(v47 > v46)) {
                v48 = a4;
                v49 = v46;
            } else {
                v49 = v46 + 1.0f;
                if (!(v46 > as_f32((uint32_t)a4))) {
                    v48 = a4;
                } else {
                    v48 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v48) >= v47) {
                if (v49 >= as_f32((uint32_t)v48)) {
                    v50 = v49 - v47;
                    if (v50 != 0.0f) {
                        v23 = insert128(v48, as_u32((as_f32((uint32_t)v48) - v47) / v50), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0xba7220dc;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            v51 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v47 <= v46), (uint128_t)as_u32(v47), (uint128_t)as_u32(v47 + 1.0f))) + v46) * 0.5f;
            if (!(v46 >= v47)) {
                v52 = a4;
            } else {
                v52 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v53 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v47), 0, 32), a4, v52);
            v23 = insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v51), 0, 32) & 0x3f800000;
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
                        v54 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v54 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    *(uint32_u *)&local_98[12] = v54;
                    *(uint32_u *)&local_98[16] = v2;
                    *(ptr_u *)&local_98[24] = a3;
                    sub_145028630(v12->f0x10_64, 0x61dda5f0, local_98);
                    v55 = a3->f0x4c_f32;
                    v56 = a3->f0x48_f32;
                    if (!(v56 > v55)) {
                        v57 = a4;
                        v58 = v55;
                    } else {
                        v58 = v55 + 1.0f;
                        if (!(v55 > as_f32((uint32_t)a4))) {
                            v57 = a4;
                        } else {
                            v57 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                        }
                    }
                    if (as_f32((uint32_t)v57) >= v56) {
                        if (v58 >= as_f32((uint32_t)v57)) {
                            v59 = v58 - v56;
                            if (v59 != 0.0f) {
                                v23 = insert128(v57, as_u32((as_f32((uint32_t)v57) - v56) / v59), 0, 32);
                                v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                                v25 = 0x2150b037;
                                sub_144f9e6d0(v24, v25, v23);
                                return;
                            }
                        }
                    }
                    v60 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v56 <= v55), (uint128_t)as_u32(v56), (uint128_t)as_u32(v56 + 1.0f))) + v55) * 0.5f;
                    if (!(v55 >= v56)) {
                        v61 = a4;
                    } else {
                        v61 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                    v62 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v56), 0, 32), a4, v61);
                    v23 = insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < v60), 0, 32) & 0x3f800000;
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
                    v63 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v63 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v63;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x6343a938, local_98);
                v64 = a3->f0x4c_f32;
                v65 = a3->f0x48_f32;
                if (!(v65 > v64)) {
                    v66 = a4;
                    v67 = v64;
                } else {
                    v67 = v64 + 1.0f;
                    if (!(v64 > as_f32((uint32_t)a4))) {
                        v66 = a4;
                    } else {
                        v66 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v66) >= v65) {
                    if (v67 >= as_f32((uint32_t)v66)) {
                        v68 = v67 - v65;
                        if (v68 != 0.0f) {
                            v23 = insert128(v66, as_u32((as_f32((uint32_t)v66) - v65) / v68), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0xadca3a3;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                v69 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v65 <= v64), (uint128_t)as_u32(v65), (uint128_t)as_u32(v65 + 1.0f))) + v64) * 0.5f;
                if (!(v64 >= v65)) {
                    v70 = a4;
                } else {
                    v70 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v71 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v65), 0, 32), a4, v70);
                v23 = insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) < v69), 0, 32) & 0x3f800000;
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
            v72 = a3->f0x48_f32;
            v73 = a3->f0x4c_f32;
            if (!(v73 > v72)) {
                if (!(v72 > v73)) {
                    v74 = f32_unordered(v72, as_f32((uint32_t)a4));
                    if (!f32_lessgreater(v72, as_f32((uint32_t)a4)) && !v74) goto L_140310772;
                    return;
                }
                if (v73 >= as_f32((uint32_t)a4)) goto L_140310772;
            } else if (!(v73 >= as_f32((uint32_t)a4))) {
                return;
            }
            if (!(as_f32((uint32_t)a4) >= v72)) {
                return;
            }
        L_140310772:
            if ((f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) && !f32_lessgreater(v73, as_f32((uint32_t)a4)) && !f32_unordered(v73, as_f32((uint32_t)a4))) {
                return;
            }
            v75 = (struct s_144deb740_0 *)a8;
            if (v75 == NULL) {
                v76 = *(ptr_u *)(a1->f0x20_64 + 1792);
            } else {
                if ((f32_lessgreater(v10, 0.0f) & v11) != 0 || !(v73 >= v72)) {
                    if (v72 > v73) {
                        v77 = v73 + 1.0f;
                        if (!(v73 > as_f32((uint32_t)a4))) {
                            v78 = a4;
                        } else {
                            v78 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                        }
                    } else {
                        v78 = a4;
                        v77 = v73;
                    }
                    if (as_f32((uint32_t)v78) >= v72 && v77 >= as_f32((uint32_t)v78)) {
                        v79 = v77 - v72;
                        if (v79 != 0.0f) {
                            v80 = insert128(v78, as_u32((as_f32((uint32_t)v78) - v72) / v79), 0, 32);
                            goto L_b1423;
                        }
                    }
                    v81 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v72 <= v73), (uint128_t)as_u32(v72), (uint128_t)as_u32(v72 + 1.0f))) + v73) * 0.5f;
                    if (!(v73 >= v72)) {
                        v82 = a4;
                    } else {
                        v82 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                    v83 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v72), 0, 32), a4, v82);
                    v80 = insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < v81), 0, 32) & 0x3f800000;
                } else if (v72 > as_f32((uint32_t)a4)) {
                    v80 = 0;
                } else {
                    v84 = v73 - v72;
                    v80 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < as_f32((uint32_t)a4)), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v84 == 0.0f), 0x3f800000, insert128(a4, as_u32((as_f32((uint32_t)a4) - v72) / v84), 0, 32)));
                }
            L_b1423:
                if ((uint8_t)sub_144deb740(v75, a3, v13, v80) == 0) {
                    return;
                }
                v76 = *(ptr_u *)(a1->f0x20_64 + 1792);
                a3 = (struct s_14030c4c0_2 *)sub_145233330(v75, a3, v13, v76);
            }
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = 0;
            *(uint32_u *)&local_98[8] = a4;
            if (v11 != 0) {
                v85 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v85 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v85;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x687ad00d, local_98);
            if (v76 == NULL) {
                return;
            }
            v86 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v87 = v13;
            sub_145028640(v86, v87, v76);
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
                    v88 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v88 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v88;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x7242ca60, local_98);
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
                            v25 = 0xa2872934;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                v94 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v90 <= v89), (uint128_t)as_u32(v90), (uint128_t)as_u32(v90 + 1.0f))) + v89) * 0.5f;
                if (!(v89 >= v90)) {
                    v95 = a4;
                } else {
                    v95 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v96 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v90), 0, 32), a4, v95);
                v23 = insert128(v96, (uint32_t)-(int32_t)(as_f32((uint32_t)v96) < v94), 0, 32) & 0x3f800000;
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
                v97 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v97 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v97;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x72c16ffb, local_98);
            v98 = a3->f0x4c_f32;
            v99 = a3->f0x48_f32;
            if (!(v99 > v98)) {
                v100 = a4;
                v101 = v98;
            } else {
                v101 = v98 + 1.0f;
                if (!(v98 > as_f32((uint32_t)a4))) {
                    v100 = a4;
                } else {
                    v100 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v100) >= v99) {
                if (v101 >= as_f32((uint32_t)v100)) {
                    v102 = v101 - v99;
                    if (v102 != 0.0f) {
                        v23 = insert128(v100, as_u32((as_f32((uint32_t)v100) - v99) / v102), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0xbaec4d8d;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            v103 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v99 <= v98), (uint128_t)as_u32(v99), (uint128_t)as_u32(v99 + 1.0f))) + v98) * 0.5f;
            if (!(v98 >= v99)) {
                v104 = a4;
            } else {
                v104 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v105 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v99), 0, 32), a4, v104);
            v23 = insert128(v105, (uint32_t)-(int32_t)(as_f32((uint32_t)v105) < v103), 0, 32) & 0x3f800000;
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
                v106 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v106 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v106;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x7848bcf4, local_98);
            v107 = a3->f0x4c_f32;
            v108 = a3->f0x48_f32;
            if (!(v108 > v107)) {
                v109 = a4;
                v110 = v107;
            } else {
                v110 = v107 + 1.0f;
                if (!(v107 > as_f32((uint32_t)a4))) {
                    v109 = a4;
                } else {
                    v109 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v109) >= v108) {
                if (v110 >= as_f32((uint32_t)v109)) {
                    v111 = v110 - v108;
                    if (v111 != 0.0f) {
                        v23 = insert128(v109, as_u32((as_f32((uint32_t)v109) - v108) / v111), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0x8e7d9949;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            v112 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v108 <= v107), (uint128_t)as_u32(v108), (uint128_t)as_u32(v108 + 1.0f))) + v107) * 0.5f;
            if (!(v107 >= v108)) {
                v113 = a4;
            } else {
                v113 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v114 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v108), 0, 32), a4, v113);
            v23 = insert128(v114, (uint32_t)-(int32_t)(as_f32((uint32_t)v114) < v112), 0, 32) & 0x3f800000;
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
                v115 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v115 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v115;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x7e446a54, local_98);
            v116 = a3->f0x4c_f32 - a3->f0x48_f32;
            v117 = VCALL(a2, 4)(a2);
            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            v25 = 0x1cffc2c0;
            v23 = insert128(v117, as_u32(as_f32((uint32_t)v117) * v116), 0, 32);
            sub_144f9e6d0(v24, v25, v23);
            return;
        }
        if (v1 != 2125062084) {
            return;
        }
        sub_140092750(&local_70, sub_144d9e2f0(a3, 0x7ea9dfc4));
        v118 = (struct s_140092760_0 *)local_70;
        local_74 = 0;
        if ((uint8_t)sub_140092760(v118, &local_74) == 0) {
            return;
        }
        v119 = local_74;
        if (v119 > 807065120) {
            if (v119 != 1634181808 && v119 != 807065121) {
                v44 = (uint32_t)v119;
                v43 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                sub_144ea49f0(v43, v44, 1);
                return;
            }
            v16 = (uint32_t)v119;
        } else {
            if (v119 == 0) {
                return;
            }
            if (v119 != 634453606) {
                v44 = (uint32_t)v119;
                v43 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                sub_144ea49f0(v43, v44, 1);
                return;
            }
            v16 = (uint32_t)v119;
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
                    v120 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v120 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v120;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0xed67e3f8, local_98);
                v121 = a3->f0x4c_f32;
                v122 = a3->f0x48_f32;
                if (!(v122 > v121)) {
                    v123 = a4;
                    v124 = v121;
                } else {
                    v124 = v121 + 1.0f;
                    if (!(v121 > as_f32((uint32_t)a4))) {
                        v123 = a4;
                    } else {
                        v123 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v123) >= v122) {
                    if (v124 >= as_f32((uint32_t)v123)) {
                        v125 = v124 - v122;
                        if (v125 != 0.0f) {
                            v23 = insert128(v123, as_u32((as_f32((uint32_t)v123) - v122) / v125), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0x316df027;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                v126 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v122 <= v121), (uint128_t)as_u32(v122), (uint128_t)as_u32(v122 + 1.0f))) + v121) * 0.5f;
                if (!(v121 >= v122)) {
                    v127 = a4;
                } else {
                    v127 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v128 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v122), 0, 32), a4, v127);
                v23 = insert128(v128, (uint32_t)-(int32_t)(as_f32((uint32_t)v128) < v126), 0, 32) & 0x3f800000;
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
                v129 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v129 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v129;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0xe0c02e41, local_98);
            v130 = a3->f0x4c_f32;
            v131 = a3->f0x48_f32;
            if (!(v131 > v130)) {
                v132 = a4;
                v133 = v130;
            } else {
                v133 = v130 + 1.0f;
                if (!(v130 > as_f32((uint32_t)a4))) {
                    v132 = a4;
                } else {
                    v132 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v132) >= v131) {
                if (v133 >= as_f32((uint32_t)v132)) {
                    v134 = v133 - v131;
                    if (v134 != 0.0f) {
                        v23 = insert128(v132, as_u32((as_f32((uint32_t)v132) - v131) / v134), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0x71c74446;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            v135 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v131 <= v130), (uint128_t)as_u32(v131), (uint128_t)as_u32(v131 + 1.0f))) + v130) * 0.5f;
            if (!(v130 >= v131)) {
                v136 = a4;
            } else {
                v136 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v137 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v131), 0, 32), a4, v136);
            v23 = insert128(v137, (uint32_t)-(int32_t)(as_f32((uint32_t)v137) < v135), 0, 32) & 0x3f800000;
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
                    v138 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v138 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v138;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0x8534f417, local_98);
                v139 = a3->f0x4c_f32;
                v140 = a3->f0x48_f32;
                if (!(v140 > v139)) {
                    v141 = a4;
                    v142 = v139;
                } else {
                    v142 = v139 + 1.0f;
                    if (!(v139 > as_f32((uint32_t)a4))) {
                        v141 = a4;
                    } else {
                        v141 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v141) >= v140) {
                    if (v142 >= as_f32((uint32_t)v141)) {
                        v143 = v142 - v140;
                        if (v143 != 0.0f) {
                            v23 = insert128(v141, as_u32((as_f32((uint32_t)v141) - v140) / v143), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0x75a56aad;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                v144 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v140 <= v139), (uint128_t)as_u32(v140), (uint128_t)as_u32(v140 + 1.0f))) + v139) * 0.5f;
                if (!(v139 >= v140)) {
                    v145 = a4;
                } else {
                    v145 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v146 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v140), 0, 32), a4, v145);
                v23 = insert128(v146, (uint32_t)-(int32_t)(as_f32((uint32_t)v146) < v144), 0, 32) & 0x3f800000;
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
                v147 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v147 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v147;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0x951aa8e2, local_98);
            v148 = a3->f0x4c_f32;
            v149 = a3->f0x48_f32;
            if (!(v149 > v148)) {
                v150 = a4;
                v151 = v148;
            } else {
                v151 = v148 + 1.0f;
                if (!(v148 > as_f32((uint32_t)a4))) {
                    v150 = a4;
                } else {
                    v150 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v150) >= v149) {
                if (v151 >= as_f32((uint32_t)v150)) {
                    v152 = v151 - v149;
                    if (v152 != 0.0f) {
                        v23 = insert128(v150, as_u32((as_f32((uint32_t)v150) - v149) / v152), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0x7e082fca;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            v153 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v149 <= v148), (uint128_t)as_u32(v149), (uint128_t)as_u32(v149 + 1.0f))) + v148) * 0.5f;
            if (!(v148 >= v149)) {
                v154 = a4;
            } else {
                v154 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v155 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v149), 0, 32), a4, v154);
            v23 = insert128(v155, (uint32_t)-(int32_t)(as_f32((uint32_t)v155) < v153), 0, 32) & 0x3f800000;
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
                    v156 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v156 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                *(uint32_u *)&local_98[12] = v156;
                *(uint32_u *)&local_98[16] = v2;
                *(ptr_u *)&local_98[24] = a3;
                sub_145028630(v12->f0x10_64, 0xa13cca5f, local_98);
                v157 = a3->f0x4c_f32;
                v158 = a3->f0x48_f32;
                if (!(v158 > v157)) {
                    v159 = a4;
                    v160 = v157;
                } else {
                    v160 = v157 + 1.0f;
                    if (!(v157 > as_f32((uint32_t)a4))) {
                        v159 = a4;
                    } else {
                        v159 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                    }
                }
                if (as_f32((uint32_t)v159) >= v158) {
                    if (v160 >= as_f32((uint32_t)v159)) {
                        v161 = v160 - v158;
                        if (v161 != 0.0f) {
                            v23 = insert128(v159, as_u32((as_f32((uint32_t)v159) - v158) / v161), 0, 32);
                            v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                            v25 = 0xec55cfe8;
                            sub_144f9e6d0(v24, v25, v23);
                            return;
                        }
                    }
                }
                v162 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v158 <= v157), (uint128_t)as_u32(v158), (uint128_t)as_u32(v158 + 1.0f))) + v157) * 0.5f;
                if (!(v157 >= v158)) {
                    v163 = a4;
                } else {
                    v163 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
                v164 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v158), 0, 32), a4, v163);
                v23 = insert128(v164, (uint32_t)-(int32_t)(as_f32((uint32_t)v164) < v162), 0, 32) & 0x3f800000;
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
                v165 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v165 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v165;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0xab7c13b3, local_98);
            v166 = a3->f0x4c_f32;
            v167 = a3->f0x48_f32;
            if (!(v167 > v166)) {
                v168 = a4;
                v169 = v166;
            } else {
                v169 = v166 + 1.0f;
                if (!(v166 > as_f32((uint32_t)a4))) {
                    v168 = a4;
                } else {
                    v168 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v168) >= v167) {
                if (v169 >= as_f32((uint32_t)v168)) {
                    v170 = v169 - v167;
                    if (v170 != 0.0f) {
                        v23 = insert128(v168, as_u32((as_f32((uint32_t)v168) - v167) / v170), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0xadd561c0;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            v171 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v167 <= v166), (uint128_t)as_u32(v167), (uint128_t)as_u32(v167 + 1.0f))) + v166) * 0.5f;
            if (!(v166 >= v167)) {
                v172 = a4;
            } else {
                v172 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v173 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v167), 0, 32), a4, v172);
            v23 = insert128(v173, (uint32_t)-(int32_t)(as_f32((uint32_t)v173) < v171), 0, 32) & 0x3f800000;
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
            v174 = (struct s_144f21480_0 *)local_70;
            if ((uint8_t)sub_144f214a0(v174) == 0) {
                return;
            }
            if ((uint8_t)sub_144f21480(*(uint64_u *)local_98, 0) == 0) {
                return;
            }
            v44 = *(uint32_u *)(g_146675a18 + ((uint64_t)(uint8_t)sub_144f21480(v174, 0) << 2));
            v43 = (struct s_144ea4a00_0 *)v12->f0x10_64;
            sub_144ea49f0(v43, v44, 1);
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
                v175 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v175 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            *(uint32_u *)&local_98[12] = v175;
            *(uint32_u *)&local_98[16] = v2;
            *(ptr_u *)&local_98[24] = a3;
            sub_145028630(v12->f0x10_64, 0xb194edd6, local_98);
            v176 = a3->f0x4c_f32;
            v177 = a3->f0x48_f32;
            if (!(v177 > v176)) {
                v178 = a4;
                v179 = v176;
            } else {
                v179 = v176 + 1.0f;
                if (!(v176 > as_f32((uint32_t)a4))) {
                    v178 = a4;
                } else {
                    v178 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
                }
            }
            if (as_f32((uint32_t)v178) >= v177) {
                if (v179 >= as_f32((uint32_t)v178)) {
                    v180 = v179 - v177;
                    if (v180 != 0.0f) {
                        v23 = insert128(v178, as_u32((as_f32((uint32_t)v178) - v177) / v180), 0, 32);
                        v24 = (struct s_144ea4a00_0 *)v12->f0x10_64;
                        v25 = 0x429e680d;
                        sub_144f9e6d0(v24, v25, v23);
                        return;
                    }
                }
            }
            v181 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v177 <= v176), (uint128_t)as_u32(v177), (uint128_t)as_u32(v177 + 1.0f))) + v176) * 0.5f;
            if (!(v176 >= v177)) {
                v182 = a4;
            } else {
                v182 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
            v183 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v177), 0, 32), a4, v182);
            v23 = insert128(v183, (uint32_t)-(int32_t)(as_f32((uint32_t)v183) < v181), 0, 32) & 0x3f800000;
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
        v184 = (struct s_140092760_0 *)local_70;
        local_74 = 0;
        v185 = sub_140092760(v184, &local_74);
        v186 = local_74;
        if (((v186 != 0) & (uint8_t)v185) != 1) {
            return;
        }
        v16 = v186;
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
        v187 = (uint128_t)as_u32(v10) | u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v187 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    *(uint32_u *)&local_98[12] = v187;
    *(uint32_u *)&local_98[16] = v2;
    *(ptr_u *)&local_98[24] = a3;
    sub_145028630(v12->f0x10_64, (uint32_t)v1, local_98);
    v76 = *(ptr_u *)(a1->f0x20_64 + 1792);
    if (v76 == NULL) {
        return;
    }
    v86 = (struct s_144ea4a00_0 *)v12->f0x10_64;
    v87 = v13;
    sub_145028640(v86, v87, v76);
    return;
}
