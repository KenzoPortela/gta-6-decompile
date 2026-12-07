#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bc280_0 s_140070090_0
#define s_1400bc280_32 s_140001550_32
#define s_1400bc280_33 s_140003a10_33
#define s_1400bc280_35 s_140003a10_33
#define s_1400bc280_36 s_140002320_36
#define s_1400bc280_39 s_140003a10_33

struct s_1400bc280_34 {
    uint8_t _pad_0x0[4064];
    uint64_t f0xfe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc280_34) == 4072, "");
struct s_1400bc280_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[3850];
    uint32_t f0xf8c_32;
    uint64_t f0xf90_64;
    uint8_t _pad_0xf98[28];
    uint8_t f0xfb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc280_37) == 4021, "");
struct s_1400bc280_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc280_38) == 80, "");

struct s_140070090_0;

extern const uint8_t g_14675c518[];

void sub_1400bc280(struct s_1400bc280_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
