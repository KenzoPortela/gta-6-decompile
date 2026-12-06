#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14097b630_33 s_14002cd70_0
#define s_14097b700_0 s_14002cd70_0
#define s_14097baa0_32 s_1401e42b0_44
#define s_14097b630_0 s_140057970_32
#define s_14097b630_32 s_1400095a0_32
#define s_14097b6e0_32 s_140096f50_41
#define s_14097b700_32 s_140001550_32
#define s_14097b700_33 s_140003a10_33
#define s_14097b700_35 s_140003a10_33
#define s_14097b700_36 s_140003a10_33
#define s_14097b700_37 s_140003a10_33
#define s_14097b700_38 s_140003a10_33
#define s_14097b940_32 s_140001550_32
#define s_14097b940_33 s_140003a10_33
#define s_14097b940_35 s_140003a10_33

struct s_14097b6e0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b6e0_0) == 341, "");
struct s_14097b700_34 {
    uint8_t _pad_0x0[5024];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b700_34) == 5030, "");
struct s_14097b940_34 {
    uint8_t _pad_0x0[5024];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint8_t _pad_0x13a4[148];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097b940_34) == 5185, "");
#define s_14097baa0_0 class_14667ad00

struct s_140057970_32;
struct s_14097b6e0_0;
struct s_14002cd70_0;
#define s_14097baa0_0 class_14667ad00
struct class_14667ad00;

int32_t sub_14097b5d0(void);
int32_t sub_14097b5e0(void);
void sub_14097b630(struct s_14097b630_0 *a1);
int8_t sub_14097b6e0(struct s_14097b6e0_0 *a1);
void sub_14097b700(struct s_14097b700_0 *a1, void *a2);
void sub_14097b940(struct s_14097baa0_0 *a1, void *a2);
void sub_14097baa0(struct s_14097baa0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
