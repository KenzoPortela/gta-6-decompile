#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de9b90_2 s_1400016d0_33
#define s_140de9a80_1 s_140de9a80_0
#define s_140de9b90_32 s_140005030_32
#define s_140de9b90_33 s_140005030_32
#define s_140de9b90_34 s_140003c30_33
#define s_144fa4cb0_1 s_1400016d0_33

struct s_140de9a80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9a80_0) == 32, "");
struct s_140de9b50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9b50_0) == 84, "");
struct s_140de9b90_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint8_t _pad_0x102[14];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9b90_0) == 282, "");
struct s_140de9d70_32 {
    uint8_t _pad_0x0[2035];
    uint8_t f0x7f3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de9d70_32) == 2036, "");

struct s_140de9a80_0;
struct s_140de9a80_0;
struct s_140de9b50_0;
struct s_140de9b90_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_140de96b0(struct s_140de9a80_0 *a1, void *a2, uint64_t a3);
int8_t sub_140de9a80(struct s_140de9a80_0 *a1, struct s_140de9a80_1 *a2);
int32_t sub_140de9b50(struct s_140de9b50_0 *a1, struct s_140de9b90_2 *a2, struct s_144fa4cb0_1 *a3, uint8_t a4);
int32_t sub_140de9b90(struct s_140de9b90_0 *a1, uint32_t a2, struct s_140de9b90_2 *a3, struct s_144fa4cb0_1 *a4, uint8_t a5);
void sub_140de9d70(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
