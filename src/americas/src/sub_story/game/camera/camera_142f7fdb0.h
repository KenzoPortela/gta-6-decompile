#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f800e0_0 s_1400016d0_33
#define s_142f80350_2 s_1400016d0_33
#define s_142f7fdb0_2 s_141b3d080_33
#define s_142f7fdb0_32 s_141ad8e10_33
#define s_142f7fdb0_33 s_14278cff0_50
#define s_142f7fdb0_34 s_1400dd220_36
#define s_142f7fdb0_35 s_1400095e0_32
#define s_142f7fdb0_36 s_1400dd220_36
#define s_142f7ff80_32 s_14001a900_38
#define s_142f7ff80_33 s_1400682f0_33
#define s_142f7ff80_34 s_140001000_32
#define s_142f7ff80_36 s_1424b14c0_35
#define s_142f7ff80_38 s_1424b14c0_35
#define s_142f800e0_33 s_1400019e0_34
#define s_142f80350_1 s_14025e1e0_0
#define s_142f80350_32 s_141ad8e10_33
#define s_142f80350_33 s_14278cff0_50
#define s_142f80480_0 s_14045dc30_0
#define s_142f80480_32 s_140002320_36
#define s_142f80540_32 s_140040120_33

struct s_142f7ff80_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7ff80_35) == 64, "");
struct s_142f7ff80_37 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7ff80_37) == 64, "");
#define s_142f7ff80_0 class_1463e5de0
#define s_142f800e0_32 class_1463e5de0

struct s_142ed7000_2;
struct s_141b3d080_33;
#define s_142f7ff80_0 class_1463e5de0
struct class_1463e5de0;
struct s_1400016d0_33;
struct s_14025e1e0_0;
struct s_1400016d0_33;
struct s_14045dc30_0;

void sub_142f7fdb0(void *a1, uint32_t a2, struct s_142f7fdb0_2 *a3);
void *sub_142f7ff80(struct s_142f7ff80_0 *a1, uint32_t a2, uint32_t a3);
void sub_142f800e0(struct s_142f800e0_0 *a1, uint32_t a2, uint32_t a3, struct s_142ed7000_2 *a4);
void *sub_142f80350(void *a1, struct s_142f80350_1 *a2, struct s_142f80350_2 *a3);
void sub_142f80480(struct s_142f80480_0 *a1);
int32_t sub_142f80540(uint16_t a1, uint32_t a2);
int8_t sub_142f80570(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
