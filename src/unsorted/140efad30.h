#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140efad30_32 s_140136120_0
#define s_140efb410_0 s_140136120_0
#define s_140efb770_0 s_140136120_0
#define s_140efad30_35 s_140136d20_0
#define s_140efad30_34 s_1409ce530_1
#define s_140efb770_1 s_1409ce530_1
#define s_140efb500_1 s_1409ce770_1
#define s_140efb370_0 s_140efad30_33
#define s_140efb410_32 s_140001550_32
#define s_140efb410_33 s_140003a10_33
#define s_140efb410_34 s_140003fc0_33
#define s_140efb410_35 s_140003a10_33
#define s_140efb500_32 s_140001550_32
#define s_140efb500_33 s_140003a10_33
#define s_140efb500_34 s_140003fc0_33
#define s_140efb770_32 s_1402e1a80_40
#define s_140efba10_1 s_1400095e0_32
#define s_140efba10_32 s_1402e1a80_40
#define s_1409ce770_1 s_1409ce770_0

struct s_140efad30_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efad30_1) == 12, "");
struct s_140efad30_33 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efad30_33) == 24, "");
struct s_140efb500_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[112];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[52];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb500_0) == 320, "");
struct s_140efba10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efba10_0) == 16, "");

struct s_140efad30_1;
struct s_140efad30_33;
struct s_140136120_0;
struct s_140efb500_0;
struct s_1409ce770_0;
struct s_140136120_0;
struct s_1409ce530_1;
struct s_140efba10_0;
struct s_1400095e0_32;

void sub_140efad30(void *a1, struct s_140efad30_1 *a2);
int8_t sub_140efb370(struct s_140efb370_0 *a1, uint32_t a2);
struct s_140efb410_0 *sub_140efb410(struct s_140efb410_0 *a1);
struct s_140efb500_0 *sub_140efb500(struct s_140efb500_0 *a1, struct s_140efb500_1 *a2);
void sub_140efb760(void *a1, void *a2);
struct s_140efb770_0 *sub_140efb770(struct s_140efb770_0 *a1, struct s_140efb770_1 *a2);
struct s_140efba10_0 *sub_140efba10(struct s_140efba10_0 *a1, struct s_140efba10_1 *a2);

#ifdef __cplusplus
}
#endif
