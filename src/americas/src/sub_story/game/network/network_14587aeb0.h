#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14587aeb0_0 s_141dec3c0_0

struct s_14587b160_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587b160_0) == 80, "");

struct s_141dec3c0_0;
struct s_14587b160_0;

void sub_14587aeb0(struct s_14587aeb0_0 *a1);
void sub_14587b0f0(uint64_t a1, uint16_t a2);
void sub_14587b100(uint64_t a1, uint16_t a2);
void sub_14587b110(uint64_t a1, uint16_t a2);
void sub_14587b160(struct s_14587b160_0 *a1);
void sub_14587b190(uint64_t a1);

#ifdef __cplusplus
}
#endif
