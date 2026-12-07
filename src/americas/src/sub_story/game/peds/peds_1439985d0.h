#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143998620_2 s_14165d250_0
#define s_143998740_32 s_14165d250_0
#define s_143998880_3 s_14165d250_0
#define s_1439985d0_32 s_1406f1470_41
#define s_143998740_0 s_143998620_0
#define s_143998880_0 s_143998620_0
#define s_143998880_1 s_140014c20_0
#define s_1439989b0_0 s_143998620_0
#define s_1427a9490_2 s_140005030_32
#define s_14165d250_0 s_140003fc0_0

struct s_143998620_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[957];
    uint8_t f0x3cd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143998620_0) == 974, "");

struct s_140005030_32;
struct s_143998620_0;
struct s_140003fc0_0;
struct s_143998620_0;
struct s_143998620_0;
struct s_140014c20_0;
struct s_140003fc0_0;
struct s_143998620_0;

void sub_1439985d0(uint64_t a1, uint32_t a2);
void sub_143998620(struct s_143998620_0 *a1, uint32_t a2, struct s_143998620_2 *a3, uint8_t a4);
void sub_143998730(void *a1, uint32_t a2, struct s_1427a9490_2 *a3);
void sub_143998740(struct s_143998740_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5);
void sub_143998880(struct s_143998880_0 *a1, struct s_143998880_1 *a2, uint8_t a3, struct s_143998880_3 *a4);
void sub_1439989b0(struct s_1439989b0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
