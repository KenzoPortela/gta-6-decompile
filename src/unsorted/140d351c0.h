#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d351f0_32 s_140067900_33
#define s_140d351f0_33 s_140067d10_33

struct s_140d351c0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d351c0_1) == 16, "");
struct s_140d351c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d351c0_32) == 64, "");
struct s_140d351f0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d351f0_2) == 74, "");
#define s_140d351f0_0 class_146396f80

struct class_146396f80;
struct s_140d351c0_1;
struct s_140d351f0_2;

uint64_t sub_140d351f0(struct class_146396f80 *a1, uint32_t a2, struct s_140d351f0_2 *a3);

#ifdef __cplusplus
}
#endif
