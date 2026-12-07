#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bc47b0_1 s_140014c60_34
#define s_144bc47b0_2 s_140057c80_38
#define s_144bc47b0_32 s_140001550_32
#define s_144bc47b0_33 s_14000b5b0_32
#define s_144bc47b0_35 s_1400019e0_34
#define s_144bc47b0_37 s_1400019e0_34
#define s_144bc47b0_38 s_14003d350_38
#define s_144bc47b0_39 s_1400019e0_34
#define s_144bc47b0_40 s_1403dfed0_0
#define s_144bc47b0_41 s_142d7b1d0_34
#define s_144bc47b0_42 s_140001440_34
#define s_144bc47b0_43 s_140001440_32
#define s_144bc47b0_45 s_140001440_34

struct s_144bc47b0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[41];
    uint8_t f0x81_8;
    uint8_t _pad_0x82[430];
    uint8_t f0x230_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc47b0_34) == 561, "");
struct s_144bc47b0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[376];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc47b0_36) == 464, "");
struct s_144bc47b0_44 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[128];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc47b0_44) == 488, "");

struct s_140014c60_34;
struct s_140057c80_38;

void class_146335cc0__vf6(uint64_t a1, struct s_144bc47b0_1 *a2, struct s_144bc47b0_2 *a3);

#ifdef __cplusplus
}
#endif
