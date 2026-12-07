#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142950120_0 s_141761980_0
#define s_142950580_0 s_141761980_0
#define s_14294f830_32 s_140001440_34
#define s_14294f830_34 s_140001440_34
#define s_14294f830_35 s_140001440_34
#define s_14294f830_36 s_140001440_34
#define s_14294f830_37 s_14000b5b0_33
#define s_142950120_32 s_1400019e0_34
#define s_1429502f0_1 s_140040120_33
#define s_1429502f0_32 s_1402150f0_33

struct s_1429502f0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429502f0_0) == 160, "");
#define s_14294f830_33 class_146628a10

struct s_141761980_0;
struct s_1429502f0_0;
struct s_140040120_33;
struct s_141761980_0;

void sub_14294f830(void);
int8_t sub_142950120(struct s_142950120_0 *a1);
int32_t sub_1429502f0(struct s_1429502f0_0 *a1, struct s_1429502f0_1 *a2);
void sub_142950580(struct s_142950580_0 *a1);

#ifdef __cplusplus
}
#endif
