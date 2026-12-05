#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e60ad0_36 s_1400016d0_33
#define s_140e60ad0_32 s_140003c80_0
#define s_140e60ad0_33 s_140003c80_0
#define s_140e60ad0_1 s_14002fc40_0
#define s_140e60ad0_0 s_140030170_0
#define s_140e60ad0_34 s_14026bba0_0
#define s_140e60ad0_35 s_1404864c0_0
#define s_140e60ad0_37 s_140678020_36
#define s_14014ed40_0 s_140066dc0_0
#define s_1404dea80_0 s_140066dc0_0

struct s_140e60ff0_0 {
    uint8_t _pad_0x0[17428];
    uint32_t f0x4414_32;
    uint64_t f0x4418_64;
    uint8_t _pad_0x4420[96];
    uint8_t f0x4480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e60ff0_0) == 17537, "");

struct s_140066dc0_0;
struct s_140066dc0_0;
struct s_140030170_0;
struct s_14002fc40_0;
struct s_140e60ff0_0;

void sub_140e60ad0(struct s_140e60ad0_0 *a1, struct s_140e60ad0_1 *a2);
struct s_14014ed40_0 *sub_140e60f90(struct s_14014ed40_0 *a1, void *a2);
struct s_1404dea80_0 *sub_140e60fc0(struct s_1404dea80_0 *a1, void *a2);
void sub_140e60ff0(struct s_140e60ff0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
