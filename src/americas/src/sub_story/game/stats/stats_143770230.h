#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143770230_1 s_1400016d0_33
#define s_143770230_0 s_141495450_0
#define s_143770230_32 s_141495450_32
#define s_143770230_34 s_1400019e0_34
#define s_143770230_35 s_141314ed0_35
#define s_143770230_36 s_14053dc50_33
#define s_143770230_38 s_142969ba0_35

struct s_143770230_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3937];
    uint8_t f0xf71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143770230_33) == 3954, "");
struct s_143770230_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143770230_37) == 1096, "");

struct s_141495450_0;
struct s_1400016d0_33;

int32_t sub_143770230(struct s_143770230_0 *a1, struct s_143770230_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
