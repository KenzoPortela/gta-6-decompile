#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053eac0_0 s_14053e8f0_0
#define s_14053eac0_32 s_14053e8f0_32
#define s_14053eac0_33 s_1400778c0_32
#define s_14053eac0_34 s_140003c30_33
#define s_14053eac0_35 s_1401b0df0_42
#define s_14053eac0_36 s_1402e5390_44

struct s_14053eac0_37 {
    uint8_t _pad_0x0[1176];
    uint8_t f0x498_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053eac0_37) == 1177, "");

struct s_14053e8f0_0;

int32_t sub_14053eac0(struct s_14053eac0_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
