#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140301c70_0 s_1400016d0_33

struct s_140301c00_32 {
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[90];
    uint16_t f0xfe_16;
    uint16_t f0x100_16;
    uint8_t _pad_0x102[54];
    uint16_t f0x138_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301c00_32) == 314, "");
#define s_140301c00_0 class_1463e5de0

#define s_140301c00_0 class_1463e5de0
struct class_1463e5de0;
struct s_1400016d0_33;

int8_t sub_140301bc0(struct s_140301c70_0 *a1, void *a2);
int32_t sub_140301c00(struct s_140301c00_0 *a1);
uint64_t sub_140301c70(struct s_140301c70_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
