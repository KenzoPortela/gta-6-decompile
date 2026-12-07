#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d56e70_33 s_1400016d0_33
#define s_140d56f20_32 s_1400016d0_33
#define s_140d56c00_0 s_140117d30_32
#define s_140d56e70_0 s_1404f8150_0
#define s_140d56b40_32 s_14001a900_33
#define s_140d56b40_33 s_140051d40_34
#define s_140d56b40_34 s_140003c30_33
#define s_140d56c00_32 s_140082570_33
#define s_140d56e70_32 s_1400776a0_33
#define s_140d56ee0_33 s_1400668b0_32

struct s_140d56ee0_32 {
    uint8_t _pad_0x0[120];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[10];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56ee0_32) == 144, "");
#define s_140d56f20_0 class_1463fc300

struct s_140117d30_32;
struct s_1404f8150_0;
#define s_140d56f20_0 class_1463fc300
struct class_1463fc300;

void sub_140d56b40(uint32_t a1, void *a2);
int32_t sub_140d56bf0(uint32_t a1);
void sub_140d56c00(struct s_140d56c00_0 *a1);
int8_t sub_140d56e70(struct s_140d56e70_0 *a1);
int8_t sub_140d56ee0(uint16_t a1, uint32_t a2);
void sub_140d56f20(struct s_140d56f20_0 *a1);

#ifdef __cplusplus
}
#endif
