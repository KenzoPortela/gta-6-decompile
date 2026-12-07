#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405da570_35 s_140049890_34
#define s_1405da570_36 s_140040480_32

struct s_1405da570_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da570_0) == 24, "");
struct s_1405da570_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da570_32) == 204, "");
struct s_1405da570_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da570_33) == 104, "");
struct s_1405da570_34 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[299];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[214];
    uint16_t f0x22e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da570_34) == 560, "");

struct s_1405da570_0;

void sub_1405da570(struct s_1405da570_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
