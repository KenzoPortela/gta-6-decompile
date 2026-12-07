#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143daf900_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1104];
    uint64_t f0x478_64;
    uint32_t f0x480_32;
    uint8_t _pad_0x484[4];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143daf900_0) == 1168, "");

struct class_14654f550;
struct s_143daf900_0;

extern uint8_t g_146c32038[];

uint64_t sub_143daf900(struct s_143daf900_0 *a1);
uint64_t class_14654f550__vf7(void);
uint64_t class_14654f550__vf8(void);

#ifdef __cplusplus
}
#endif
