#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140638780_33 s_1405fab40_33

struct s_140638760_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140638760_32) == 416, "");
struct s_140638780_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[269];
    uint8_t f0x1b5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140638780_0) == 438, "");
struct s_140638780_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140638780_32) == 264, "");

struct class_146209258;

int8_t sub_140638750(void);
void sub_140638760(void);

#ifdef __cplusplus
}
#endif
