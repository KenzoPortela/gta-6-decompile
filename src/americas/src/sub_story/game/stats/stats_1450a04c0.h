#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a04e0_1 s_14002cd70_0
#define s_1450a04e0_32 s_1401e3d40_0
#define s_1450a05e0_0 s_1401e3d40_0

struct s_1450a04e0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[38];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a04e0_0) == 216, "");

struct class_1466228f0;
struct s_14002cd70_0;
struct s_1401e3d40_0;

uint64_t sub_1450a04c0(struct s_1450a04e0_1 *a1, void *a2);
int32_t sub_1450a05e0(struct s_1450a05e0_0 *a1);

#ifdef __cplusplus
}
#endif
