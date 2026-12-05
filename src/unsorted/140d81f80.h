#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d82050_32 s_1400016d0_33
#define s_140d82050_34 s_140080cb0_32

struct s_140d82050_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[4];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2178];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82050_33) == 2208, "");
#define s_140d82050_0 class_146376fd0

#define s_140d82050_0 class_146376fd0
struct class_146376fd0;

int32_t sub_140d81f80(struct s_140d82050_0 *a1, void *a2, uint128_t a3);
int8_t sub_140d82050(struct s_140d82050_0 *a1, void *a2);
uint128_t sub_140d820e0(void *a1, void *a2, void *a3);
uint128_t sub_140d82100(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
