#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14550ac60_34 s_14168dbe0_45
#define s_14550ac60_35 s_14168dbe0_46
#define s_14550ac60_38 s_140003fc0_0
#define s_14550ac60_39 s_1400095e0_32

struct s_14550ac60_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550ac60_32) == 16, "");
struct s_14550ac60_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550ac60_33) == 18, "");
struct s_14550ac60_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550ac60_36) == 16, "");
struct s_14550ac60_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[528];
    uint64_t f0x218_64;
    uint16_t f0x220_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550ac60_37) == 546, "");
struct s_14550ac60_40 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550ac60_40) == 16, "");
struct s_14550ac60_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[10];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550ac60_41) == 64, "");

void sub_14550ac60(void);

#ifdef __cplusplus
}
#endif
