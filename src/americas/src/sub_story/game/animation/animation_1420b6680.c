#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b6680.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1420b6680(void)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint32_t v50;
    struct s_1420b6680_32 *v51;

    sub_140004b40(&g_149a61fa0);
    v1 = *(uint8_t *)&g_149a613d8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        v3 = *(uint8_t *)&g_149a61418;
        v2 = v3;
        if ((v3 & 1) != 0) {
            v4 = *(uint8_t *)&g_149a61458;
            v2 = v4;
            if ((v4 & 1) != 0) {
                v5 = *(uint8_t *)&g_149a61498;
                v2 = v5;
                if ((v5 & 1) != 0) {
                    v6 = *(uint8_t *)&g_149a614d8;
                    v2 = v6;
                    if ((v6 & 1) != 0) {
                        v7 = *(uint8_t *)&g_149a61518;
                        v2 = v7;
                        if ((v7 & 1) != 0) {
                            v8 = *(uint8_t *)&g_149a61558;
                            v2 = v8;
                            if ((v8 & 1) != 0) {
                                v9 = *(uint8_t *)&g_149a61598;
                                v2 = v9;
                                if ((v9 & 1) != 0) {
                                    v10 = *(uint8_t *)&g_149a615d8;
                                    v2 = v10;
                                    if ((v10 & 1) != 0) {
                                        v11 = *(uint8_t *)&g_149a61618;
                                        v2 = v11;
                                        if ((v11 & 1) != 0) {
                                            v12 = *(uint8_t *)&g_149a61658;
                                            v2 = v12;
                                            if ((v12 & 1) != 0) {
                                                v13 = *(uint8_t *)&g_149a61698;
                                                v2 = v13;
                                                if ((v13 & 1) != 0) {
                                                    v14 = *(uint8_t *)&g_149a616d8;
                                                    v2 = v14;
                                                    if ((v14 & 1) != 0) {
                                                        v15 = *(uint8_t *)&g_149a61718;
                                                        v2 = v15;
                                                        if ((v15 & 1) != 0) {
                                                            v16 = *(uint8_t *)&g_149a61758;
                                                            v2 = v16;
                                                            if ((v16 & 1) != 0) {
                                                                v17 = *(uint8_t *)&g_149a61798;
                                                                v2 = v17;
                                                                if ((v17 & 1) != 0) {
                                                                    v18 = *(uint8_t *)&g_149a617d8;
                                                                    v2 = v18;
                                                                    if ((v18 & 1) != 0) {
                                                                        v19 = *(uint8_t *)&g_149a61818;
                                                                        v2 = v19;
                                                                        if ((v19 & 1) != 0) {
                                                                            v20 = *(uint8_t *)&g_149a61858;
                                                                            v2 = v20;
                                                                            if ((v20 & 1) != 0) {
                                                                                v21 = *(uint8_t *)&g_149a61898;
                                                                                v2 = v21;
                                                                                if ((v21 & 1) != 0) {
                                                                                    v22 = *(uint8_t *)&g_149a618d8;
                                                                                    v2 = v22;
                                                                                    if ((v22 & 1) != 0) {
                                                                                        v23 = *(uint8_t *)&g_149a61918;
                                                                                        v2 = v23;
                                                                                        if ((v23 & 1) != 0) {
                                                                                            v24 = *(uint8_t *)&g_149a61958;
                                                                                            v2 = v24;
                                                                                            if ((v24 & 1) != 0) {
                                                                                                v25 = *(uint8_t *)&g_149a61998;
                                                                                                v2 = v25;
                                                                                                if ((v25 & 1) != 0) {
                                                                                                    v26 = *(uint8_t *)&g_149a619d8;
                                                                                                    v2 = v26;
                                                                                                    if ((v26 & 1) != 0) {
                                                                                                        v27 = *(uint8_t *)&g_149a61a18;
                                                                                                        v2 = v27;
                                                                                                        if ((v27 & 1) != 0) {
                                                                                                            v28 = *(uint8_t *)&g_149a61a58;
                                                                                                            v2 = v28;
                                                                                                            if ((v28 & 1) != 0) {
                                                                                                                v29 = *(uint8_t *)&g_149a61a98;
                                                                                                                v2 = v29;
                                                                                                                if ((v29 & 1) != 0) {
                                                                                                                    v30 = *(uint8_t *)&g_149a61ad8;
                                                                                                                    v2 = v30;
                                                                                                                    if ((v30 & 1) != 0) {
                                                                                                                        v31 = *(uint8_t *)&g_149a61b18;
                                                                                                                        v2 = v31;
                                                                                                                        if ((v31 & 1) != 0) {
                                                                                                                            v32 = *(uint8_t *)&g_149a61b58;
                                                                                                                            v2 = v32;
                                                                                                                            if ((v32 & 1) != 0) {
                                                                                                                                v33 = *(uint8_t *)&g_149a61b98;
                                                                                                                                v2 = v33;
                                                                                                                                if ((v33 & 1) != 0) {
                                                                                                                                    v34 = *(uint8_t *)&g_149a61bd8;
                                                                                                                                    v2 = v34;
                                                                                                                                    if ((v34 & 1) != 0) {
                                                                                                                                        v35 = *(uint8_t *)&g_149a61c18;
                                                                                                                                        v2 = v35;
                                                                                                                                        if ((v35 & 1) != 0) {
                                                                                                                                            v36 = *(uint8_t *)&g_149a61c58;
                                                                                                                                            v2 = v36;
                                                                                                                                            if ((v36 & 1) != 0) {
                                                                                                                                                v37 = *(uint8_t *)&g_149a61c98;
                                                                                                                                                v2 = v37;
                                                                                                                                                if ((v37 & 1) != 0) {
                                                                                                                                                    v38 = *(uint8_t *)&g_149a61cd8;
                                                                                                                                                    v2 = v38;
                                                                                                                                                    if ((v38 & 1) != 0) {
                                                                                                                                                        v39 = *(uint8_t *)&g_149a61d18;
                                                                                                                                                        v2 = v39;
                                                                                                                                                        if ((v39 & 1) != 0) {
                                                                                                                                                            v40 = *(uint8_t *)&g_149a61d58;
                                                                                                                                                            v2 = v40;
                                                                                                                                                            if ((v40 & 1) != 0) {
                                                                                                                                                                v41 = *(uint8_t *)&g_149a61d98;
                                                                                                                                                                v2 = v41;
                                                                                                                                                                if ((v41 & 1) != 0) {
                                                                                                                                                                    v42 = *(uint8_t *)&g_149a61dd8;
                                                                                                                                                                    v2 = v42;
                                                                                                                                                                    if ((v42 & 1) != 0) {
                                                                                                                                                                        v43 = *(uint8_t *)&g_149a61e18;
                                                                                                                                                                        v2 = v43;
                                                                                                                                                                        if ((v43 & 1) != 0) {
                                                                                                                                                                            v44 = *(uint8_t *)&g_149a61e58;
                                                                                                                                                                            v2 = v44;
                                                                                                                                                                            if ((v44 & 1) != 0) {
                                                                                                                                                                                v45 = *(uint8_t *)&g_149a61e98;
                                                                                                                                                                                v2 = v45;
                                                                                                                                                                                if ((v45 & 1) != 0) {
                                                                                                                                                                                    v46 = *(uint8_t *)&g_149a61ed8;
                                                                                                                                                                                    v2 = v46;
                                                                                                                                                                                    if ((v46 & 1) != 0) {
                                                                                                                                                                                        v47 = *(uint8_t *)&g_149a61f18;
                                                                                                                                                                                        v2 = v47;
                                                                                                                                                                                        if ((v47 & 1) != 0) {
                                                                                                                                                                                            v48 = *(uint8_t *)&g_149a61f58;
                                                                                                                                                                                            v2 = v48;
                                                                                                                                                                                            if ((v48 & 1) != 0) {
                                                                                                                                                                                                v49 = *(uint8_t *)&g_149a61f98;
                                                                                                                                                                                                v2 = v49;
                                                                                                                                                                                                if ((v49 & 1) != 0) {
                                                                                                                                                                                                    v50 = 0xffffffff;
                                                                                                                                                                                                    sub_144d9dab0(&g_149a61fa0);
                                                                                                                                                                                                    return v50;
                                                                                                                                                                                                }
                                                                                                                                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61f60;
                                                                                                                                                                                                v50 = 47;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61f20;
                                                                                                                                                                                                v50 = 46;
                                                                                                                                                                                            }
                                                                                                                                                                                        } else {
                                                                                                                                                                                            v51 = (struct s_1420b6680_32 *)&g_149a61ee0;
                                                                                                                                                                                            v50 = 45;
                                                                                                                                                                                        }
                                                                                                                                                                                    } else {
                                                                                                                                                                                        v51 = (struct s_1420b6680_32 *)&g_149a61ea0;
                                                                                                                                                                                        v50 = 44;
                                                                                                                                                                                    }
                                                                                                                                                                                } else {
                                                                                                                                                                                    v51 = (struct s_1420b6680_32 *)&g_149a61e60;
                                                                                                                                                                                    v50 = 43;
                                                                                                                                                                                }
                                                                                                                                                                            } else {
                                                                                                                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61e20;
                                                                                                                                                                                v50 = 42;
                                                                                                                                                                            }
                                                                                                                                                                        } else {
                                                                                                                                                                            v51 = (struct s_1420b6680_32 *)&g_149a61de0;
                                                                                                                                                                            v50 = 41;
                                                                                                                                                                        }
                                                                                                                                                                    } else {
                                                                                                                                                                        v51 = (struct s_1420b6680_32 *)&g_149a61da0;
                                                                                                                                                                        v50 = 40;
                                                                                                                                                                    }
                                                                                                                                                                } else {
                                                                                                                                                                    v51 = (struct s_1420b6680_32 *)&g_149a61d60;
                                                                                                                                                                    v50 = 39;
                                                                                                                                                                }
                                                                                                                                                            } else {
                                                                                                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61d20;
                                                                                                                                                                v50 = 38;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            v51 = (struct s_1420b6680_32 *)&g_149a61ce0;
                                                                                                                                                            v50 = 37;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        v51 = (struct s_1420b6680_32 *)&g_149a61ca0;
                                                                                                                                                        v50 = 36;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    v51 = (struct s_1420b6680_32 *)&g_149a61c60;
                                                                                                                                                    v50 = 35;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61c20;
                                                                                                                                                v50 = 34;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            v51 = (struct s_1420b6680_32 *)&g_149a61be0;
                                                                                                                                            v50 = 33;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        v51 = (struct s_1420b6680_32 *)&g_149a61ba0;
                                                                                                                                        v50 = 32;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    v51 = (struct s_1420b6680_32 *)&g_149a61b60;
                                                                                                                                    v50 = 31;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61b20;
                                                                                                                                v50 = 30;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v51 = (struct s_1420b6680_32 *)&g_149a61ae0;
                                                                                                                            v50 = 29;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v51 = (struct s_1420b6680_32 *)&g_149a61aa0;
                                                                                                                        v50 = 28;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v51 = (struct s_1420b6680_32 *)&g_149a61a60;
                                                                                                                    v50 = 27;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61a20;
                                                                                                                v50 = 26;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v51 = (struct s_1420b6680_32 *)&g_149a619e0;
                                                                                                            v50 = 25;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v51 = (struct s_1420b6680_32 *)&g_149a619a0;
                                                                                                        v50 = 24;
                                                                                                    }
                                                                                                } else {
                                                                                                    v51 = (struct s_1420b6680_32 *)&g_149a61960;
                                                                                                    v50 = 23;
                                                                                                }
                                                                                            } else {
                                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61920;
                                                                                                v50 = 22;
                                                                                            }
                                                                                        } else {
                                                                                            v51 = (struct s_1420b6680_32 *)&g_149a618e0;
                                                                                            v50 = 21;
                                                                                        }
                                                                                    } else {
                                                                                        v51 = (struct s_1420b6680_32 *)&g_149a618a0;
                                                                                        v50 = 20;
                                                                                    }
                                                                                } else {
                                                                                    v51 = (struct s_1420b6680_32 *)&g_149a61860;
                                                                                    v50 = 19;
                                                                                }
                                                                            } else {
                                                                                v51 = (struct s_1420b6680_32 *)&g_149a61820;
                                                                                v50 = 18;
                                                                            }
                                                                        } else {
                                                                            v51 = (struct s_1420b6680_32 *)&g_149a617e0;
                                                                            v50 = 17;
                                                                        }
                                                                    } else {
                                                                        v51 = (struct s_1420b6680_32 *)&g_149a617a0;
                                                                        v50 = 16;
                                                                    }
                                                                } else {
                                                                    v51 = (struct s_1420b6680_32 *)&g_149a61760;
                                                                    v50 = 15;
                                                                }
                                                            } else {
                                                                v51 = (struct s_1420b6680_32 *)&g_149a61720;
                                                                v50 = 14;
                                                            }
                                                        } else {
                                                            v51 = (struct s_1420b6680_32 *)&g_149a616e0;
                                                            v50 = 13;
                                                        }
                                                    } else {
                                                        v51 = (struct s_1420b6680_32 *)&g_149a616a0;
                                                        v50 = 12;
                                                    }
                                                } else {
                                                    v51 = (struct s_1420b6680_32 *)&g_149a61660;
                                                    v50 = 11;
                                                }
                                            } else {
                                                v51 = (struct s_1420b6680_32 *)&g_149a61620;
                                                v50 = 10;
                                            }
                                        } else {
                                            v51 = (struct s_1420b6680_32 *)&g_149a615e0;
                                            v50 = 9;
                                        }
                                    } else {
                                        v51 = (struct s_1420b6680_32 *)&g_149a615a0;
                                        v50 = 8;
                                    }
                                } else {
                                    v51 = (struct s_1420b6680_32 *)&g_149a61560;
                                    v50 = 7;
                                }
                            } else {
                                v51 = (struct s_1420b6680_32 *)&g_149a61520;
                                v50 = 6;
                            }
                        } else {
                            v51 = (struct s_1420b6680_32 *)&g_149a614e0;
                            v50 = 5;
                        }
                    } else {
                        v51 = (struct s_1420b6680_32 *)&g_149a614a0;
                        v50 = 4;
                    }
                } else {
                    v51 = (struct s_1420b6680_32 *)&g_149a61460;
                    v50 = 3;
                }
            } else {
                v51 = (struct s_1420b6680_32 *)&g_149a61420;
                v50 = 2;
            }
        } else {
            v51 = (struct s_1420b6680_32 *)&g_149a613e0;
            v50 = 1;
        }
    } else {
        v51 = (struct s_1420b6680_32 *)&g_149a613a0;
        v50 = 0;
    }
    v51->f0x38_8 = v2 | 1;
    v51->f0x0_64 = 0;
    sub_144d9dab0(&g_149a61fa0);
    return v50;
}
