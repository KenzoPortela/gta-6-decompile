#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14030bd60_33 s_140001440_32
#define s_14030bf60_0 s_1400095e0_32
#define s_14030bf60_32 s_140003340_34

struct s_14030bd60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030bd60_32) == 24, "");
struct s_14030bd60_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[40];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[40];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[40];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[36];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030bd60_34) == 336, "");
struct s_14030bd60_35 {
    uint8_t _pad_0x0[380];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[40];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030bd60_35) == 440, "");
struct s_14030bd60_36 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030bd60_36) == 336, "");

struct class_14647ba30;
struct s_1400095e0_32;

void sub_14030bf30(void *a1, uint32_t a2, struct class_14647ba30 *a3);
void sub_14030bf60(struct s_14030bf60_0 *a1, struct class_14647ba30 *a2);

#ifdef __cplusplus
}
#endif
