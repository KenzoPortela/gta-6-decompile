#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141172120_0 s_140495420_33
#define s_141172120_32 s_140705c60_3
#define s_1411721a0_1 s_14035e180_0

struct s_1411721a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411721a0_0) == 48, "");

struct s_140495420_33;
struct s_1411721a0_0;
struct s_14035e180_0;

extern uint8_t g_14aaf6b50[];

uint64_t sub_141171fe0(void);
void *sub_141172120(struct s_141172120_0 *a1, void *a2);
void sub_1411721a0(struct s_1411721a0_0 *a1, struct s_1411721a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
