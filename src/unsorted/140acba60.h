#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140acbc00_32 s_14016dc20_32
#define s_140acbc40_32 s_14016dc20_32
#define s_140acbf60_32 s_14016dc20_32
#define s_140acbb80_1 s_140005030_32
#define s_140acbc80_32 s_1400189b0_35
#define s_140acbc80_33 s_1400189b0_35
#define s_140acbc80_35 s_1400189b0_35
#define s_140acbfc0_16 s_140014c20_0
#define s_140acbfc0_32 s_140014c20_0
#define s_14016dfc0_2 s_1400189b0_35
#define s_1440ab850_0 s_1400525e0_35
#define s_144dec6e0_0 s_1400525e0_35
#define s_145028570_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_140acbc80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbc80_34) == 32, "");
#define s_140acbc80_0 class_1467236a0
#define s_140acc040_0 class_1467236a0

struct class_1467236a0;
struct s_14016dfc0_0;
struct s_1400189b0_35;
struct s_140005030_32;
struct s_140014c20_0;
struct s_1400525e0_35;
struct s_1400525e0_35;
struct s_140015390_0;

void sub_140acbb80(void *a1, struct s_140acbb80_1 *a2);
void *sub_140acbbe0(void *a1, uint32_t a2, uint32_t a3);
void sub_140acbc00(void *a1, uint32_t a2);
void sub_140acbc40(void *a1, uint32_t a2);
void sub_140acbf50(void *a1, void *a2);
uint64_t sub_140acbf60(void *a1, uint128_t a2);
struct s_140acbfc0_16 *sub_140acbfc0(struct s_1440ab850_0 *a1, uint128_t a2);
uint64_t sub_140acc010(struct s_144dec6e0_0 *a1, uint32_t a2);
void sub_140acc020(struct s_14016dfc0_2 *a1, struct s_14016dfc0_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
