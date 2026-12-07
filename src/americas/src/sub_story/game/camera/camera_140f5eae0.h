#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f5eb70_0 s_140300ff0_2
#define s_140f5eae0_0 s_1407e5600_0

struct s_140f5ebb0_0 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5ebb0_0) == 74, "");

struct s_1407e5600_0;
struct s_140300ff0_2;
struct s_140f5ebb0_0;

void sub_140f5eae0(struct s_140f5eae0_0 *a1);
int32_t sub_140f5eb70(struct s_140f5eb70_0 *a1, uint32_t a2);
int32_t sub_140f5ebb0(struct s_140f5ebb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
