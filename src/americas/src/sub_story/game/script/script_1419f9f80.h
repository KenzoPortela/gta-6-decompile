#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1419fa110_32 s_1400016d0_33
#define s_1419fa110_33 s_1400016d0_33
#define s_1419fa280_0 s_1400016d0_33
#define s_1419fa280_1 s_1400016d0_33
#define s_1419fa310_0 s_1400016d0_33
#define s_1419fa310_1 s_1400016d0_33
#define s_1419fa3b0_34 s_1400016d0_33
#define s_1419fa020_33 s_141148be0_0
#define s_1419fa090_32 s_141148be0_0
#define s_1419fa730_32 s_141148be0_0
#define s_1419fa020_1 s_140001440_32
#define s_1419fa020_32 s_14127df40_33
#define s_1419fa110_34 s_140050480_35
#define s_1419fa3b0_35 s_14000e2a0_40
#define s_1419fa550_32 s_140001550_32
#define s_1419fa550_34 s_140001550_33
#define s_1419fa550_35 s_14018d460_32
#define s_1419fa550_36 s_1400ce820_33
#define s_1419fa730_34 s_140007210_32
#define s_1419fa730_35 s_14001a900_38

#define FD_SLOTS_class_1463cb698 FD_SLOTS_class_146187b70
struct class_1463cb698_vtbl { FD_SLOTS_class_1463cb698 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb698_vtbl) == 16, "");
#define FD_FIELDS_class_1463cb698 FD_FIELDS_class_146187b70
struct class_1463cb698 { union { struct class_1463cb698_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb698 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb698) == 4232, "");
struct s_1419fa110_35 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[689];
    uint8_t f0x909_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fa110_35) == 2314, "");
struct s_1419fa3b0_16 {
    uint8_t _pad_0x0[1421];
    uint8_t f0x58d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fa3b0_16) == 1422, "");
struct s_1419fa3b0_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1261];
    uint8_t f0x58d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fa3b0_33) == 1422, "");
struct s_1419fa730_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[65];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fa730_33) == 82, "");
#define s_1419fa3b0_32 class_1462e6510
#define s_1419fa550_33 class_1462e6510
#define s_1419fa020_0 class_1466503a0
#define s_1419fa090_0 class_1466503a0
#define s_1419fa110_0 class_1466503a0
#define s_1419fa3b0_0 class_1466503a0
#define s_1419fa550_0 class_1466503a0
#define s_1419fa730_0 class_1466503a0

struct class_1466503a0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_1419fa000(uint8_t a1, uint8_t a2, int8_t a3);
void sub_1419fa020(struct class_1466503a0 *a1, struct s_1419fa020_1 *a2);
void sub_1419fa090(struct class_1466503a0 *a1);
void sub_1419fa110(struct class_1466503a0 *a1);
int32_t sub_1419fa280(struct s_1419fa280_0 *a1, struct s_1419fa280_1 *a2, uint8_t a3, uint8_t a4);
uint64_t sub_1419fa310(struct s_1419fa310_0 *a1, struct s_1419fa310_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5);
void sub_1419fa3b0(struct class_1466503a0 *a1);
void sub_1419fa550(struct class_1466503a0 *a1);
void sub_1419fa730(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
