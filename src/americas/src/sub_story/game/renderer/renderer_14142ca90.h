#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142ca90_32 s_14002fc40_0
#define s_14142cd10_0 s_14002fc40_0
#define s_14142ca90_0 s_140001440_32
#define s_14142cd80_0 s_14142ca90_0
#define s_14142cd80_32 s_140005a50_0
#define s_14142cd80_33 s_140032130_34
#define s_14142cd80_34 s_140040120_33
#define s_14142cd80_35 s_140003340_34
#define s_14142cf80_33 s_1400ca9a0_35

struct s_14142cf80_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142cf80_32) == 2352, "");

struct s_140001440_32;
struct s_14002fc40_0;
struct s_140001440_32;

int32_t sub_14142ca90(struct s_14142ca90_0 *a1, void *a2);
uint64_t sub_14142cd10(struct s_14142cd10_0 *a1, uint8_t a2);
void sub_14142cd80(struct s_14142cd80_0 *a1, void *a2, uint16_t a3, void *a4, uint8_t a5, uint8_t a6, uint64_t a7);
void *sub_14142cf50(void *a1, uint16_t a2);
void sub_14142cf80(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
