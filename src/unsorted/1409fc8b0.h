#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409fcb30_32 s_14000b5b0_33
#define s_1409fcbe0_0 s_14035e180_0
#define s_1409fcc40_32 s_14000b5b0_33
#define s_1409fd500_0 s_1409fccc0_0
#define s_1409fd2e0_0 s_1409fcfc0_0
#define s_1409fd260_32 s_1409fca80_32
#define s_1409fd280_32 s_140701fb0_32

struct s_1409fca80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fca80_32) == 16, "");
struct s_1409fccc0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[487436];
    uint32_t f0x77014_32;
    uint8_t _pad_0x77018[544];
    uint32_t f0x77238_32;
    uint32_t f0x7723c_32;
    uint8_t _pad_0x77240[4096];
    uint32_t f0x78240_32;
    uint8_t _pad_0x78244[4];
    uint64_t f0x78248_64;
    uint64_t f0x78250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fccc0_0) == 492120, "");
struct s_1409fcfc0_0 {
    uint8_t _pad_0x0[1756];
    uint32_t f0x6dc_32;
    uint8_t _pad_0x6e0[8];
    uint32_t f0x6e8_32;
    uint8_t _pad_0x6ec[4];
    uint64_t f0x6f0_64;
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409fcfc0_0) == 1792, "");
#define s_1409fc980_0 class_14650f7a0
#define s_1409fca70_0 class_14650f7a0
#define s_1409fcfc0_2 class_14650f7a0
#define s_1409fc8b0_0 class_146535210

struct class_146535210;
struct class_146535270;
#define s_1409fc8b0_0 class_146535210
struct class_146535210;
#define s_1409fc980_0 class_14650f7a0
struct class_14650f7a0;
#define s_1409fca70_0 class_14650f7a0
struct class_14650f7a0;
struct s_14035e180_0;
struct s_1409fccc0_0;
struct s_1409fcfc0_0;
#define s_1409fcfc0_2 class_14650f7a0
struct class_14650f7a0;
struct s_1409fcfc0_0;
struct s_1409fccc0_0;
#define s_143bb7850_2 class_14650f7a0
struct class_14650f7a0;

void sub_1409fc8b0(struct s_1409fc8b0_0 *a1);
void sub_1409fc950(struct s_1409fc980_0 *a1);
int8_t sub_1409fc980(struct s_1409fc980_0 *a1);
void sub_1409fca70(struct s_1409fca70_0 *a1, uint32_t a2, uint32_t a3);
void *sub_1409fca80(void *a1, void *a2, void *a3);
uint64_t sub_1409fcb20(struct s_1409fd500_0 *a1, uint32_t a2);
void sub_1409fcbe0(struct s_1409fcbe0_0 *a1);
void *sub_1409fccc0(struct s_1409fccc0_0 *a1, uint32_t a2, void *a3);
void sub_1409fcfc0(struct s_1409fcfc0_0 *a1, uint32_t a2, struct s_1409fcfc0_2 *a3);
void sub_1409fd260(struct s_143bb7850_2 *a1, uint32_t a2, uint32_t a3);
void sub_1409fd280(struct s_1409fccc0_0 *a1, uint32_t a2, uint32_t a3, struct s_143bb7850_2 *a4);
void sub_1409fd2e0(struct s_1409fd2e0_0 *a1, uint32_t a2, struct s_143bb7850_2 *a3);
void *sub_1409fd500(struct s_1409fd500_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
