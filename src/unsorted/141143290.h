#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411432f0_32 s_1400016d0_33
#define s_141143df0_0 s_1403de2c0_0
#define s_1411432f0_0 s_14067ec80_0
#define s_141143290_32 s_140001440_32
#define s_141143290_33 s_14013b010_35
#define s_141143bf0_1 s_140004550_0

struct s_1411432f0_33 {
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[4540];
    uint32_t f0x1334_32;
    uint8_t _pad_0x1338[5712];
    uint32_t f0x2988_32;
    uint8_t _pad_0x298c[52];
    uint32_t f0x29c0_32;
    uint32_t f0x29c4_32;
    uint8_t _pad_0x29c8[4];
    union { uint32_t f0x29cc_32; float f0x29cc_f32; };
    union { uint32_t f0x29d0_32; float f0x29d0_f32; };
    uint8_t _pad_0x29d4[64];
    uint32_t f0x2a14_32;
    uint8_t _pad_0x2a18[720];
    uint32_t f0x2ce8_32;
    uint8_t _pad_0x2cec[4];
    uint64_t f0x2cf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411432f0_33) == 11512, "");
struct s_141143bf0_32 {
    uint8_t _pad_0x0[692];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143bf0_32) == 696, "");
#define s_141143bf0_0 class_1463c6900

struct class_1463c6900;
struct s_140004550_0;
struct s_1403de2c0_0;

void sub_1411432f0(struct class_1463c6900 *a1, uint128_t a2);
void sub_141143bf0(struct class_1463c6900 *a1, struct s_141143bf0_1 *a2, void *a3);
void *sub_141143dc0(void *a1);
int8_t sub_141143df0(struct s_141143df0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
