#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14576f450_32 s_1400016d0_33
#define s_14576f750_32 s_1400016d0_33
#define s_14576fbd0_32 s_1400016d0_33
#define s_14576fbd0_33 s_1400016d0_33
#define s_14576f750_0 s_1411d1260_0
#define s_14576f390_0 s_141589d40_33
#define s_14576f340_16 s_141314ed0_35
#define s_14576f340_32 s_141314ed0_35
#define s_14576f390_32 s_140001440_32
#define s_14576f390_33 s_1421b8b20_0
#define s_14576f3f0_32 s_140001440_32
#define s_14576f450_33 s_14104e830_33
#define s_14576f500_0 s_140001550_33
#define s_14576f750_33 s_140001440_32
#define s_14576f750_35 s_141166980_33
#define s_14576f750_36 s_140049ac0_32
#define s_14576f750_37 s_14158c4e0_40
#define s_14576f750_38 s_140057960_0
#define s_14576f880_32 s_140001550_32
#define s_14576f880_33 s_140001440_32
#define s_14576f880_34 s_1400019e0_34
#define s_14576f880_35 s_140a83b70_32
#define s_14576f880_36 s_140003a10_33
#define s_14576f880_37 s_140003a10_33
#define s_14576fbd0_34 s_140013a90_34
#define s_141bd6660_1 s_1400016d0_33
#define s_141589d40_33 s_140001440_32

struct s_14576f750_34 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14576f750_34) == 4264, "");
#define s_14576f300_0 class_1463ca1c0
#define s_14576f3f0_0 class_1463ca1c0
#define s_14576f450_0 class_1463ca1c0
#define s_14576fbd0_0 class_1463ca1c0

struct class_1466652d0;
struct class_14666aed0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001550_33;

extern const uint8_t g_14666aed0[];
extern uint32_t g_149e413a8;
extern uint32_t g_149e413ac;
extern uint32_t g_149e413b0;

void sub_14576f300(struct class_1466652d0 *a1);
void sub_14576f340(uint32_t a1);
void sub_14576f390(struct s_14576f390_0 *a1, uint32_t a2);
void sub_14576f3f0(struct class_1466652d0 *a1);
void sub_14576f450(struct class_1466652d0 *a1);
struct class_14666aed0 *sub_14576f4c0(struct s_141bd6660_1 *a1, uint32_t a2);
void sub_14576f500(struct s_14576f500_0 *a1, float a2, void *a3, void *a4);
void sub_14576f750(struct class_1466652d0 *a1);
void sub_14576f880(uint32_t a1, uint32_t a2, void *a3, void *a4, uint8_t a5, uint64_t a6);
void sub_14576fbd0(struct class_1466652d0 *a1);

#ifdef __cplusplus
}
#endif
