#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c8b20_33 s_1400b2010_0
#define s_1406c8b20_32 s_140026270_2
#define s_1406c8b20_34 s_140003fc0_0
#define s_1406c8b20_35 s_140026830_32
#define s_1406c8b20_36 s_14000cce0_38
#define s_1406c8b20_38 s_1400535c0_34
#define s_1406c8b20_39 s_140026830_32
#define s_1406c8b20_40 s_14000cce0_38
#define s_1406c8ff0_2 s_140088f00_0
#define s_1406c8ff0_32 s_140088f00_0
#define s_1406c9050_0 s_1400535c0_34
#define s_1406c90b0_32 s_140001440_34
#define s_1406c90b0_33 s_1400682f0_33

struct s_1406c8b20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c8b20_1) == 16, "");
struct s_1406c8b20_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c8b20_37) == 28, "");
struct s_1406c8ff0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c8ff0_1) == 16, "");
#define s_1406c8b20_41 class_146628a10
#define s_1406c8b20_0 class_146629d10
#define s_1406c8ff0_0 class_146629d10
#define s_1406c90b0_0 class_146629d10

#define s_1406c8b20_0 class_146629d10
struct class_146629d10;
struct s_1406c8b20_1;
#define s_1406c8ff0_0 class_146629d10
struct class_146629d10;
struct s_1406c8ff0_1;
struct s_140088f00_0;
struct s_1400535c0_34;
#define s_1406c90b0_0 class_146629d10
struct class_146629d10;
struct s_145379900_1;

void sub_1406c8b20(struct s_1406c8b20_0 *a1, struct s_1406c8b20_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_1406c8fd0(void);
uint64_t sub_1406c8fe0(void);
void sub_1406c8ff0(struct s_1406c8ff0_0 *a1, struct s_1406c8ff0_1 *a2, struct s_1406c8ff0_2 *a3, uint64_t a4);
__regs_t sub_1406c9050(struct s_1406c9050_0 *a1, struct s_145379900_1 *a2, uint64_t a3);
void *sub_1406c90b0(struct s_1406c90b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
