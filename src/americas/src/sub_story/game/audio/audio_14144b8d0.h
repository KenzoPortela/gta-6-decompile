#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144b8d0_1 s_140004ce0_32

struct s_14144b8d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b8d0_0) == 38, "");

struct class_1465f4e20;
struct s_14144b8d0_0;
struct s_140004ce0_32;

void sub_14144b8d0(struct s_14144b8d0_0 *a1, struct s_14144b8d0_1 *a2);
uint64_t sub_14144b960(uint32_t a1, uint32_t a2);
int8_t sub_14144b970(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
