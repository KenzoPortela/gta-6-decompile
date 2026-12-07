#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c93dc0_32 s_140c96c20_0
#define s_143c93dc0_34 s_1400095a0_32
#define s_143c93dc0_35 s_140003340_34
#define s_143c93dc0_38 s_140039400_35
#define s_143c93dc0_41 s_140066dc0_40
#define s_143c93dc0_44 s_141204aa0_43
#define s_143c93dc0_45 s_1400095a0_32
#define s_143c93dc0_48 s_141204aa0_43
#define s_143c93dc0_49 s_140068c00_35
#define s_140c96c20_1 s_14002cd70_0

struct s_143c93dc0_2 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[132];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[12];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_2) == 196, "");
struct s_143c93dc0_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[104];
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_33) == 158, "");
struct s_143c93dc0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_36) == 16, "");
struct s_143c93dc0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_37) == 40, "");
struct s_143c93dc0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_39) == 16, "");
struct s_143c93dc0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_40) == 40, "");
struct s_143c93dc0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_42) == 16, "");
struct s_143c93dc0_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_43) == 40, "");
struct s_143c93dc0_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_46) == 16, "");
struct s_143c93dc0_47 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93dc0_47) == 40, "");

struct s_14002cd70_0;
struct s_143c93dc0_2;

uint64_t sub_143c93dc0(uint32_t a1, struct s_140c96c20_1 *a2, struct s_143c93dc0_2 *a3);

#ifdef __cplusplus
}
#endif
