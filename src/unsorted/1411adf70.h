#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ae1a0_0 s_140215660_0
#define s_1411adf70_32 s_140ca9500_1
#define s_1411adf70_33 s_140ca9500_1
#define s_1411ae1c0_0 s_140ca9500_1
#define s_1411adf70_2 s_140ca9500_32
#define s_1411ae170_0 s_140057c80_38
#define s_1411ae210_32 s_140001550_32
#define s_1411ae210_33 s_140001550_33
#define s_1411ae2e0_32 s_140001550_32
#define s_1411ae2e0_33 s_140001550_33
#define s_1411ae3b0_1 s_140095400_0
#define s_1411ae720_0 s_140ca9500_33
#define s_1411ae720_2 s_140ca9500_1
#define s_1411ae720_3 s_1411adf70_3
#define s_1453de340_3 s_1403c8e30_32

struct s_1411adf70_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adf70_3) == 352, "");
struct s_1411ae3b0_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae3b0_2) == 48, "");
#define s_1411adf70_0 class_1463d5980
#define s_1411ae3b0_0 class_1463d5980

#define s_1411adf70_0 class_1463d5980
struct class_1463d5980;
struct s_140ca9500_32;
struct s_1411adf70_3;
struct s_140057c80_38;
struct s_140215660_0;
struct s_140ca9500_1;
#define s_1411ae3b0_0 class_1463d5980
struct class_1463d5980;
struct s_140095400_0;
struct s_1411ae3b0_2;
struct s_140ca9500_33;
struct s_140ca9500_1;
struct s_1411adf70_3;
struct s_1403c8e30_32;

extern const v256_t g_14616c560;
extern const v256_t g_14616c5a0;
extern const uint8_t g_1463d5154[];
extern const uint8_t g_1463d5158[];
extern v256_t g_148011400;
extern v128_t g_148011420;
extern uint32_t g_148011430;
extern v256_t g_148011440;
extern v128_t g_148011460;
extern uint32_t g_148011470;

int32_t sub_1411adf70(struct s_1411adf70_0 *a1, uint32_t a2, struct s_1411adf70_2 *a3, struct s_1411adf70_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7);
uint64_t sub_1411ae160(struct s_1411ae170_0 *a1);
uint64_t sub_1411ae170(struct s_1411ae170_0 *a1, uint32_t a2);
float sub_1411ae1a0(struct s_1411ae1a0_0 *a1, uint32_t a2);
void sub_1411ae1c0(struct s_1411ae1c0_0 *a1, void *a2, struct s_1453de340_3 *a3);
int32_t sub_1411ae210(struct s_1411ae720_0 *a1, struct s_1411ae720_2 *a2, struct s_1411ae720_3 *a3, void *a4, uint64_t a5);
int32_t sub_1411ae2e0(struct s_1411ae720_0 *a1, struct s_1411ae720_2 *a2, struct s_1411ae720_3 *a3, void *a4, uint64_t a5);
void sub_1411ae3b0(struct s_1411ae3b0_0 *a1, struct s_1411ae3b0_1 *a2, struct s_1411ae3b0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
