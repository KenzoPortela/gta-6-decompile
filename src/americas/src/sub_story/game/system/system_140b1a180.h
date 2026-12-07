#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1a1d0_1 s_1400366d0_0
#define s_140b1a270_1 s_1400366d0_0
#define s_140b1a2f0_0 s_1400366d0_0
#define s_140b1a580_0 s_1400366d0_0
#define s_140b1a640_1 s_1400366d0_0
#define s_140b1a270_32 s_140035f60_2
#define s_140b1a2f0_32 s_1400152e0_32
#define s_140b1a2f0_35 s_140035f60_2
#define s_140b1a2f0_36 s_14002fbc0_0
#define s_140b1a2f0_37 s_140035f60_2
#define s_1400366d0_0 s_140007b80_0
#define s_144e6cf90_0 s_140004430_0

struct s_140b1a1d0_0 {
    uint8_t _pad_0x0[169296];
    uint64_t f0x29550_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1a1d0_0) == 169304, "");
struct s_140b1a2f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1a2f0_33) == 16, "");
struct s_140b1a2f0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1a2f0_34) == 48, "");
struct s_140b1a640_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[56];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1a640_0) == 312, "");

struct class_1466d16a0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140b1a640_0;
struct s_140007b80_0;
struct s_140004430_0;

uint64_t sub_140b1a180(void *a1, struct s_140b1a1d0_1 *a2);
void sub_140b1a270(struct s_144e6cf90_0 *a1, struct s_140b1a270_1 *a2);
void sub_140b1a2f0(struct s_140b1a2f0_0 *a1);
void sub_140b1a580(struct s_140b1a580_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_140b1a640(struct s_140b1a640_0 *a1, struct s_140b1a640_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
