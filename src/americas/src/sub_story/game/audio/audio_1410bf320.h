#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410bf320_0 s_1404f4ef0_43
#define s_1410bf3d0_1 s_1400f8e20_33
#define s_1410bf3d0_32 s_1401906a0_34
#define s_1410bf3d0_33 s_1400f8e20_33
#define s_1410bf430_32 s_1401004e0_38
#define s_1410bf430_34 s_140001550_33
#define s_1410bf4b0_2 s_1400f8e20_33
#define s_1410bf4b0_32 s_1400f8e20_33

struct s_1410bf430_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf430_33) == 32, "");
#define s_1410bf3d0_0 class_1463b0070
#define s_1410bf490_2 class_1463e5de0

struct class_1463b0070;
struct s_1400ff550_0;
struct s_1400f8e20_33;
#define s_1410bf490_2 class_1463e5de0
struct class_1463e5de0;
struct s_1400f8e20_33;

void sub_1410bf320(struct class_1463b0070 *a1);
int8_t sub_1410bf3c0(uint32_t a1);
uint64_t sub_1410bf3d0(struct class_1463b0070 *a1, struct s_1410bf3d0_1 *a2);
void *sub_1410bf430(struct s_1410bf490_2 *a1, uint8_t a2);
uint64_t sub_1410bf490(struct s_1400ff550_0 *a1, uint16_t a2, struct s_1410bf490_2 *a3, uint8_t a4);
uint64_t sub_1410bf4b0(uint8_t a1, uint32_t a2, struct s_1410bf4b0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
