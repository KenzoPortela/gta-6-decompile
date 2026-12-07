#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140876b40_32 s_1400016d0_33
#define s_140876d40_32 s_1400016d0_33
#define s_140876cc0_1 s_140003340_34

struct s_140876c60_32 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876c60_32) == 7048, "");
struct s_140876c60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876c60_33) == 25, "");
struct s_140876d00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5568];
    uint32_t f0x15d0_32;
    uint8_t _pad_0x15d4[1452];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876d00_32) == 7048, "");
struct s_140876d40_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5564];
    uint8_t f0x15cc_8;
    uint8_t _pad_0x15cd[391];
    union { uint32_t f0x1754_32; float f0x1754_f32; };
    uint8_t _pad_0x1758[1064];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876d40_33) == 7048, "");
#define s_140876b40_0 class_1463ca1c0
#define s_140876d40_0 class_1463ca1c0

struct class_14665a4f0;
struct s_140003340_34;
struct s_140876f40_0;

void sub_140876b40(struct class_14665a4f0 *a1);
int8_t sub_140876c20(uint32_t a1);
int8_t sub_140876c30(uint32_t a1);
uint64_t sub_140876c40(uint32_t a1);
int8_t sub_140876c60(uint32_t a1, float a2);
int32_t sub_140876cc0(struct s_140876f40_0 *a1, struct s_140876cc0_1 *a2);
int32_t sub_140876d00(uint32_t a1);
int8_t sub_140876d40(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
