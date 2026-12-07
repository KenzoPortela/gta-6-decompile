#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b4c020_0 s_1400016d0_33
#define s_140b4c020_1 s_1400016d0_33
#define s_140b4c180_0 s_1400016d0_33
#define s_140b4c1d0_0 s_1400016d0_33
#define s_140b4c1d0_32 s_140007210_32

struct s_140b4c020_32 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4c020_32) == 40, "");
#define s_140b4c020_33 class_1463e5de0
#define s_140b4c180_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_149e39180;
extern uint16_t g_149e39188;
extern uint8_t g_149e393a1;
extern uint8_t g_149e393a2;

int32_t sub_140b4c020(struct s_140b4c020_0 *a1, struct s_140b4c020_1 *a2);
void *sub_140b4c180(struct s_140b4c180_0 *a1);
int32_t sub_140b4c1d0(struct s_140b4c1d0_0 *a1);

#ifdef __cplusplus
}
#endif
