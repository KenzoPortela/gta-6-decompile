#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145438a90_34 s_1400016d0_33
#define s_145438830_1 s_1401936f0_32
#define s_145438830_32 s_1401936f0_33
#define s_145438830_33 s_1401f6780_35
#define s_145438830_0 s_14155a610_58
#define s_145438a90_0 s_14155a610_58
#define s_145438830_34 s_140003340_34
#define s_145438830_35 s_140003340_34
#define s_145438a90_1 s_140014c20_0
#define s_145438a90_32 s_1400095a0_32
#define s_145438a90_33 s_1400cb1a0_38
#define s_145438a90_35 s_1400019e0_34
#define s_145438a90_36 s_1404a7060_16
#define s_145438a90_37 s_1400095a0_32
#define s_145438a90_39 s_14003d350_38
#define s_145438a90_40 s_1400019e0_34

struct s_145438a90_38 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145438a90_38) == 341, "");

struct s_14155a610_58;
struct s_1401936f0_32;
struct s_14155a610_58;
struct s_140014c20_0;

void sub_145438830(struct s_145438830_0 *a1, struct s_145438830_1 *a2);
void sub_145438a90(struct s_145438a90_0 *a1, struct s_145438a90_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
