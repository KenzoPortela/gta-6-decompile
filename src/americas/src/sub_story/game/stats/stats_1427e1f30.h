#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427e1fc0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e1fc0_32) == 16, "");
#define s_1427e1fc0_0 class_1462f1ef0
#define s_1427e22d0_0 class_1462f1ef0

struct class_1462ef540;
struct class_1462f2660;

extern uint32_t g_1469186c0;

void *class_1462ef540__vf2(uint64_t a1, void *a2);
void sub_1427e22d0(struct class_1462f2660 *a1, uint32_t a2, void *a3);
void sub_1427e2340(void *a1);

#ifdef __cplusplus
}
#endif
