#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dac030_32 s_1400016d0_33
#define s_141dac030_56 s_1400525e0_35
#define s_141dac030_39 s_1403c7870_36
#define s_141dac030_35 s_141115000_34
#define s_141dac030_34 s_140003fc0_36
#define s_141dac030_37 s_14003eee0_32
#define s_141dac030_40 s_14005bce0_43
#define s_141dac030_43 s_1402018a0_1
#define s_141dac030_44 s_1402018a0_1
#define s_141dac030_45 s_1402018a0_1
#define s_141dac030_46 s_1402018a0_1
#define s_141dac030_47 s_1402018a0_1
#define s_141dac030_48 s_1402018a0_1
#define s_141dac030_49 s_1402018a0_1
#define s_141dac030_50 s_1402018a0_1
#define s_141dac030_51 s_1402018a0_1
#define s_141dac030_52 s_1402018a0_1
#define s_141dac030_53 s_1402018a0_1
#define s_141dac030_54 s_1402018a0_1
#define s_141dac030_55 s_1402018a0_1

struct s_141dac030_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dac030_33) == 24, "");
struct s_141dac030_36 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dac030_36) == 28280, "");
struct s_141dac030_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dac030_38) == 48, "");
struct s_141dac030_41 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dac030_41) == 88, "");
struct s_141dac030_42 {
    uint8_t _pad_0x0[556];
    uint16_t f0x22c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dac030_42) == 558, "");
#define s_141dac030_0 class_1466cb1e0

#define s_141dac030_0 class_1466cb1e0
struct class_1466cb1e0;

void sub_141dac030(struct s_141dac030_0 *a1);

#ifdef __cplusplus
}
#endif
