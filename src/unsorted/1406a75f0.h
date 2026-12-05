#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406a75f0_32 s_14002ca80_1
#define s_1406a75f0_33 s_1400095a0_32
#define s_1406a75f0_36 s_140039400_35

struct s_1406a75f0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a75f0_34) == 16, "");
struct s_1406a75f0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a75f0_35) == 40, "");
#define s_1406a75f0_0 class_146208640

#define s_1406a75f0_0 class_146208640
struct class_146208640;

int32_t sub_1406a75f0(struct s_1406a75f0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
