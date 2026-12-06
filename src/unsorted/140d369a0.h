#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d369a0_0 s_140001440_32

struct s_140d369d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[14];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d369d0_32) == 84, "");
#define s_140d369d0_0 class_14651e490

struct s_140001440_32;
#define s_140d369d0_0 class_14651e490
struct class_14651e490;

struct s_140d369d0_0 *sub_140d369a0(struct s_140d369a0_0 *a1);
__regs_t sub_140d369d0(struct s_140d369d0_0 *a1);

#ifdef __cplusplus
}
#endif
