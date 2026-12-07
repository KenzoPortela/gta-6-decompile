#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f1130_33 s_140001830_35
#define s_1427f1130_36 s_140014c60_34
#define s_1427f1130_38 s_140014c60_34
#define s_1427f1130_39 s_140001830_35
#define s_1427f1130_41 s_140001830_35
#define s_1427f1130_44 s_140014c60_34
#define s_1427f1130_46 s_140014c60_34
#define s_1427f1130_47 s_140001830_35

struct s_1427f1130_0 {
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[16];
    uint64_t f0x3d8_64;
    uint64_t f0x3e0_64;
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_0) == 1008, "");
struct s_1427f1130_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_32) == 41, "");
struct s_1427f1130_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_34) == 24, "");
struct s_1427f1130_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_35) == 32, "");
struct s_1427f1130_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_37) == 24, "");
struct s_1427f1130_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_40) == 41, "");
struct s_1427f1130_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_42) == 24, "");
struct s_1427f1130_43 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_43) == 32, "");
struct s_1427f1130_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1130_45) == 24, "");

struct s_1427f1130_0;

extern uint64_t g_1478aeea0;
extern uint64_t g_1478aeec0;

uint64_t sub_1427f1130(struct s_1427f1130_0 *a1);

#ifdef __cplusplus
}
#endif
