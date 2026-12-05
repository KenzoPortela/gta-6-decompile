#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c316a0_33 s_140001440_32
#define s_144ffb1c0_3 s_140034e90_1

struct s_140c316a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[116];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c316a0_0) == 141, "");
#define s_140c316a0_32 class_146657060
#define s_140c317b0_0 class_146657060

struct s_1409e7f00_0;
struct s_140c316a0_0;
#define s_140c317b0_0 class_146657060
struct class_146657060;
struct s_140034e90_1;

extern const uint8_t g_1465d1568[];
extern const uint8_t g_1465d156c[];

void sub_140c316a0(struct s_140c316a0_0 *a1, uint32_t a2, uint32_t a3);
void *sub_140c31770(struct s_1409e7f00_0 *a1, uint8_t a2, uint32_t a3);
void sub_140c317b0(struct s_140c317b0_0 *a1, void *a2, struct s_144ffb1c0_3 *a3);

#ifdef __cplusplus
}
#endif
