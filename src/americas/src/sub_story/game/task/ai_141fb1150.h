#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb1150_0 s_1401afbd0_36
#define s_141fb1150_32 s_140001440_32
#define s_141fb1150_33 s_140001bf0_32
#define s_141fb1150_34 s_140001440_32
#define s_141fb1150_36 s_140001440_34
#define s_141fb1150_37 s_140082570_33
#define s_141fb1150_38 s_14001cf20_0

struct s_141fb1150_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb1150_35) == 45, "");
struct s_141fb1150_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb1150_39) == 64, "");

struct s_1401afbd0_36;

int32_t sub_141fb1150(struct s_141fb1150_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
