#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401e5b10_41 s_14002ca80_1
#define s_1401e5b10_45 s_14002eb40_35
#define s_1401e5b10_52 s_14002eb40_35
#define s_1401e5b10_42 s_140038650_32
#define s_1401e5b10_51 s_140038650_32
#define s_1401e5b10_32 s_140001550_32
#define s_1401e5b10_33 s_140003a10_33
#define s_1401e5b10_34 s_140001440_32
#define s_1401e5b10_35 s_140038eb0_34
#define s_1401e5b10_36 s_140105560_36
#define s_1401e5b10_40 s_140014250_35
#define s_1401e5b10_46 s_140003c30_33
#define s_1401e5b10_48 s_1401e5b10_44

struct s_1401e5b10_38 {
    uint8_t _pad_0x0[44];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[8];
    uint16_t f0x36_16;
    uint8_t _pad_0x38[151];
    uint8_t f0xcf_8;
    uint8_t _pad_0xd0[952];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e5b10_38) == 1168, "");
struct s_1401e5b10_39 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e5b10_39) == 128, "");
struct s_1401e5b10_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e5b10_43) == 40, "");
struct s_1401e5b10_44 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e5b10_44) == 1064, "");
struct s_1401e5b10_47 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e5b10_47) == 40, "");
struct s_1401e5b10_49 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[32];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[840];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e5b10_49) == 1152, "");
#define s_1401e5b10_37 class_146208640
#define s_1401e5b10_50 class_146208640
#define s_1401e5b10_0 class_14653e240

#define s_1401e5b10_0 class_14653e240
struct class_14653e240;

void sub_1401e5b10(struct s_1401e5b10_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
