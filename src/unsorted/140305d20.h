#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140305d20_32 s_1400016d0_33
#define s_140305d20_0 s_140030170_0
#define s_140305d20_35 s_140003340_36
#define s_140305d20_39 s_14006a130_0
#define s_140305d20_40 s_140082520_32
#define s_140305d20_41 s_140002320_36

struct s_140305d20_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305d20_33) == 99, "");
struct s_140305d20_34 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4892];
    union { uint32_t f0x1490_32; float f0x1490_f32; };
    uint8_t _pad_0x1494[8];
    uint32_t f0x149c_32;
    uint8_t _pad_0x14a0[378];
    uint8_t f0x161a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305d20_34) == 5659, "");
struct s_140305d20_36 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305d20_36) == 1648, "");
struct s_140305d20_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305d20_37) == 40, "");
struct s_140305d20_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305d20_38) == 108, "");
struct s_140305d20_42 {
    uint8_t _pad_0x0[3496];
    union { uint32_t f0xda8_32; float f0xda8_f32; };
    uint32_t f0xdac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305d20_42) == 3504, "");

struct s_140030170_0;

uint64_t sub_140305d20(struct s_140305d20_0 *a1);

#ifdef __cplusplus
}
#endif
