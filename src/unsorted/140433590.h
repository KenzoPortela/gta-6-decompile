#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140433590_33 s_1401856d0_33
#define s_140433590_36 s_140001830_35

struct s_140433590_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433590_34) == 32, "");
struct s_140433590_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433590_35) == 104, "");
struct s_140433590_37 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433590_37) == 104, "");
#define s_140433590_32 class_146568df0

struct class_14658db60;


#ifdef __cplusplus
}
#endif
