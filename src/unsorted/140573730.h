#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140573730_32 s_140001550_32
#define s_1405737d0_0 s_14001cf20_0
#define s_140573880_32 s_140001550_32
#define s_140573880_33 s_1400095e0_32
#define s_140573880_34 s_14005b720_0
#define s_140573880_35 s_14005d3e0_42
#define s_140573880_37 s_140411ce0_34
#define s_140573880_38 s_14005d3e0_42
#define s_140573880_39 s_140032520_53
#define s_140573880_41 s_140414700_36
#define s_140573880_42 s_14001cf20_0
#define s_140573880_43 s_14001cf20_0
#define s_140573880_44 s_1400095a0_32
#define s_140573880_45 s_140003340_34
#define s_140573880_46 s_140003340_34

struct s_140573730_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573730_0) == 65, "");
struct s_140573730_33 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[23];
    uint8_t f0x1389_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573730_33) == 5002, "");
struct s_1405737d0_32 {
    uint8_t _pad_0x0[82310];
    uint16_t f0x14186_16;
    uint64_t f0x14188_64;
    uint32_t f0x14190_32;
    uint8_t _pad_0x14194[4];
    uint16_t f0x14198_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405737d0_32) == 82330, "");
struct s_140573880_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573880_0) == 72, "");
struct s_140573880_36 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573880_36) == 132, "");
struct s_140573880_40 {
    uint8_t _pad_0x0[82344];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573880_40) == 82352, "");

struct s_140573730_0;
struct s_14001cf20_0;
struct s_140573880_0;

uint64_t sub_140573730(struct s_140573730_0 *a1);
void sub_1405737d0(struct s_1405737d0_0 *a1);
void sub_140573880(struct s_140573880_0 *a1);

#ifdef __cplusplus
}
#endif
