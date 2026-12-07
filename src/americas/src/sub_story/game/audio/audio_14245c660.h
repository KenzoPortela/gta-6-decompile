#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14245c690_1 s_140300540_1
#define s_14245c6d0_32 s_140002320_36
#define s_14245c7b0_1 s_140088f00_0
#define s_14245c7f0_32 s_140002320_36
#define s_14245c860_32 s_140002320_36
#define s_1452b3020_0 s_1400b2cf0_38

struct s_14245c900_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245c900_0) == 18, "");

struct class_1461d9010;
struct s_140300540_1;
struct s_140088f00_0;
struct s_14245c900_0;
struct s_1400b2cf0_38;

extern const uint8_t g_1461d9010[];

int8_t class_1461d9010__vf24(uint64_t a1, struct s_14245c7b0_1 *a2);
uint64_t sub_14245c7d0(void);
struct s_14245c900_0 *sub_14245c900(struct s_14245c900_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
