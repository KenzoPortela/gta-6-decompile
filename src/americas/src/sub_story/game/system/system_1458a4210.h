#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a4550_0 s_1400384c0_0

struct s_1458a4520_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[3];
            uint64_t f0x17_64;
            uint8_t _pad_0x1f[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a4520_0) == 36, "");

struct class_1461e0360;
struct class_1466d16a0;
struct s_1458a4520_0;
struct s_1400384c0_0;

extern uint8_t g_14a942f24;
extern v256_t g_14a942f50;
extern v256_t g_14a942f60;

struct s_1458a4520_0 *sub_1458a4520(struct s_1458a4520_0 *a1);
struct s_1458a4550_0 *sub_1458a4550(struct s_1458a4550_0 *a1);

#ifdef __cplusplus
}
#endif
