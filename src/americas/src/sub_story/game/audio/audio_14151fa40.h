#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14151fa40_0 s_140337170_32
#define s_14151fa40_33 s_1413dfce0_33
#define s_14151fa40_34 s_14001a900_38

struct s_14151fa40_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fa40_32) == 160, "");

struct s_140337170_32;

void *sub_14151fa40(struct s_14151fa40_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
