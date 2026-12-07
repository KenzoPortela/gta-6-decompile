#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145da9b70_1 s_1400016d0_33
#define s_145da9b70_33 s_1400019e0_34

struct s_145da9b70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145da9b70_0) == 38, "");
struct s_145da9b70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145da9b70_32) == 38, "");

struct s_145da9b70_0;
struct s_1400016d0_33;

void sub_145da9b70(struct s_145da9b70_0 *a1, struct s_145da9b70_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
