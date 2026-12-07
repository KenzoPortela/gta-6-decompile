#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e55f0_0 s_1400552e0_1
#define s_1450e56b0_0 s_1400552e0_1
#define s_1450e57d0_0 s_1400552e0_1
#define s_1450e5900_0 s_1400552e0_1
#define s_1450e56b0_32 s_1401cb250_33
#define s_1450e56b0_33 s_14032a8a0_32
#define s_1450e56b0_34 s_14032a8a0_32
#define s_1450e5730_32 s_140001550_32
#define s_1450e5730_33 s_140003a10_33
#define s_1450e5730_34 s_140003fc0_33
#define s_1450e58b0_0 s_1400601e0_33

struct s_1450e5730_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
    uint32_t f0x2e_32;
    uint8_t _pad_0x32[30];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e5730_0) == 85, "");

struct s_1400552e0_1;
struct s_1400552e0_1;
struct s_1450e5730_0;
struct s_1400552e0_1;
struct s_1400601e0_33;
struct s_1400552e0_1;

void sub_1450e55f0(struct s_1450e55f0_0 *a1);
void sub_1450e56a0(void *a1);
void sub_1450e56b0(struct s_1450e56b0_0 *a1);
struct s_1450e5730_0 *sub_1450e5730(struct s_1450e5730_0 *a1);
int32_t sub_1450e57d0(struct s_1450e57d0_0 *a1, uint128_t a2);
int32_t sub_1450e58b0(struct s_1450e58b0_0 *a1, uint64_t a2);
void sub_1450e5900(struct s_1450e5900_0 *a1);

#ifdef __cplusplus
}
#endif
