#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ea6a0_33 s_140057c80_38
#define s_1412ea6a0_34 s_1400095e0_35
#define s_1412ea6a0_35 s_140014650_34
#define s_1412ea6a0_36 s_1400095e0_35
#define s_1412ea6a0_37 s_140014650_34
#define s_1412ea6a0_38 s_1400535c0_34
#define s_1412ea6a0_39 s_140001440_32
#define s_1412ea6a0_40 s_1401004e0_38
#define s_1412ea6a0_41 s_140141810_42
#define s_1412eaae0_0 s_14006a130_0

struct s_1412ea6a0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ea6a0_32) == 72, "");
struct s_1412eaaa0_0 {
    uint8_t _pad_0x0[948];
    uint8_t f0x3b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412eaaa0_0) == 949, "");

struct class_1463b57f0;
struct s_1412eaaa0_0;
struct s_14006a130_0;

int8_t sub_1412eaaa0(struct s_1412eaaa0_0 *a1);
uint64_t sub_1412eaab0(struct s_1412eaae0_0 *a1);

#ifdef __cplusplus
}
#endif
