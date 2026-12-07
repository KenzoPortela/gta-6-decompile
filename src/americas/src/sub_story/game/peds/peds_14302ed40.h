#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14302edd0_0 s_1400016d0_33
#define s_14302edd0_1 s_1400016d0_33
#define s_14302edd0_32 s_141316ce0_2
#define s_14302ed40_32 s_1407c8610_34
#define s_14302ef70_33 s_140001440_32
#define s_14302ef70_34 s_140007210_32
#define s_14302ef70_35 s_14003d350_38
#define s_144fe47a0_0 s_1400016d0_33

struct s_14302ef70_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[448];
    uint16_t f0xab0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302ef70_32) == 2738, "");

struct class_1463bbee0;
#define s_140b07760_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_14302ed40(void *a1, struct s_140b07760_0 *a2);
int32_t sub_14302ed90(struct s_144fe47a0_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_14302edd0(struct s_14302edd0_0 *a1, struct s_14302edd0_1 *a2, uint8_t a3, struct class_1463bbee0 *a4);
int8_t sub_14302ef70(uint32_t a1);

#ifdef __cplusplus
}
#endif
