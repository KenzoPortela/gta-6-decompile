#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153c1d0_32 s_140037fc0_32
#define s_14153c320_32 s_140037fc0_32
#define s_14153c850_0 s_140038110_0
#define s_14153c1d0_33 s_140609410_33
#define s_14153c320_33 s_140609410_33
#define s_140069930_0 s_140038110_0

struct s_14153c850_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c850_1) == 48, "");
#define s_14153c180_1 class_146696f80
#define s_14153c1d0_0 class_146727850
#define s_14153c320_0 class_146727850

struct s_140038110_0;
#define s_14153c180_1 class_146696f80
struct class_146696f80;
#define s_14153c1d0_0 class_146727850
struct class_146727850;
#define s_14153c320_0 class_146727850
struct class_146727850;
struct s_140038110_0;
struct s_14153c850_1;

void sub_14153c180(struct s_14153c1d0_0 *a1, struct s_14153c180_1 *a2, uint128_t a3);
void sub_14153c1d0(struct s_14153c1d0_0 *a1, uint64_t a2, float a3, struct s_140069930_0 *a4);
void sub_14153c320(struct s_14153c320_0 *a1, uint64_t a2, float a3, struct s_140069930_0 *a4);
void sub_14153c850(struct s_14153c850_0 *a1, struct s_14153c850_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
