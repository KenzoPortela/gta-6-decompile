#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140590b00_3 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590b00_3) == 80, "");

struct s_140590b00_3;

int8_t sub_140590b00(void *a1, void *a2, void *a3, struct s_140590b00_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
