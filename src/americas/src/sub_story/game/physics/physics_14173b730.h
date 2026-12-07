#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14173b730_0 s_140179e90_34
#define s_14173b770_0 s_140179e90_34
#define s_14173b770_33 s_140001140_32
#define s_14173b770_35 s_140001140_32

struct s_14173b770_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[488];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b770_32) == 768, "");
struct s_14173b770_34 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[64];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[56];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[352];
    uint64_t f0x2f8_64;
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b770_34) == 772, "");
struct s_14173b770_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b770_36) == 52, "");

struct s_140179e90_34;
struct s_140179e90_34;

void sub_14173b730(struct s_14173b730_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_14173b770(struct s_14173b770_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
