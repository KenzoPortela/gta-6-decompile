#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c3cdc0_32 s_14000e2a0_40
#define s_144c3d310_2 s_144c3cfc0_32
#define s_144c3d530_2 s_144c3cfc0_32
#define s_144c3d310_32 s_144c3cfc0_33
#define s_144c3d530_32 s_144c3cfc0_33
#define s_14024c3f0_0 s_14023cbc0_0

struct s_144c3ce30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[92];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3ce30_32) == 112, "");
struct s_144c3cfc0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[75];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[28];
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3cfc0_1) == 136, "");
struct s_144c3cfc0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3cfc0_32) == 16, "");
struct s_144c3cfc0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[5];
    uint8_t f0x47_8;
    uint8_t _pad_0x48[33];
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[9];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3cfc0_33) == 160, "");
struct s_144c3cfc0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3cfc0_34) == 60, "");
struct s_144c3d310_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3d310_0) == 96, "");
struct s_144c3d530_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3d530_0) == 112, "");
#define s_144c3cd10_0 class_146707380
#define s_144c3ce30_0 class_146707380
#define s_144c3cf00_0 class_146707380
#define s_144c3cf70_0 class_146707380
#define s_144c3cfc0_0 class_146707380
#define s_144c3cc80_0 class_146709d20

struct class_146709d20;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_14023cbc0_0;
struct s_144c3cfc0_1;
struct s_144c3d310_0;
struct s_144c3cfc0_32;
struct s_144c3d530_0;
struct s_144c3cfc0_32;
#define s_145100c20_0 class_1463cda20
struct class_1463cda20;

extern uint64_t g_14ab442a0;

void sub_144c3cd00(struct class_146709d20 *a1, void *a2);
void sub_144c3cd10(struct class_146709d20 *a1, void *a2);
void sub_144c3cdc0(struct s_145100c20_0 *a1, void *a2);
void sub_144c3ced0(void *a1, struct s_140240750_0 *a2);
void sub_144c3cfc0(struct class_146709d20 *a1, struct s_144c3cfc0_1 *a2, struct s_140240750_0 *a3);
int32_t sub_144c3d310(struct s_144c3d310_0 *a1, uint32_t a2, struct s_144c3d310_2 *a3);
int32_t sub_144c3d530(struct s_144c3d530_0 *a1, uint32_t a2, struct s_144c3d530_2 *a3);

#ifdef __cplusplus
}
#endif
