#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ea6f20_0 s_14098c490_0
#define s_140ea6fd0_33 s_140ea6fd0_32

struct s_140ea6f20_32 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea6f20_32) == 800, "");
struct s_140ea6fd0_0 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[516];
    uint32_t f0x334_32;
    uint64_t f0x338_64;
    uint8_t _pad_0x340[792];
    uint32_t f0x658_32;
    uint8_t _pad_0x65c[4];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea6fd0_0) == 1640, "");
struct s_140ea6fd0_32 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea6fd0_32) == 176, "");

struct s_14098c490_0;
struct s_140ea6fd0_0;

void sub_140ea6f20(struct s_140ea6f20_0 *a1, uint8_t a2, uint128_t a3);
void sub_140ea6fd0(struct s_140ea6fd0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
