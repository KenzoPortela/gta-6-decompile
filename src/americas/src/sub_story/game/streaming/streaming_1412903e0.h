#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412903e0_0 s_1400016d0_33
#define s_1412903e0_33 s_140d0d810_35
#define s_1412903e0_36 s_140115030_32
#define s_1412903e0_38 s_140057c80_38

struct s_1412903e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412903e0_32) == 48, "");
struct s_1412903e0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412903e0_34) == 48, "");
struct s_1412903e0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412903e0_35) == 48, "");
struct s_1412903e0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412903e0_37) == 24, "");

struct s_1400016d0_33;

int32_t sub_1412903e0(struct s_1412903e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
