#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b03640_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03640_32) == 16, "");

#define s_1451d0260_0 class_146377de0
struct class_146377de0;

int8_t sub_140b03640(struct s_1451d0260_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
