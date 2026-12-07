#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417883c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788480.h"
#include "americas/src/sub_story/game/peds/peds_142cb0890.h"
#include "americas/src/sub_story/game/task/ai_142ceffe0.h"

int32_t sub_145b66870(struct s_140872980_1 *a1, uint8_t a2, void *a3)
{
    struct s_145b66870_32 *v1;
    int32_t v2, v3;
    uint32_t v4;

    if (*(uint64_u *)&g_147c26c00 != 0) {
        if (*(uint64_u *)&g_147c26c30 != 0) {
            if (*(uint64_u *)&g_147c26c60 != 0) {
                if (*(uint64_u *)&g_147c26c90 != 0) {
                    if (*(uint64_u *)&g_147c26cc0 != 0) {
                        if (*(uint64_u *)&g_147c26cf0 != 0) {
                            if (*(uint64_u *)&g_147c26d20 != 0) {
                                if (*(uint64_u *)&g_147c26d50 != 0) {
                                    if (*(uint64_u *)&g_147c26d80 != 0) {
                                        if (*(uint64_u *)&g_147c26db0 != 0) {
                                            if (*(uint64_u *)&g_147c26de0 != 0) {
                                                if (*(uint64_u *)&g_147c26e10 != 0) {
                                                    if (*(uint64_u *)&g_147c26e40 != 0) {
                                                        if (*(uint64_u *)&g_147c26e70 != 0) {
                                                            if (*(uint64_u *)&g_147c26ea0 != 0) {
                                                                if (*(uint64_u *)&g_147c26ed0 != 0) {
                                                                    if (*(uint64_u *)&g_147c26f00 != 0) {
                                                                        if (*(uint64_u *)&g_147c26f30 != 0) {
                                                                            if (*(uint64_u *)&g_147c26f60 != 0) {
                                                                                if (*(uint64_u *)&g_147c26f90 != 0) {
                                                                                    if (*(uint64_u *)&g_147c26fc0 != 0) {
                                                                                        if (*(uint64_u *)&g_147c26ff0 != 0) {
                                                                                            if (*(uint64_u *)&g_147c27020 != 0) {
                                                                                                if (*(uint64_u *)&g_147c27050 != 0) {
                                                                                                    if (*(uint64_u *)&g_147c27080 != 0) {
                                                                                                        if (*(uint64_u *)&g_147c270b0 != 0) {
                                                                                                            if (*(uint64_u *)&g_147c270e0 != 0) {
                                                                                                                if (*(uint64_u *)&g_147c27110 != 0) {
                                                                                                                    if (*(uint64_u *)&g_147c27140 != 0) {
                                                                                                                        if (*(uint64_u *)&g_147c27170 != 0) {
                                                                                                                            if (*(uint64_u *)&g_147c271a0 != 0) {
                                                                                                                                if (*(uint64_u *)&g_147c271d0 != 0) {
                                                                                                                                    if (*(uint64_u *)&g_147c27200 != 0) {
                                                                                                                                        if (*(uint64_u *)&g_147c27230 != 0) {
                                                                                                                                            if (*(uint64_u *)&g_147c27260 != 0) {
                                                                                                                                                if (*(uint64_u *)&g_147c27290 != 0) {
                                                                                                                                                    if (*(uint64_u *)&g_147c272c0 != 0) {
                                                                                                                                                        if (*(uint64_u *)&g_147c272f0 != 0) {
                                                                                                                                                            if (*(uint64_u *)&g_147c27320 != 0) {
                                                                                                                                                                if (*(uint64_u *)&g_147c27350 != 0) {
                                                                                                                                                                    return 0xffffffff;
                                                                                                                                                                }
                                                                                                                                                                v1 = (struct s_145b66870_32 *)&g_147c27330;
                                                                                                                                                                v2 = 39;
                                                                                                                                                            } else {
                                                                                                                                                                v1 = (struct s_145b66870_32 *)&g_147c27300;
                                                                                                                                                                v2 = 38;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            v1 = (struct s_145b66870_32 *)&g_147c272d0;
                                                                                                                                                            v2 = 37;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        v1 = (struct s_145b66870_32 *)&g_147c272a0;
                                                                                                                                                        v2 = 36;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    v1 = (struct s_145b66870_32 *)&g_147c27270;
                                                                                                                                                    v2 = 35;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                v1 = (struct s_145b66870_32 *)&g_147c27240;
                                                                                                                                                v2 = 34;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            v1 = (struct s_145b66870_32 *)&g_147c27210;
                                                                                                                                            v2 = 33;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        v1 = (struct s_145b66870_32 *)&g_147c271e0;
                                                                                                                                        v2 = 32;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    v1 = (struct s_145b66870_32 *)&g_147c271b0;
                                                                                                                                    v2 = 31;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                v1 = (struct s_145b66870_32 *)&g_147c27180;
                                                                                                                                v2 = 30;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v1 = (struct s_145b66870_32 *)&g_147c27150;
                                                                                                                            v2 = 29;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v1 = (struct s_145b66870_32 *)&g_147c27120;
                                                                                                                        v2 = 28;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v1 = (struct s_145b66870_32 *)&g_147c270f0;
                                                                                                                    v2 = 27;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v1 = (struct s_145b66870_32 *)&g_147c270c0;
                                                                                                                v2 = 26;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v1 = (struct s_145b66870_32 *)&g_147c27090;
                                                                                                            v2 = 25;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v1 = (struct s_145b66870_32 *)&g_147c27060;
                                                                                                        v2 = 24;
                                                                                                    }
                                                                                                } else {
                                                                                                    v1 = (struct s_145b66870_32 *)&g_147c27030;
                                                                                                    v2 = 23;
                                                                                                }
                                                                                            } else {
                                                                                                v1 = (struct s_145b66870_32 *)&g_147c27000;
                                                                                                v2 = 22;
                                                                                            }
                                                                                        } else {
                                                                                            v1 = (struct s_145b66870_32 *)&g_147c26fd0;
                                                                                            v2 = 21;
                                                                                        }
                                                                                    } else {
                                                                                        v1 = (struct s_145b66870_32 *)&g_147c26fa0;
                                                                                        v2 = 20;
                                                                                    }
                                                                                } else {
                                                                                    v1 = (struct s_145b66870_32 *)&g_147c26f70;
                                                                                    v2 = 19;
                                                                                }
                                                                            } else {
                                                                                v1 = (struct s_145b66870_32 *)&g_147c26f40;
                                                                                v2 = 18;
                                                                            }
                                                                        } else {
                                                                            v1 = (struct s_145b66870_32 *)&g_147c26f10;
                                                                            v2 = 17;
                                                                        }
                                                                    } else {
                                                                        v1 = (struct s_145b66870_32 *)&g_147c26ee0;
                                                                        v2 = 16;
                                                                    }
                                                                } else {
                                                                    v1 = (struct s_145b66870_32 *)&g_147c26eb0;
                                                                    v2 = 15;
                                                                }
                                                            } else {
                                                                v1 = (struct s_145b66870_32 *)&g_147c26e80;
                                                                v2 = 14;
                                                            }
                                                        } else {
                                                            v1 = (struct s_145b66870_32 *)&g_147c26e50;
                                                            v2 = 13;
                                                        }
                                                    } else {
                                                        v1 = (struct s_145b66870_32 *)&g_147c26e20;
                                                        v2 = 12;
                                                    }
                                                } else {
                                                    v1 = (struct s_145b66870_32 *)&g_147c26df0;
                                                    v2 = 11;
                                                }
                                            } else {
                                                v1 = (struct s_145b66870_32 *)&g_147c26dc0;
                                                v2 = 10;
                                            }
                                        } else {
                                            v1 = (struct s_145b66870_32 *)&g_147c26d90;
                                            v2 = 9;
                                        }
                                    } else {
                                        v1 = (struct s_145b66870_32 *)&g_147c26d60;
                                        v2 = 8;
                                    }
                                } else {
                                    v1 = (struct s_145b66870_32 *)&g_147c26d30;
                                    v2 = 7;
                                }
                            } else {
                                v1 = (struct s_145b66870_32 *)&g_147c26d00;
                                v2 = 6;
                            }
                        } else {
                            v1 = (struct s_145b66870_32 *)&g_147c26cd0;
                            v2 = 5;
                        }
                    } else {
                        v1 = (struct s_145b66870_32 *)&g_147c26ca0;
                        v2 = 4;
                    }
                } else {
                    v1 = (struct s_145b66870_32 *)&g_147c26c70;
                    v2 = 3;
                }
            } else {
                v1 = (struct s_145b66870_32 *)&g_147c26c40;
                v2 = 2;
            }
        } else {
            v1 = (struct s_145b66870_32 *)&g_147c26c10;
            v2 = 1;
        }
    } else {
        v1 = (struct s_145b66870_32 *)&g_147c26be0;
        v2 = 0;
    }
    sub_140872980((void *)v1 + 32, a1);
    v3 = *(uint32_u *)&g_1469ece7c;
    v1->f0x2c_8 = (v1->f0x2c_8 & 0xfe) | a2;
    v4 = *(uint32_u *)a3;
    *(uint32_u *)&g_1469ece7c = v3 <= v2 ? v2 : v3;
    v1->f0x28_32 = v4;
    ((void (*)(FD_ANYARGS))sub_140ddc770)(__noarg);
    return (uint32_t)v2 | 0x80000000;
}
