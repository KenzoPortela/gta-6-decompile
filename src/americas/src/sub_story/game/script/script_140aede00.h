#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aede00_32 s_140001550_32
#define s_140aede00_35 s_140307320_34
#define s_140aede00_37 s_1401004e0_37

struct s_140aede00_0 {
    uint8_t _pad_0x0[77904];
    uint32_t f0x13050_32;
    uint8_t _pad_0x13054[4];
    uint64_t f0x13058_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aede00_0) == 77920, "");
struct s_140aede00_33 {
    uint8_t _pad_0x0[4532];
    uint32_t f0x11b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aede00_33) == 4536, "");
struct s_140aede00_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aede00_34) == 78098, "");
struct s_140aede00_36 {
    uint8_t _pad_0x0[78064];
    uint32_t f0x130f0_32;
    uint8_t _pad_0x130f4[4];
    uint64_t f0x130f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aede00_36) == 78080, "");

struct s_140aede00_0;

extern uint32_t g_147bc51c8;

void sub_140aede00(struct s_140aede00_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
