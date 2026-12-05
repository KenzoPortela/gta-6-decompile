#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d75e50_32 s_140034e90_1
#define s_140d75d80_0 s_1401516f0_0
#define s_140d75f70_34 s_1400065c0_32
#define s_140d75f70_35 s_14001b020_1

struct s_140d75f70_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75f70_0) == 16, "");
struct s_140d75f70_32 {
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75f70_32) == 1664, "");
struct s_140d75f70_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75f70_33) == 24, "");
#define s_140d75d80_1 class_146545030
#define s_140d75df0_0 class_146545030
#define s_140d76030_0 class_146545030

struct class_146514390;
struct class_1465144d0;
struct class_146545030;
struct s_1401516f0_0;
#define s_140d75d80_1 class_146545030
struct class_146545030;
struct s_140d75f70_0;

extern const uint8_t g_146514310[];
extern const uint8_t g_146514390[];

void sub_140d75d80(struct s_140d75d80_0 *a1, struct s_140d75d80_1 *a2);
void sub_140d75f70(struct s_140d75f70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
