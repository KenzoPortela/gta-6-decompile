#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f7e60_0 s_140007b80_0
#define s_1444f7e60_32 s_140040120_33
#define s_1444f7e60_33 s_140057970_32

struct s_1444f7e60_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[6];
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f7e60_1) == 67, "");

struct s_140007b80_0;
struct s_1444f7e60_1;

int32_t sub_1444f7e60(struct s_1444f7e60_0 *a1, struct s_1444f7e60_1 *a2);

#ifdef __cplusplus
}
#endif
