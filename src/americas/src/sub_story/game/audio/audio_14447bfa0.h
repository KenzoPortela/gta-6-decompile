#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447bfa0_32 s_140001440_32
#define s_14447bfa0_36 s_14023e6f0_38
#define s_14447bfa0_37 s_140049890_33
#define s_14447bfa0_39 s_140271470_45
#define s_14447bfa0_40 s_140049890_33
#define s_14447bfa0_42 s_140755c60_0

struct s_14447bfa0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447bfa0_33) == 2208, "");
struct s_14447bfa0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447bfa0_34) == 160, "");
struct s_14447bfa0_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[882];
    uint8_t f0x3da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447bfa0_35) == 987, "");
struct s_14447bfa0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447bfa0_38) == 36, "");
struct s_14447bfa0_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447bfa0_41) == 40, "");

void sub_14447bfa0(uint64_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
