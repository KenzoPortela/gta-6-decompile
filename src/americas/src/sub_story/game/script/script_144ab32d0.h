#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab32d0_0 s_140007b80_0
#define s_144ab32d0_32 s_140001440_32
#define s_144ab3340_0 s_140115030_32
#define s_144ab3340_32 s_14014bac0_33
#define s_144ab3340_33 s_14003aff0_32
#define s_144ab33e0_33 s_1400b1780_35
#define s_144ab33e0_35 s_144ab32d0_34
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_144ab32d0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab32d0_33) == 48, "");
struct s_144ab32d0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab32d0_34) == 48, "");
struct s_144ab33e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab33e0_32) == 24, "");
struct s_144ab33e0_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab33e0_34) == 128, "");

struct s_14007c4d0_32;
struct s_140007b80_0;
struct s_140115030_32;

int32_t sub_144ab32d0(struct s_144ab32d0_0 *a1, void *a2);
int8_t sub_144ab3340(struct s_144ab3340_0 *a1, void *a2);
int32_t sub_144ab33e0(uint32_t a1, struct s_1410ff7b0_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
