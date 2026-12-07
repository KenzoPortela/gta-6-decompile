#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142514590_1 s_1404e9210_1
#define s_1425145e0_1 s_1404e9210_1
#define s_142514630_1 s_1404e9210_1
#define s_142514680_1 s_1404e9210_1
#define s_1425146e0_0 s_140001440_32
#define s_142514780_0 s_14024a040_34
#define s_142514790_0 s_142514780_0

struct s_1425146e0_32 {
    uint8_t _pad_0x0[6032];
    uint64_t f0x1790_64;
    uint8_t _pad_0x1798[16];
    uint64_t f0x17a8_64;
    uint8_t _pad_0x17b0[4];
    uint32_t f0x17b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425146e0_32) == 6072, "");

struct class_1461fa540;
struct class_14659e650;
struct s_1404e9210_1;
struct s_1404e9210_1;
struct s_1404e9210_1;
struct s_1404e9210_1;
struct s_140001440_32;
struct s_14024a040_34;
struct s_14024a040_34;

extern uint64_t g_1468aaf20;

struct class_14659e650 *class_1461fa540__vf28(void);
__regs_t sub_1425146e0(struct s_1425146e0_0 *a1, uint32_t a2);
void sub_142514780(struct s_142514780_0 *a1);
void sub_142514790(struct s_142514790_0 *a1);
int8_t class_1461fc7d0__vf0(uint64_t a1, uint32_t a2);
void *class_1461fc7d0__vf1(uint64_t a1, void *a2);
void *sub_1425147d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
