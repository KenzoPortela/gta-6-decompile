#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047d1c0_32 s_140217870_34
#define s_14047d1c0_35 s_14047d1c0_33
#define s_14047d310_32 s_140057c80_38
#define s_14047d330_32 s_140007210_32
#define s_14047d350_0 s_140002320_34
#define s_14047d350_1 s_140007b80_0
#define s_14047d350_32 s_1400682f0_33
#define s_14047d350_34 s_140073030_34
#define s_144db62b0_0 s_1400016d0_33

struct s_14047d1c0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d1c0_33) == 48, "");
struct s_14047d1c0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d1c0_34) == 16, "");
struct s_14047d350_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d350_33) == 24, "");

struct s_140002320_34;
struct s_140007b80_0;
struct s_1400016d0_33;

void sub_14047d1c0(struct s_144db62b0_0 *a1, struct s_14047d350_1 *a2);
int32_t sub_14047d310(int32_t a1, uint64_t a2, int32_t a3);
void *sub_14047d330(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4);
int8_t sub_14047d350(struct s_14047d350_0 *a1, struct s_14047d350_1 *a2);

#ifdef __cplusplus
}
#endif
