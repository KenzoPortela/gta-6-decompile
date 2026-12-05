#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404da810_0 s_1400df830_33
#define s_1404da810_32 s_140006c10_32
#define s_1404daac0_0 s_140032520_38
#define s_1404daac0_32 s_14006a130_0
#define s_144fcb220_0 s_1410c9460_3

struct s_1404da860_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da860_0) == 40, "");

struct s_1400df830_33;
struct s_1404da860_0;
struct s_140032520_38;
struct s_1410c9460_3;

extern uint8_t g_147bd6178[];
extern uint8_t g_147ed5820[];
extern uint64_t g_147ed5828;

void sub_1404da710(struct s_1404da810_0 *a1);
void sub_1404da720(struct s_1404da810_0 *a1);
void sub_1404da810(struct s_1404da810_0 *a1, struct s_1404da860_0 *a2);
int32_t sub_1404da860(struct s_1404da860_0 *a1);
int8_t sub_1404da920(uint8_t a1, uint8_t a2);
int8_t sub_1404da930(uint8_t a1);
uint64_t sub_1404da950(void *a1, struct s_144fcb220_0 *a2);
int8_t sub_1404daa30(uint64_t a1);
void sub_1404daac0(struct s_1404daac0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
