#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442af840_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af840_0) == 16, "");
struct s_1442af890_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af890_0) == 64, "");
struct s_1442af970_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[19];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af970_0) == 68, "");

struct class_14659e650;
struct s_1442af840_0;
struct s_1442af890_0;
struct s_1442af970_0;

extern uint64_t g_146cd7940;
extern uint64_t g_146cd7a50;

void sub_1442af840(struct s_1442af840_0 *a1);
void sub_1442af890(struct s_1442af890_0 *a1);
struct class_14659e650 *sub_1442af8f0(void);
void sub_1442af900(uint64_t a1, struct s_1442af840_0 *a2);
struct class_14659e650 *sub_1442af910(void);
struct s_1442af970_0 *sub_1442af920(void);
void sub_1442af950(uint64_t a1, struct s_1442af970_0 *a2);
void sub_1442af960(uint64_t a1, struct s_1442af890_0 *a2);
struct s_1442af970_0 *sub_1442af970(struct s_1442af970_0 *a1);

#ifdef __cplusplus
}
#endif
