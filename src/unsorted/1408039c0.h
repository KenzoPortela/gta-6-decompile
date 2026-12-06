#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408039c0_1 s_14002dec0_36
#define s_1408039c0_35 s_1402d7080_32
#define s_1408039c0_36 s_140001440_34
#define s_1408039c0_37 s_140004850_16
#define s_1408039c0_38 s_14006bc20_32
#define s_1408039c0_39 s_140564150_39
#define s_1408039c0_40 s_140001440_32
#define s_1408039c0_41 s_1402137d0_37

struct s_1408039c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408039c0_32) == 32, "");
struct s_1408039c0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408039c0_33) == 40, "");
struct s_1408039c0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408039c0_34) == 48, "");

struct s_14002dec0_36;

uint64_t class_1465d51c0__vf1(uint64_t a1, struct s_1408039c0_1 *a2);

#ifdef __cplusplus
}
#endif
