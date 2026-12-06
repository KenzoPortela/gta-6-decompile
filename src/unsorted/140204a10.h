#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140204b70_1 s_140062e80_32
#define s_140204a20_0 s_1401a3360_32
#define s_140204a20_32 s_1401bc750_32
#define s_140204b50_32 s_1400262f0_0
#define s_140062e80_32 s_1400189b0_35
#define s_144edefa0_0 s_140062d40_0

struct s_140204a20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140204a20_1) == 144, "");
#define s_140204b70_0 class_146676580

struct class_146676580;
struct s_1401a3360_32;
struct s_140204a20_1;
struct s_1400189b0_35;
struct s_140062d40_0;
struct s_1450cc2d0_0;

extern const uint8_t g_146676580[];
extern uint64_t g_147bdf870;

uint64_t sub_140204a10(struct s_140204a20_0 *a1, struct s_140204a20_1 *a2);
struct class_146676580 *sub_140204a20(struct s_140204a20_0 *a1, struct s_140204a20_1 *a2);
uint64_t sub_140204ab0(struct s_144edefa0_0 *a1);
uint64_t sub_140204af0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4);
uint64_t sub_140204b00(uint32_t a1, uint32_t a2, struct s_1450cc2d0_0 *a3);
uint64_t sub_140204b40(uint32_t a1, uint32_t a2);
uint64_t sub_140204b50(uint32_t a1, uint32_t a2);
void sub_140204b70(struct class_146676580 *a1, struct s_140204b70_1 *a2);

#ifdef __cplusplus
}
#endif
