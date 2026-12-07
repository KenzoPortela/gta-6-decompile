#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436843b0_32 s_140057970_32

struct s_1436843b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436843b0_0) == 18, "");
#define s_143684480_32 class_146628a10

struct s_1436843b0_0;

uint64_t sub_1436843b0(struct s_1436843b0_0 *a1, uint32_t a2);
uint64_t sub_143684480(struct s_1436843b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
