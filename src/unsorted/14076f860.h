#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076f860_0 s_1400b3550_1
#define s_14076fbd0_0 s_1400b3550_1
#define s_14076f860_33 s_14047fa70_0
#define s_14076fbd0_37 s_1406bc060_32
#define s_14076fbd0_39 s_140006000_32
#define s_14076fbd0_40 s_140006000_32
#define s_1415443f0_1 s_1400016d0_33

struct s_14076fbd0_32 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fbd0_32) == 184, "");
struct s_14076fbd0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fbd0_34) == 16, "");
struct s_14076fbd0_35 {
    uint8_t _pad_0x0[8168];
    uint64_t f0x1fe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fbd0_35) == 8176, "");
struct s_14076fbd0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fbd0_36) == 152, "");
struct s_14076fbd0_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[64];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[12];
    uint8_t f0xac_8;
    uint8_t f0xad_8;
    uint8_t _pad_0xae[22];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[4];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076fbd0_38) == 240, "");
#define s_14076f860_32 class_1461fb4c0
#define s_14076fbd0_33 class_1462e6510

struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400016d0_33;

void sub_14076f860(struct s_14076f860_0 *a1, struct s_1415443f0_1 *a2, uint32_t a3, int32_t a4);
void sub_14076fbd0(struct s_14076fbd0_0 *a1);
void sub_14076fe00(uint32_t a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
