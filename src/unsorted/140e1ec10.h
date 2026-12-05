#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e1ec10_0 s_1400016d0_33
#define s_140e1ec10_33 s_140003c30_33
#define s_140e1ec10_34 s_1409382a0_33
#define s_140e1ed70_32 s_140001550_33

struct s_140e1ec10_32 {
    uint8_t _pad_0x0[3649];
    uint8_t f0xe41_8;
    uint8_t _pad_0xe42[14];
    uint64_t f0xe50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ec10_32) == 3672, "");
struct s_140e1ed70_0 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[281];
    uint8_t f0x1f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ed70_0) == 498, "");

struct s_1400016d0_33;
struct s_140e1ed70_0;

void sub_140e1ec10(struct s_140e1ec10_0 *a1, uint8_t a2);
void sub_140e1ed70(struct s_140e1ed70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
