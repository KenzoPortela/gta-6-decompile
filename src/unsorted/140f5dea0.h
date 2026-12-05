#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f5dea0_32 s_1400535c0_34
#define s_140f5e040_33 s_140f5e040_32

struct s_140f5e040_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[32];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[368];
    uint16_t f0x208_16;
    uint8_t _pad_0x20a[130];
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e040_32) == 656, "");
#define s_140f5e040_0 class_14625c0a0
#define s_140f5df60_32 class_146628a10

struct class_1467149b0;
#define s_140f5e040_0 class_14625c0a0
struct class_14625c0a0;

extern uint32_t g_149975b0c;

void sub_140f5dea0(void);
void *sub_140f5df00(void);
struct class_1467149b0 *sub_140f5df60(struct class_1467149b0 *a1, uint32_t a2);
void *sub_140f5e040(struct s_140f5e040_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
