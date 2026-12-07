#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14388da90_0 s_1400016d0_33
#define s_14388da90_1 s_1400016d0_33
#define s_14388dc30_2 s_1400016d0_33
#define s_14388dc30_0 s_140fd9ad0_0
#define s_14388dc30_33 s_14153b6f0_33
#define s_14388da90_34 s_1405e8300_33

struct s_14388da90_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388da90_32) == 224, "");
struct s_14388da90_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[400];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388da90_33) == 464, "");
#define s_14388dc30_32 class_146546448

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140fd9ad0_0;
struct s_1400016d0_33;

int32_t sub_14388da90(struct s_14388da90_0 *a1, struct s_14388da90_1 *a2, uint32_t a3, uint32_t a4);
int32_t sub_14388dc30(struct s_14388dc30_0 *a1, uint64_t a2, struct s_14388dc30_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
