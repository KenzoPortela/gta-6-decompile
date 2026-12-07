#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c81840_1 s_1400016d0_33
#define s_144c81840_36 s_140545330_37
#define s_144c816d0_32 s_140001440_34
#define s_144c817b0_1 s_144c817b0_0
#define s_144c817b0_32 s_140001550_32
#define s_144c817b0_33 s_140003a10_33
#define s_144c817b0_34 s_140003fc0_33
#define s_144c81840_0 s_1400ff250_0
#define s_144c81840_32 s_140001550_32
#define s_144c81840_33 s_1406685d0_0
#define s_144c81840_34 s_140003a10_33
#define s_144c81840_35 s_140003a10_33
#define s_144c81840_37 s_140003fc0_33
#define s_144c81840_38 s_140003a10_33
#define s_144c81840_39 s_140003a10_33
#define s_144c81840_40 s_140003a10_33

struct s_144c816d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t _pad_0x43[1];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c816d0_0) == 72, "");
struct s_144c817b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c817b0_0) == 72, "");

struct s_144c816d0_0;
struct s_144c817b0_0;
struct s_144c817b0_0;
struct s_1400ff250_0;
struct s_1400016d0_33;

void sub_144c816d0(struct s_144c816d0_0 *a1);
void sub_144c817b0(struct s_144c817b0_0 *a1, struct s_144c817b0_1 *a2);
void sub_144c81840(struct s_144c81840_0 *a1, struct s_144c81840_1 *a2);

#ifdef __cplusplus
}
#endif
