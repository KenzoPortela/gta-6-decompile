#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d3de50_32 s_140003340_34
#define s_144d3de50_35 s_140007de0_32
#define s_144d3de50_36 s_140bd5d80_36
#define s_1412c7770_0 s_140ea9c60_2

struct s_144d3de50_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3de50_1) == 185, "");
struct s_144d3de50_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3de50_2) == 24, "");
struct s_144d3de50_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3de50_33) == 48, "");
struct s_144d3de50_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3de50_34) == 544, "");

struct s_140ea9c60_2;
struct s_144d3de50_1;
struct s_144d3de50_2;

uint64_t class_146732400__vf28(uint64_t a1, struct s_144d3de50_1 *a2, struct s_144d3de50_2 *a3, struct s_1412c7770_0 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
