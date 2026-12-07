#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d048c0_0 s_140bdbaf0_0
#define s_141d048c0_32 s_140bdbaf0_32
#define s_141d048c0_36 s_140bdbaf0_34
#define s_141d048c0_33 s_140bdbfb0_2
#define s_141d048c0_34 s_140bdbff0_34
#define s_141d048c0_41 s_1410347d0_1
#define s_141d048c0_38 s_140052c00_37
#define s_141d048c0_40 s_140052c00_37
#define s_141d048c0_43 s_140052c00_37
#define s_141d048c0_44 s_140121f20_32

struct s_141d048c0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d048c0_35) == 40, "");
struct s_141d048c0_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d048c0_37) == 96, "");
struct s_141d048c0_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d048c0_39) == 96, "");
struct s_141d048c0_42 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d048c0_42) == 96, "");

struct s_140bdbaf0_0;

void sub_141d048c0(struct s_141d048c0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
