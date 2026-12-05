#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c2640_32 s_1400aff80_0

struct s_1411c2640_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2640_0) == 80, "");
#define s_1411c2640_1 class_146208640

struct s_1411c2640_0;
#define s_1411c2640_1 class_146208640
struct class_146208640;

void sub_1411c25f0(uint32_t a1, void *a2, struct s_1411c2640_1 *a3, void *a4);
void sub_1411c2640(struct s_1411c2640_0 *a1, struct s_1411c2640_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
