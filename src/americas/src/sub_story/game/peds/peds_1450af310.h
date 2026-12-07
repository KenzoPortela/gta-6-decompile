#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450af310_0 s_140007210_32
#define s_1450af3c0_32 s_140007210_32
#define s_1450af440_32 s_140057970_32
#define s_1450af4b0_0 s_140301600_32
#define s_1450af4b0_32 s_140ef8c70_34
#define s_1450af540_32 s_140283d30_16
#define s_1450af540_33 s_140211a60_33
#define s_1450af630_32 s_1419c3240_33

struct s_1450af360_0 {
    uint8_t _pad_0x0[26720];
    uint32_t f0x6860_32;
    uint8_t _pad_0x6864[188];
    uint64_t f0x6920_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450af360_0) == 26920, "");
struct s_1450af4b0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450af4b0_33) == 16, "");
struct s_1450af680_0 {
    uint8_t _pad_0x0[11760];
    uint32_t f0x2df0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450af680_0) == 11764, "");

struct s_140007210_32;
struct s_1450af360_0;
struct s_140301600_32;
struct s_1450af680_0;

int8_t sub_1450af310(struct s_1450af310_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1450af360(struct s_1450af360_0 *a1, uint32_t a2);
int32_t sub_1450af3a0(void *a1, uint32_t a2);
int8_t sub_1450af3b0(void *a1, uint32_t a2);
int32_t sub_1450af3c0(uint32_t a1, uint32_t a2);
uint64_t sub_1450af3f0(uint32_t a1);
int8_t sub_1450af400(uint64_t a1, uint32_t a2);
void *sub_1450af430(void *a1);
uint64_t sub_1450af440(uint32_t a1);
int32_t sub_1450af4b0(struct s_1450af4b0_0 *a1, uint32_t a2, uint32_t a3);
void *sub_1450af530(uint64_t a1, uint64_t a2);
int8_t sub_1450af540(uint64_t a1, uint32_t a2);
void *sub_1450af630(uint32_t a1);
int32_t sub_1450af680(struct s_1450af680_0 *a1, uint32_t a2);
int8_t sub_1450af750(void *a1);
int8_t sub_1450af8c0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
