#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fea440_32 s_1401bcff0_0
#define s_140fea4a0_33 s_1408e2cb0_1
#define s_140fea560_0 s_140fea4a0_34
#define s_140fea560_32 s_140fea4a0_35

struct s_140fea4a0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea4a0_0) == 120, "");
struct s_140fea4a0_34 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea4a0_34) == 472, "");
struct s_140fea4a0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea4a0_35) == 17, "");
#define s_140fea4a0_32 class_1463b6720

#define s_1403dbfb0_0 class_1463b6720
struct class_1463b6720;
struct s_140fea4a0_0;
struct s_140fea4a0_34;

void sub_140fea440(void *a1, uint64_t a2, uint32_t a3, uint32_t a4);
void sub_140fea4a0(struct s_140fea4a0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
void sub_140fea560(struct s_140fea560_0 *a1, struct s_1403dbfb0_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
