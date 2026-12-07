#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443aa930_1 s_14007b4d0_1
#define s_1443aa990_0 s_140253d00_0
#define s_1443aa6a0_32 s_140025f40_2
#define s_1443aa730_32 s_14257f7f0_0
#define s_1443aa730_33 s_14257f7f0_0
#define s_1443aa730_34 s_14257f7f0_0
#define s_1443aa730_35 s_14257f7f0_0
#define s_1443aa730_36 s_14257f7f0_0
#define s_1443aa730_37 s_14257f7f0_0
#define s_1443aa730_38 s_14257f7f0_0
#define s_1443aa730_39 s_14257f7f0_0

struct s_1443aa6a0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[140];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[215];
    uint8_t f0x1a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443aa6a0_0) == 424, "");
struct s_1443aa930_0 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[231];
    uint8_t f0x1a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443aa930_0) == 424, "");
struct s_1443aa9f0_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[22];
    uint8_t f0x116_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443aa9f0_32) == 279, "");
struct s_1443aaa40_0 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[18];
    uint16_t f0x102_16;
    uint16_t f0x104_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443aaa40_0) == 262, "");

struct s_1443aa6a0_0;
struct s_1443aa930_0;
struct s_14007b4d0_1;
struct s_140253d00_0;
struct s_1443aaa40_0;

void sub_1443aa6a0(struct s_1443aa6a0_0 *a1, float a2, uint16_t a3, uint16_t a4);
void sub_1443aa730(uint32_t a1, void *a2, uint16_t a3, uint128_t a4);
void sub_1443aa930(struct s_1443aa930_0 *a1, struct s_1443aa930_1 *a2);
void sub_1443aa990(struct s_1443aa990_0 *a1, uint32_t a2);
void sub_1443aa9f0(uint32_t a1, void *a2, uint8_t a3, uint128_t a4, uint32_t a5);
void sub_1443aaa40(struct s_1443aaa40_0 *a1, float a2, uint16_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
