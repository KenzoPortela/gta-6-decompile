#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fbe40_32 s_1412ce050_32
#define s_1451fbe40_34 s_140001440_34
#define s_1451fbe40_35 s_14001b020_1
#define s_1451fc050_32 s_140002320_36

struct s_1451fbe40_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[159];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fbe40_0) == 216, "");
#define s_1451fbe40_33 class_1462e68f0

struct s_1451fbe40_0;

uint64_t sub_1451fbe40(struct s_1451fbe40_0 *a1);
void *sub_1451fc050(uint32_t a1);
uint64_t sub_1451fc090(void *a1);

#ifdef __cplusplus
}
#endif
