#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c4c4a0_1 s_14003eee0_32
#define s_143c4c530_32 s_1400189b0_35

struct s_143c4c530_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4c530_0) == 32, "");
struct s_143c4c530_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[460];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[72];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4c530_33) == 552, "");
#define s_143c4c4a0_0 class_146685a80

struct class_146685a80;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_14003eee0_32;
struct s_143c4c530_0;

int8_t sub_143c4c4a0(struct class_146685a80 *a1, struct s_143c4c4a0_1 *a2);
int8_t sub_143c4c530(struct s_143c4c530_0 *a1, struct s_140240750_0 *a2);

#ifdef __cplusplus
}
#endif
