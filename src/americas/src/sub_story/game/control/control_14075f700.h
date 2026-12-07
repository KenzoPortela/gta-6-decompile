#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14075f700_0 s_140001440_32
#define s_14075f700_32 s_140007210_32
#define s_14075f780_33 s_140001440_32
#define s_14075f780_35 s_140321e40_37

struct s_14075f730_32 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f730_32) == 464, "");
struct s_14075f780_32 {
    uint8_t _pad_0x0[1408];
    uint16_t f0x580_16;
    uint8_t _pad_0x582[6];
    uint8_t f0x588_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f780_32) == 1417, "");
struct s_14075f780_34 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f780_34) == 4304, "");

struct s_140001440_32;

int32_t sub_14075f700(struct s_14075f700_0 *a1);
void *sub_14075f730(uint32_t a1);
int32_t sub_14075f780(uint64_t a1);

#ifdef __cplusplus
}
#endif
