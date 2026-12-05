#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409fdd00_0 s_1400016d0_33

struct s_1409fdd00_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fdd00_32) == 40, "");
struct s_1409fdd00_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[56];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fdd00_33) == 172, "");
struct s_1409fdd00_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fdd00_34) == 69, "");

struct s_1400016d0_33;

int32_t sub_1409fdd00(struct s_1409fdd00_0 *a1);
int32_t sub_1409fddb0(uint64_t a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
