#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aaa8c0_0 s_140007b80_0
#define s_144aaa8c0_33 s_14023e6f0_38
#define s_144aaa8c0_34 s_140049890_33
#define s_144aaa8c0_36 s_140006c10_32
#define s_144aaa8c0_37 s_14000b830_32
#define s_144aaa8c0_38 s_140049890_33
#define s_144aaa8c0_40 s_14000e2a0_40

struct s_144aaa8c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaa8c0_32) == 160, "");
struct s_144aaa8c0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaa8c0_35) == 36, "");
struct s_144aaa8c0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaa8c0_39) == 40, "");

struct s_140007b80_0;

int32_t sub_144aaa8c0(struct s_144aaa8c0_0 *a1);

#ifdef __cplusplus
}
#endif
