#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413fe730_32 s_140057c80_38
#define s_1413fe730_35 s_14005bce0_43
#define s_1413fe730_36 s_140007210_32

struct s_1413fe730_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe730_0) == 40, "");
struct s_1413fe730_33 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe730_33) == 336, "");
struct s_1413fe730_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe730_34) == 20, "");

struct s_1413fe730_0;

uint64_t sub_1413fe730(struct s_1413fe730_0 *a1);

#ifdef __cplusplus
}
#endif
