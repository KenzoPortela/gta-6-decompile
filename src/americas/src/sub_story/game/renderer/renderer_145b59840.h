#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b598c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b598c0_0) == 18, "");
#define s_145b59840_0 class_146520fd0
#define s_145b598c0_1 class_146520fd0

struct class_146520fd0;
struct s_145b598c0_0;

extern uint8_t g_1476513cc[];

void sub_145b59840(struct class_146520fd0 *a1);
struct s_145b598c0_0 *sub_145b598c0(struct s_145b598c0_0 *a1, struct class_146520fd0 *a2);

#ifdef __cplusplus
}
#endif
