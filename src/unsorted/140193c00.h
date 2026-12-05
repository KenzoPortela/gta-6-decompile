#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140193c00_32 s_1400065c0_32
#define s_140193c00_33 s_1400095a0_32
#define s_140193c00_36 s_14000bb40_32

struct s_140193c00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193c00_1) == 15160, "");
struct s_140193c00_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193c00_34) == 184, "");
struct s_140193c00_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193c00_35) == 136, "");
struct s_140193c00_37 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193c00_37) == 66, "");

struct s_140193c00_1;

uint64_t sub_140193c00(uint64_t a1, struct s_140193c00_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
