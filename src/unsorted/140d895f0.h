#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d895f0_32 {
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[23];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d895f0_32) == 370, "");
struct s_140d89650_32 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[56];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89650_32) == 204, "");

struct class_1462e74d0;

void sub_140d89650(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
