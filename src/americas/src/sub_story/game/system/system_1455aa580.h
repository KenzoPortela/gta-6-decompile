#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455aa580_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455aa580_32) == 32, "");

struct class_146187fe0;

uint64_t sub_1455aa580(struct class_146187fe0 *a1, int32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
