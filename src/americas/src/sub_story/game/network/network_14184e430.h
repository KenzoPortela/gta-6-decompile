#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14184e4a0_32 s_140008a30_3

struct s_14184e430_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24];
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184e430_0) == 92, "");
#define s_14184e430_1 class_1463b7340

struct s_14184e430_0;
#define s_14184e430_1 class_1463b7340
struct class_1463b7340;

float sub_14184e430(struct s_14184e430_0 *a1, struct s_14184e430_1 *a2);
float sub_14184e4a0(uint64_t a1, uint128_t a2);
void *sub_14184e4e0(void *a1);

#ifdef __cplusplus
}
#endif
