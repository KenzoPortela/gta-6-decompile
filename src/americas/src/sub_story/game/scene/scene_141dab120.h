#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dab120_1 s_1400016d0_33
#define s_141dab120_0 s_140196350_32
#define s_141dab120_32 s_140003730_35
#define s_141dab120_35 s_1402a4600_36

struct s_141dab120_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dab120_33) == 32, "");
struct s_141dab120_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dab120_34) == 24, "");

struct class_1462e68f0;
struct s_140196350_32;

void sub_141dab120(struct s_141dab120_0 *a1, struct class_1462e68f0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
