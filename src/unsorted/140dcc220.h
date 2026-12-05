#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dcc2d0_3 s_14001b020_1
#define s_140dcc2d0_32 s_140014c20_0
#define s_140dcc2d0_33 s_14001b020_1
#define s_140dcc2d0_34 s_14001b020_1

struct s_140dcc220_0 {
    uint8_t _pad_0x0[130];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[52];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcc220_0) == 192, "");
struct s_140dcc2d0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[6];
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcc2d0_0) == 124, "");

struct s_140dcc220_0;
struct s_140dcc2d0_0;
struct s_14001b020_1;

void sub_140dcc220(struct s_140dcc220_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9);
void sub_140dcc2d0(struct s_140dcc2d0_0 *a1, void *a2, void *a3, struct s_140dcc2d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
