#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d26e80_33 s_1400016d0_33
#define s_140d26e80_34 s_1400016d0_33
#define s_140d271c0_32 s_1400016d0_33
#define s_140d273d0_32 s_1400016d0_33
#define s_140d27430_35 s_1400016d0_33
#define s_140d27700_32 s_1400016d0_33
#define s_140d27a00_1 s_1400016d0_33
#define s_140d26e80_0 s_140439100_0
#define s_140d27180_0 s_140439100_0
#define s_140d273d0_0 s_140aa1750_0
#define s_140d27430_0 s_140aa1750_0
#define s_140d27700_0 s_140aa1750_0
#define s_140d277b0_0 s_140aa1750_0
#define s_140d26e80_32 s_1403e6e60_35
#define s_140d26e80_35 s_140003340_39
#define s_140d271c0_33 s_140003340_39
#define s_140d27310_32 s_14006a130_0
#define s_140d27430_1 s_140d27310_32
#define s_140d27430_32 s_140001550_32
#define s_140d27430_33 s_140003a10_33
#define s_140d27430_34 s_140003fc0_33
#define s_140d27430_36 s_1404e8b90_33
#define s_140d27700_33 s_1400f9c40_32
#define s_140d27780_32 s_1400ff250_0
#define s_140d27820_32 s_140001550_32
#define s_140d27820_33 s_140001550_33
#define s_140d27a00_32 s_1404f5a40_32
#define s_140d27a00_33 s_1400065c0_32

struct s_140d27430_37 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[256];
    uint8_t f0x1d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d27430_37) == 469, "");
#define s_140d26e80_1 class_1462a8ca0
#define s_140d277b0_32 class_1462e6510
#define s_140d26e80_36 class_1463ca1c0
#define s_140d271c0_0 class_1463ca1c0

struct class_1462a8ca0;
struct s_140439100_0;
struct s_140439100_0;
#define s_140d271c0_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_140aa1750_0;
struct s_140aa1750_0;
struct s_14006a130_0;
struct s_140aa1750_0;
struct s_140aa1750_0;
struct s_1400016d0_33;

extern uint32_t g_1487651f8;
extern uint64_t g_148765200;
extern uint8_t g_148765268[];
extern uint32_t g_148765280;

void sub_140d26e80(struct s_140d26e80_0 *a1, struct class_1462a8ca0 *a2);
void sub_140d27170(struct s_140d271c0_0 *a1, struct s_140d27a00_1 *a2);
void sub_140d27180(struct s_140d27180_0 *a1);
void sub_140d271c0(struct s_140d271c0_0 *a1, struct s_140d27a00_1 *a2);
void sub_140d27260(struct s_140d273d0_0 *a1, void *a2);
int8_t sub_140d272e0(uint32_t a1);
int8_t sub_140d272f0(void *a1, uint32_t a2);
int32_t sub_140d27310(struct s_140d273d0_0 *a1, uint32_t a2, void *a3, uint32_t a4);
void *sub_140d273d0(struct s_140d273d0_0 *a1);
int32_t sub_140d27430(struct s_140d27430_0 *a1, struct s_140d27430_1 *a2, int32_t a3, uint32_t a4);
int32_t sub_140d27700(struct s_140d27700_0 *a1);
int8_t sub_140d27780(struct s_140d277b0_0 *a1, uint32_t a2);
void *sub_140d277b0(struct s_140d277b0_0 *a1);
void *sub_140d27820(uint32_t a1);
void sub_140d27a00(void *a1, struct s_140d27a00_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
