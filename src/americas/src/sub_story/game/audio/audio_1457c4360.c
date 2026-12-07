#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c4360.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

uint64_t sub_1457c4360(void *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    struct s_1457c4360_16 *v3;
    v256_t v4, v5;

    if (__builtin_expect(!!((*(uint8_t *)&g_14a9af18e | *(uint8_t *)&g_14a9af18c) != 0), 0)) {
        if (__builtin_expect(!!((*(uint8_t *)&g_14a9af22e | *(uint8_t *)&g_14a9af22c) != 0), 0)) {
            if (__builtin_expect(!!((*(uint8_t *)&g_14a9af2ce | *(uint8_t *)&g_14a9af2cc) != 0), 0)) {
                if (__builtin_expect(!!((*(uint8_t *)&g_14a9af36e | *(uint8_t *)&g_14a9af36c) != 0), 0)) {
                    if (__builtin_expect(!!((*(uint8_t *)&g_14a9af40e | *(uint8_t *)&g_14a9af40c) != 0), 0)) {
                        if (__builtin_expect(!!((*(uint8_t *)&g_14a9af4ae | *(uint8_t *)&g_14a9af4ac) != 0), 0)) {
                            if (__builtin_expect(!!((*(uint8_t *)&g_14a9af54e | *(uint8_t *)&g_14a9af54c) != 0), 0)) {
                                if (__builtin_expect(!!((*(uint8_t *)&g_14a9af5ee | *(uint8_t *)&g_14a9af5ec) != 0), 0)) {
                                    if (__builtin_expect(!!((*(uint8_t *)&g_14a9af68e | *(uint8_t *)&g_14a9af68c) != 0), 0)) {
                                        if (__builtin_expect(!!((*(uint8_t *)&g_14a9af72e | *(uint8_t *)&g_14a9af72c) != 0), 0)) {
                                            if (__builtin_expect(!!((*(uint8_t *)&g_14a9af7ce | *(uint8_t *)&g_14a9af7cc) != 0), 0)) {
                                                if (__builtin_expect(!!((*(uint8_t *)&g_14a9af86e | *(uint8_t *)&g_14a9af86c) != 0), 0)) {
                                                    if (__builtin_expect(!!((*(uint8_t *)&g_14a9af90e | *(uint8_t *)&g_14a9af90c) != 0), 0)) {
                                                        if (__builtin_expect(!!((*(uint8_t *)&g_14a9af9ae | *(uint8_t *)&g_14a9af9ac) != 0), 0)) {
                                                            if (__builtin_expect(!!((*(uint8_t *)&g_14a9afa4e | *(uint8_t *)&g_14a9afa4c) != 0), 0)) {
                                                                if (__builtin_expect(!!((*(uint8_t *)&g_14a9afaee | *(uint8_t *)&g_14a9afaec) != 0), 0)) {
                                                                    if (__builtin_expect(!!((*(uint8_t *)&g_14a9afb8e | *(uint8_t *)&g_14a9afb8c) != 0), 0)) {
                                                                        if (__builtin_expect(!!((*(uint8_t *)&g_14a9afc2e | *(uint8_t *)&g_14a9afc2c) != 0), 0)) {
                                                                            if (__builtin_expect(!!((*(uint8_t *)&g_14a9afcce | *(uint8_t *)&g_14a9afccc) != 0), 0)) {
                                                                                if (__builtin_expect(!!((*(uint8_t *)&g_14a9afd6e | *(uint8_t *)&g_14a9afd6c) != 0), 0)) {
                                                                                    if (__builtin_expect(!!((*(uint8_t *)&g_14a9afe0e | *(uint8_t *)&g_14a9afe0c) != 0), 0)) {
                                                                                        if (__builtin_expect(!!((*(uint8_t *)&g_14a9afeae | *(uint8_t *)&g_14a9afeac) != 0), 0)) {
                                                                                            if (__builtin_expect(!!((*(uint8_t *)&g_14a9aff4e | *(uint8_t *)&g_14a9aff4c) != 0), 0)) {
                                                                                                if (__builtin_expect(!!((*(uint8_t *)&g_14a9affee | *(uint8_t *)&g_14a9affec) != 0), 0)) {
                                                                                                    if (__builtin_expect(!!((*(uint8_t *)&g_14a9b008e | *(uint8_t *)&g_14a9b008c) != 0), 0)) {
                                                                                                        if (__builtin_expect(!!((*(uint8_t *)&g_14a9b012e | *(uint8_t *)&g_14a9b012c) != 0), 0)) {
                                                                                                            if (__builtin_expect(!!((*(uint8_t *)&g_14a9b01ce | *(uint8_t *)&g_14a9b01cc) != 0), 0)) {
                                                                                                                if (__builtin_expect(!!((*(uint8_t *)&g_14a9b026e | *(uint8_t *)&g_14a9b026c) != 0), 0)) {
                                                                                                                    if (__builtin_expect(!!((*(uint8_t *)&g_14a9b030e | *(uint8_t *)&g_14a9b030c) != 0), 0)) {
                                                                                                                        if (__builtin_expect(!!((*(uint8_t *)&g_14a9b03ae | *(uint8_t *)&g_14a9b03ac) != 0), 0)) {
                                                                                                                            if (__builtin_expect(!!((*(uint8_t *)&g_14a9b044e | *(uint8_t *)&g_14a9b044c) != 0), 0)) {
                                                                                                                                v1 = *(uint8_t *)&g_14a9b04ee | *(uint8_t *)&g_14a9b04ec;
                                                                                                                                v2 = (rax & 0xffffffffffffff00) | v1;
                                                                                                                                if (__builtin_expect(!!(v1 != 0), 0)) {
                                                                                                                                    return v2;
                                                                                                                                }
                                                                                                                                v3 = (struct s_1457c4360_16 *)&g_14a9b0450;
                                                                                                                            } else {
                                                                                                                                v3 = (struct s_1457c4360_16 *)&g_14a9b03b0;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v3 = (struct s_1457c4360_16 *)&g_14a9b0310;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v3 = (struct s_1457c4360_16 *)&g_14a9b0270;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v3 = (struct s_1457c4360_16 *)&g_14a9b01d0;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v3 = (struct s_1457c4360_16 *)&g_14a9b0130;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v3 = (struct s_1457c4360_16 *)&g_14a9b0090;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v3 = (struct s_1457c4360_16 *)&g_14a9afff0;
                                                                                                    }
                                                                                                } else {
                                                                                                    v3 = (struct s_1457c4360_16 *)&g_14a9aff50;
                                                                                                }
                                                                                            } else {
                                                                                                v3 = (struct s_1457c4360_16 *)&g_14a9afeb0;
                                                                                            }
                                                                                        } else {
                                                                                            v3 = (struct s_1457c4360_16 *)&g_14a9afe10;
                                                                                        }
                                                                                    } else {
                                                                                        v3 = (struct s_1457c4360_16 *)&g_14a9afd70;
                                                                                    }
                                                                                } else {
                                                                                    v3 = (struct s_1457c4360_16 *)&g_14a9afcd0;
                                                                                }
                                                                            } else {
                                                                                v3 = (struct s_1457c4360_16 *)&g_14a9afc30;
                                                                            }
                                                                        } else {
                                                                            v3 = (struct s_1457c4360_16 *)&g_14a9afb90;
                                                                        }
                                                                    } else {
                                                                        v3 = (struct s_1457c4360_16 *)&g_14a9afaf0;
                                                                    }
                                                                } else {
                                                                    v3 = (struct s_1457c4360_16 *)&g_14a9afa50;
                                                                }
                                                            } else {
                                                                v3 = (struct s_1457c4360_16 *)&g_14a9af9b0;
                                                            }
                                                        } else {
                                                            v3 = (struct s_1457c4360_16 *)&g_14a9af910;
                                                        }
                                                    } else {
                                                        v3 = (struct s_1457c4360_16 *)&g_14a9af870;
                                                    }
                                                } else {
                                                    v3 = (struct s_1457c4360_16 *)&g_14a9af7d0;
                                                }
                                            } else {
                                                v3 = (struct s_1457c4360_16 *)&g_14a9af730;
                                            }
                                        } else {
                                            v3 = (struct s_1457c4360_16 *)&g_14a9af690;
                                        }
                                    } else {
                                        v3 = (struct s_1457c4360_16 *)&g_14a9af5f0;
                                    }
                                } else {
                                    v3 = (struct s_1457c4360_16 *)&g_14a9af550;
                                }
                            } else {
                                v3 = (struct s_1457c4360_16 *)&g_14a9af4b0;
                            }
                        } else {
                            v3 = (struct s_1457c4360_16 *)&g_14a9af410;
                        }
                    } else {
                        v3 = (struct s_1457c4360_16 *)&g_14a9af370;
                    }
                } else {
                    v3 = (struct s_1457c4360_16 *)&g_14a9af2d0;
                }
            } else {
                v3 = (struct s_1457c4360_16 *)&g_14a9af230;
            }
        } else {
            v3 = (struct s_1457c4360_16 *)&g_14a9af190;
        }
    } else {
        v3 = (struct s_1457c4360_16 *)&g_14a9af0f0;
    }
    v3->f0x98_64 = 0x100000000;
    v4 = *(v256_u *)(a1 + 32);
    v5 = *(v256_u *)(a1 + 64);
    *(v256_u *)v3 = *(v256_u *)a1;
    *(v256_u *)((void *)v3 + 32) = v4;
    *(v256_u *)((void *)v3 + 64) = v5;
    return (uint64_t)v3;
}
