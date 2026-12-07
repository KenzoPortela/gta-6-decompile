#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe56d0_0 s_14035c1a0_32
#define s_140fe5770_0 s_14035c1a0_32

struct s_140fe5620_1 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5620_1) == 48, "");

struct class_1465a20d0;
struct s_140fe5620_1;
struct s_14035c1a0_32;
struct s_14035c1a0_32;

extern const uint8_t g_1465a20d0[];

void sub_140fe56d0(struct s_140fe56d0_0 *a1, fn_t a2, uint64_t a3);
void sub_140fe5770(struct s_140fe5770_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
