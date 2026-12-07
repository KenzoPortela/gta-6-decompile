#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e327b0_0 s_14147e780_42
#define s_144e32a20_1 s_1400095e0_32
#define s_144e32ac0_0 s_141914310_0
#define s_144e32ac0_32 s_1400095e0_32
#define s_144e32ac0_33 s_140001440_34
#define s_144e32d70_1 s_1428931b0_32
#define s_144e32e30_1 s_1428931b0_32
#define s_144e32f10_1 s_1428931b0_32
#define s_144e33000_1 s_1428931b0_32
#define s_144e330e0_1 s_1400095e0_32

struct s_144e327b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e327b0_32) == 72, "");
struct s_144e329e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e329e0_1) == 40, "");
struct s_144e32cc0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e32cc0_2) == 40, "");
#define s_144e329e0_0 class_1465f7e20
#define s_144e330e0_0 class_1465f7e20

struct s_14147e780_42;
#define s_144e329e0_0 class_1465f7e20
struct class_1465f7e20;
struct s_144e329e0_1;
struct s_1400095e0_32;
struct s_141914310_0;
struct s_144e32cc0_2;
struct s_1428931b0_32;
struct s_1428931b0_32;
struct s_1428931b0_32;
struct s_1428931b0_32;
#define s_144e330e0_0 class_1465f7e20
struct class_1465f7e20;
struct s_1400095e0_32;

void sub_144e327b0(struct s_144e327b0_0 *a1, uint64_t a2, void *a3, struct s_144e327b0_0 *a4);
void sub_144e328a0(struct s_144e329e0_0 *a1, uint8_t a2);
int32_t sub_144e329e0(struct s_144e329e0_0 *a1, struct s_144e329e0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6);
void sub_144e32a20(void *a1, struct s_144e32a20_1 *a2);
void sub_144e32ac0(struct s_144e32ac0_0 *a1, struct s_144e32cc0_2 *a2, void *a3, uint16_t a4);
int8_t sub_144e32cc0(uint32_t a1, void *a2, struct s_144e32cc0_2 *a3);
int8_t sub_144e32d70(uint32_t a1, struct s_144e32d70_1 *a2, uint32_t a3);
int8_t sub_144e32e30(uint32_t a1, struct s_144e32e30_1 *a2, void *a3, uint32_t a4);
int8_t sub_144e32f10(uint32_t a1, struct s_144e32f10_1 *a2, void *a3, uint32_t a4);
int8_t sub_144e33000(uint32_t a1, struct s_144e33000_1 *a2, void *a3, uint32_t a4);
void sub_144e330e0(struct s_144e330e0_0 *a1, struct s_144e330e0_1 *a2);

#ifdef __cplusplus
}
#endif
