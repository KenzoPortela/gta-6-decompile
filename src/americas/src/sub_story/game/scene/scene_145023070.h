#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145023070_38 s_140115100_35
#define s_145023070_41 s_140168500_0
#define s_145023070_37 s_1402ac1e0_2
#define s_145023070_2 s_14000b8b0_2
#define s_145023070_32 s_1401be7e0_35
#define s_145023070_34 s_140261fe0_0
#define s_145023070_35 s_144437420_41
#define s_145023070_39 s_1400955c0_34
#define s_145023070_40 s_1401be7e0_35
#define s_145023890_1 s_144fb6560_1
#define s_145023890_2 s_144fb6560_32

struct s_145023070_0 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145023070_0) == 592, "");
struct s_145023070_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145023070_3) == 24, "");
struct s_145023070_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145023070_33) == 40, "");
struct s_145023070_36 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[14];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[34];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145023070_36) == 72, "");
struct s_145023070_42 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145023070_42) == 72, "");
struct s_145023070_43 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[256];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145023070_43) == 312, "");

struct s_145023070_0;
struct s_14000b8b0_2;
struct s_145023070_3;
struct s_144fb6560_1;
struct s_144fb6560_32;

void sub_145023070(struct s_145023070_0 *a1, void *a2, struct s_145023070_2 *a3, struct s_145023070_3 *a4, uint32_t a5, uint64_t a6);
void *sub_145023890(void *a1, struct s_145023890_1 *a2, struct s_145023890_2 *a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
