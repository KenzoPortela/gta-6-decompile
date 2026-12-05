#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ce2a0_32 s_140007c20_0
#define s_1408ce440_34 s_1408ce440_33

struct s_1408ce2a0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[66];
    uint8_t f0x1ba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce2a0_0) == 443, "");
struct s_1408ce440_33 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[4];
    uint16_t f0x4e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce440_33) == 80, "");
#define s_1408ce440_0 class_146696f80
#define s_1408ce440_32 class_146699e40

struct s_1408ce2a0_0;
#define s_1408ce440_0 class_146696f80
struct class_146696f80;

void sub_1408ce2a0(struct s_1408ce2a0_0 *a1, struct s_1408ce440_0 *a2, uint8_t a3);
uint64_t sub_1408ce440(struct s_1408ce440_0 *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
