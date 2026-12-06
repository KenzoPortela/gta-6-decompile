#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409d8df0_0 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[1194];
    uint16_t f0x4bc_16;
    uint8_t _pad_0x4be[176];
    uint8_t f0x56e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8df0_0) == 1391, "");
struct s_1409d8df0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8df0_32) == 1096, "");
struct s_1409d8df0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8df0_33) == 152, "");

struct s_1409d8df0_0;

int32_t sub_1409d8df0(struct s_1409d8df0_0 *a1);

#ifdef __cplusplus
}
#endif
