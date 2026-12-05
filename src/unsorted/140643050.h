#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406432d0_1 s_140202200_1
#define s_1406431e0_0 s_140241810_32
#define s_1406432d0_0 s_140241810_32
#define s_1406433f0_0 s_140241810_32
#define s_140643050_32 s_140433e80_33
#define s_1406431d0_0 s_140086d80_36
#define s_140643260_0 s_140050480_35
#define s_1406433f0_32 s_14003afa0_32

struct s_140643190_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[23];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643190_0) == 49, "");
struct s_140643430_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643430_32) == 24, "");
#define s_140643050_0 class_14651f8c0

#define s_140643050_0 class_14651f8c0
struct class_14651f8c0;
struct s_140643190_0;
struct s_140086d80_36;
struct s_140241810_32;
struct s_140050480_35;
struct s_140241810_32;
struct s_140202200_1;
struct s_140241810_32;

extern const uint8_t g_1463d2d84[];
extern uint64_t g_14983c0e8;

uint64_t sub_140643050(struct s_140643050_0 *a1, uint32_t a2);
int8_t sub_140643150(uint8_t a1);
uint64_t sub_140643160(uint64_t a1);
void sub_140643190(struct s_140643190_0 *a1);
void sub_1406431d0(struct s_1406431d0_0 *a1);
void sub_1406431e0(struct s_1406431e0_0 *a1);
int32_t sub_140643230(void *a1, uint8_t a2);
uint64_t sub_140643260(struct s_140643260_0 *a1, uint8_t a2);
void sub_1406432d0(struct s_1406432d0_0 *a1, struct s_1406432d0_1 *a2, uint128_t a3, uint128_t a4);
int8_t sub_1406433e0(float a1, float a2);
void *sub_1406433f0(struct s_1406433f0_0 *a1);
uint64_t sub_140643430(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
