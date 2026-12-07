#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423456c0_32 s_1400cacd0_33

struct s_142345560_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142345560_32) == 136, "");

struct class_1461b4cd0;
struct class_1463178b0;

extern uint32_t g_146864150;
extern uint64_t g_147bc7ed8;

int8_t class_1461b4cd0__vf3(uint64_t a1, void *a2);
void *class_1461b4cd0__vf4(uint64_t a1, void *a2);
void sub_1423456f0(void *a1);

#ifdef __cplusplus
}
#endif
