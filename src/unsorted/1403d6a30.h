#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d6cf0_0 s_14002cb00_32
#define s_1403d6d40_2 s_140004ce0_1
#define s_1403d6f60_32 s_140014c20_0
#define s_144e4f4f0_0 s_1400e9520_0

struct s_1403d6f60_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6f60_0) == 36, "");
#define s_1403d6a40_32 class_146628a10
#define s_1403d6b60_32 class_146628a10

struct class_14618c280;
struct class_14646d060;
struct class_14659d380;
struct class_14659e650;
struct s_14002cb00_32;
struct s_140004ce0_1;
struct s_1403d6f60_0;
struct s_1400e9520_0;

extern const uint8_t g_14618c280[];
extern const uint8_t g_14646d530[];
extern uint64_t g_146c72fd0;
extern uint64_t g_148fc7258;
extern uint64_t g_1498f84a0;
extern uint64_t g_14999b100;

void sub_1403d6a30(struct s_1403d6f60_0 *a1);
struct class_14659e650 *class_14655c3a0__vf1(void);
void sub_1403d6cf0(struct s_1403d6cf0_0 *a1);
void sub_1403d6d40(struct s_144e4f4f0_0 *a1, uint32_t a2, struct s_1403d6d40_2 *a3);
void sub_1403d6f60(struct s_1403d6f60_0 *a1);

#ifdef __cplusplus
}
#endif
