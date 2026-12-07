#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ddc370_42 s_1400cea00_32
#define s_141ddc370_32 s_14010ab40_32
#define s_141ddc370_33 s_14010ab40_32
#define s_141ddc370_0 s_14036ec40_0
#define s_141ddc370_40 s_14039dc10_41
#define s_141ddc370_34 s_140218410_32
#define s_141ddc370_35 s_140218690_34
#define s_141ddc370_45 s_140940800_62
#define s_141ddc370_48 s_140066dc0_40
#define s_141ddc370_51 s_140066dc0_40

struct s_141ddc370_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_36) == 48, "");
struct s_141ddc370_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_37) == 40, "");
struct s_141ddc370_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_38) == 156, "");
struct s_141ddc370_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[1685];
    uint8_t f0x731_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_39) == 1842, "");
struct s_141ddc370_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_43) == 40, "");
struct s_141ddc370_44 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_44) == 156, "");
struct s_141ddc370_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_46) == 16, "");
struct s_141ddc370_47 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_47) == 40, "");
struct s_141ddc370_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_49) == 16, "");
struct s_141ddc370_50 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddc370_50) == 40, "");
#define s_141ddc370_41 class_146696f80

struct class_146697800;

void sub_141ddc370(struct class_146697800 *a1);

#ifdef __cplusplus
}
#endif
