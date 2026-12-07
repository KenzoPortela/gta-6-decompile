#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7b300_36 s_14002cd70_0
#define s_142e7b300_33 s_1400643a0_34
#define s_142e7b300_32 s_140001440_34
#define s_142e7b300_35 s_140166af0_37

struct s_142e7b300_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7b300_0) == 16, "");
struct s_142e7b300_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7b300_34) == 40, "");
#define s_142e7b300_37 class_14667ad00

struct s_142e7b300_0;

uint64_t sub_142e7b300(struct s_142e7b300_0 *a1);

#ifdef __cplusplus
}
#endif
