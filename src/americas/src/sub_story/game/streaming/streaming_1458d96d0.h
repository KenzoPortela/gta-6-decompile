#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458d96d0_0 s_1400016d0_33
#define s_1458d9850_0 s_1400016d0_33
#define s_1458d9740_16 s_14008e140_35
#define s_1458d9740_32 s_14008e140_35
#define s_1458d9800_16 s_1400525e0_33
#define s_1458d9800_32 s_1400525e0_33
#define s_1458d9900_16 s_1409e8820_0
#define s_1458d9900_32 s_1409e8820_0

struct s_1458d97e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d97e0_0) == 24, "");

struct s_1400016d0_33;
struct s_1458d97e0_0;
struct s_1400016d0_33;

void sub_1458d96d0(struct s_1458d96d0_0 *a1);
void sub_1458d9740(uint32_t a1);
uint64_t sub_1458d9770(void *a1);
void sub_1458d97a0(uint32_t a1);
void sub_1458d97e0(struct s_1458d97e0_0 *a1);
void sub_1458d9800(uint32_t a1);
void sub_1458d9850(struct s_1458d9850_0 *a1);
void sub_1458d9900(uint32_t a1, float a2);

#ifdef __cplusplus
}
#endif
