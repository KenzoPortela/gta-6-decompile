#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044be70_34 s_140014c60_34
#define s_14044be70_36 s_140054f30_32
#define s_14044be70_37 s_140054f30_32
#define s_14044be70_40 s_14006d0b0_0
#define s_14044be70_41 s_14006d0b0_0

struct s_14044be70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044be70_32) == 193, "");
struct s_14044be70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044be70_33) == 193, "");
struct s_14044be70_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[164];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044be70_35) == 200, "");
struct s_14044be70_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[188];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044be70_38) == 200, "");
#define s_14044be70_1 class_1463ca1c0
#define s_14044be70_39 class_1463ca1c0

struct class_1461fcc80;
#define s_14044be70_1 class_1463ca1c0
struct class_1463ca1c0;

extern const uint8_t g_14674f0c0[];
extern uint8_t g_149975a38;

uint64_t class_1461fcc80__vf10(struct class_1461fcc80 *self, struct s_14044be70_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
