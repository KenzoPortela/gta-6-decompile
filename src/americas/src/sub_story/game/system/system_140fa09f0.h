#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa09f0_35 s_140007340_32
#define s_140fa09f0_37 s_140fa09f0_36

struct s_140fa09f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa09f0_32) == 48, "");
struct s_140fa09f0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa09f0_33) == 26, "");
struct s_140fa09f0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa09f0_34) == 25, "");
struct s_140fa09f0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa09f0_36) == 26, "");

extern const uint8_t g_1461e06c8[];
extern uint64_t g_1475e7740;
extern uint64_t g_1475e7760;
extern uint64_t g_1475e7768;
extern uint32_t g_1475e7770;

uint64_t sub_140fa09f0(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
