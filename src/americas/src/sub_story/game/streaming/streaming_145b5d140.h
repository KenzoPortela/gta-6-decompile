#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b5d2d0_0 s_140051f40_39
#define s_145b5d2d0_1 s_14006be10_32
#define s_145b5d350_1 s_14006be10_32

struct s_145b5d350_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5d350_0) == 256, "");

struct class_1462041e0;
struct s_14006be10_32;
struct s_14006be10_32;

extern const uint8_t g_146205198[];
extern uint64_t g_1476bca38;
extern uint8_t g_1476cf410[];

void sub_145b5d140(void);
void sub_145b5d250(void);
void sub_145b5d260(void);
void sub_145b5d2c0(void);
void sub_145b5d2d0(struct class_1462041e0 *a1, struct s_145b5d2d0_1 *a2);
void sub_145b5d350(struct class_1462041e0 *a1, struct s_145b5d350_1 *a2);
void sub_145b5d3d0(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
