#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140093d90_33 s_14001b020_1

struct s_140093d90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093d90_0) == 56, "");
struct s_140093d90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093d90_32) == 16, "");
struct s_140093f70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093f70_32) == 16, "");
#define s_1400940b0_32 class_146628a10
#define s_1400940b0_33 class_146628a10

struct s_140093d90_0;
struct s_142079110_1;

extern uint64_t g_149283b70;
extern uint8_t g_149287da0[];
extern uint8_t g_149287db0[];
extern uint8_t g_149287dc0[];
extern uint64_t g_14928d880;
extern uint64_t g_149e576c8;

void sub_140093d90(struct s_140093d90_0 *a1);
void sub_140093f70(void *a1);
int32_t sub_140093fd0(uint32_t a1);
uint64_t sub_1400940b0(struct s_142079110_1 *a1);

#ifdef __cplusplus
}
#endif
