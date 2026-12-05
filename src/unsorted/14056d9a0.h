#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14056d9a0_1 s_1400016d0_33
#define s_14056d9a0_0 s_1400525e0_35
#define s_14056d9a0_2 s_140563710_32
#define s_14056d9a0_32 s_140001550_32
#define s_14056d9a0_33 s_140007210_32
#define s_14056d9a0_34 s_1400f3720_50
#define s_14056d9a0_37 s_1400095a0_32
#define s_14056d9a0_41 s_140003a10_33
#define s_14056d9a0_43 s_140065f80_32
#define s_14056d9a0_44 s_140003a10_33
#define s_14056d9a0_45 s_140003a10_33
#define s_140563710_32 s_140001440_32

struct s_14056d9a0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2328];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056d9a0_36) == 2352, "");
struct s_14056d9a0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056d9a0_38) == 16, "");
struct s_14056d9a0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056d9a0_39) == 40, "");
struct s_14056d9a0_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056d9a0_40) == 156, "");
struct s_14056d9a0_42 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056d9a0_42) == 5154, "");
#define s_14056d9a0_35 class_1463e5de0

struct s_1400525e0_35;
struct s_1400016d0_33;
struct s_140001440_32;

int8_t sub_14056d9a0(struct s_14056d9a0_0 *a1, struct s_14056d9a0_1 *a2, struct s_14056d9a0_2 *a3, float a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
