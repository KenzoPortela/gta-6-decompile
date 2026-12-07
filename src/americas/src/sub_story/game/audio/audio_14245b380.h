#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14245b380_32 s_1401cb630_33
#define s_14245b410_0 s_140262b70_0

struct s_14245b380_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[1602];
    uint8_t f0x64c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245b380_0) == 1613, "");

struct s_14245b380_0;
struct s_140262b70_0;

void sub_14245b380(struct s_14245b380_0 *a1, uint32_t a2);
void sub_14245b410(struct s_14245b410_0 *a1, uint32_t a2);
void sub_14245b540(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
