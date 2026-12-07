#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14065fef0_32 s_140001550_32
#define s_14065fef0_33 s_140003a10_33

struct s_14065fef0_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fef0_34) == 5212, "");
struct s_14065ff70_0 {
    uint8_t _pad_0x0[4120];
    uint32_t f0x1018_32;
    uint32_t f0x101c_32;
    uint32_t f0x1020_32;
    uint8_t _pad_0x1024[4];
    uint64_t f0x1028_64;
    uint64_t f0x1030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065ff70_0) == 4152, "");

struct s_14065ff70_0;

void sub_14065fef0(void *a1, uint64_t a2);
void sub_14065ff70(struct s_14065ff70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
