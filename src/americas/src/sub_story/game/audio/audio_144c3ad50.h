#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c3b020_32 s_14023e510_16
#define s_144c3afc0_32 s_144c3ac30_32
#define s_144c3ad50_32 s_1402aadd0_37
#define s_144c3b130_1 s_144c3afc0_33
#define s_144c3b1e0_33 s_144c3afc0_33
#define s_144c3b1e0_0 s_144c3b180_0
#define s_144c3b240_0 s_144c3b180_0
#define s_144c3b1e0_32 s_144c3b180_32
#define s_144c3b240_32 s_144c3b180_32
#define s_141db2940_0 s_14023cbc0_0

struct s_144c3afc0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[19];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3afc0_33) == 40, "");
struct s_144c3b180_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[136];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3b180_0) == 160, "");
struct s_144c3b180_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[1];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[10];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3b180_32) == 144, "");
#define s_144c3b020_0 class_146707380
#define s_144c3afc0_0 class_146716dc0

struct class_146716dc0;
struct s_14023cbc0_0;
struct s_144c3afc0_33;
struct s_144c3b180_0;
struct s_144c3b180_0;
struct s_144c3b180_0;

uint64_t sub_144c3af90(void *a1);
uint64_t sub_144c3afa0(void *a1);
void sub_144c3afb0(void *a1);
void sub_144c3b020(struct class_146716dc0 *a1);
float sub_144c3b130(void *a1, struct s_144c3b130_1 *a2);
void sub_144c3b180(struct s_144c3b180_0 *a1);
uint64_t sub_144c3b1e0(struct s_144c3b1e0_0 *a1, uint8_t a2);
void sub_144c3b240(struct s_144c3b240_0 *a1);

#ifdef __cplusplus
}
#endif
