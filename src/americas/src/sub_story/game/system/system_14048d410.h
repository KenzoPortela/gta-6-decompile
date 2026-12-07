#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14048d420_32 s_1403c7ca0_33

struct s_14048d480_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048d480_0) == 264, "");

struct s_14048d480_0;

void sub_14048d410(void *a1);
int8_t sub_14048d420(uint32_t a1, uint32_t a2);
void sub_14048d480(struct s_14048d480_0 *a1);

#ifdef __cplusplus
}
#endif
