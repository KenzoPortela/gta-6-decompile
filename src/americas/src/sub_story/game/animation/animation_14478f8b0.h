#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14478f8b0_33 s_140075a70_38
#define s_14478f8b0_32 s_140355ca0_46
#define s_14478f8b0_34 s_1400b64e0_34
#define s_14478f8b0_35 s_140015330_32
#define s_14478f8b0_38 s_1400c87d0_33

struct s_14478f8b0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478f8b0_0) == 88, "");
struct s_14478f8b0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478f8b0_36) == 32, "");
struct s_14478f8b0_37 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478f8b0_37) == 18, "");

struct s_14478f8b0_0;

int8_t sub_14478f8b0(struct s_14478f8b0_0 *a1);

#ifdef __cplusplus
}
#endif
