#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457ddbe0_0 s_141921680_0
#define s_141921680_1 s_140006d10_37
#define s_141921680_0 s_1400f9050_37

struct s_1457ddc20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ddc20_0) == 72, "");
struct s_1457ddc20_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ddc20_1) == 88, "");

struct s_140006d10_37;
struct s_1400f9050_37;
struct s_1457ddc20_0;
struct s_1457ddc20_1;

void sub_1457ddbe0(struct s_1457ddbe0_0 *a1, struct s_141921680_1 *a2);
void sub_1457ddc20(struct s_1457ddc20_0 *a1, struct s_1457ddc20_1 *a2);

#ifdef __cplusplus
}
#endif
