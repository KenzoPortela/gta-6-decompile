#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440e4110_1 s_1400016d0_33
#define s_1440e4190_0 s_14158c260_34
#define s_1440e3e80_0 s_141be08c0_32
#define s_1440e3e80_33 s_1400262f0_0
#define s_1440e3e80_35 s_14035e180_0
#define s_1440e3e80_36 s_14035e180_0
#define s_1440e3e80_37 s_1419ec440_0
#define s_1440e3e80_38 s_140006c10_32
#define s_1440e4110_33 s_140096f50_44

struct s_1440e3e80_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e3e80_1) == 152, "");
struct s_1440e3e80_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e3e80_32) == 138, "");
struct s_1440e3e80_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e3e80_34) == 40, "");
struct s_1440e4110_34 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[53];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e4110_34) == 254, "");
#define s_1440e4110_32 class_1463e5de0

struct s_141be08c0_32;
struct s_1440e3e80_1;
struct s_1400016d0_33;
struct s_14158c260_34;

int8_t sub_1440e3e60(uint128_t a1);
void *sub_1440e3e80(struct s_1440e3e80_0 *a1, struct s_1440e3e80_1 *a2, void *a3, void *a4);
int8_t sub_1440e4110(uint32_t a1, struct s_1440e4110_1 *a2, uint32_t a3);
void sub_1440e4190(struct s_1440e4190_0 *a1, struct s_1440e3e80_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
