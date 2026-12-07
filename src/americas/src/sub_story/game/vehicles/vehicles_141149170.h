#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141149170_0 s_140151590_0

struct s_141149170_2 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141149170_2) == 68, "");
#define s_141149170_32 class_146628a10

struct s_140151590_0;
struct s_141149170_2;

uint64_t sub_141149170(struct s_141149170_0 *a1, uint32_t a2, struct s_141149170_2 *a3);

#ifdef __cplusplus
}
#endif
