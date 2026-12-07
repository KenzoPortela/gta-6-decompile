#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145045190_32 s_14018adb0_3
#define s_145044160_33 s_14000b5b0_33
#define s_145044160_34 s_14000b5b0_33
#define s_1450445e0_0 s_1400b64e0_34
#define s_1450445e0_32 s_140001440_34
#define s_145044930_32 s_140001830_35
#define s_1450449c0_32 s_1406ff350_33
#define s_145044a10_32 s_140002320_36
#define s_145044a90_32 s_1401a26c0_32
#define s_145044cc0_32 s_1400019e0_34
#define s_145045190_0 s_141109dd0_1
#define s_145045190_33 s_140001440_34
#define s_145045190_34 s_1400019e0_34
#define s_145045190_35 s_140001140_32
#define s_145045190_36 s_140002320_36
#define s_145045190_38 s_140002320_36
#define s_145045190_39 s_14000b5b0_33
#define s_145045190_40 s_140002320_36
#define s_145045190_43 s_140001440_34
#define s_145045190_44 s_140001140_32
#define s_145045190_45 s_1400019e0_34
#define s_145045190_48 s_140dc0b60_33
#define s_145045190_49 s_14089db90_38
#define s_145045190_50 s_142988ca0_0
#define s_145045190_51 s_143162830_33
#define s_145045190_52 s_140026960_0
#define s_145045190_53 s_140001550_33
#define s_145045190_54 s_140002320_36
#define s_145045190_57 s_1408ad200_32
#define s_145045190_58 s_143162830_33

struct s_145044160_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[6];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145044160_32) == 12, "");
struct s_145044160_35 {
    uint8_t _pad_0x0[1044];
    uint32_t f0x414_32;
    uint64_t f0x418_64;
    uint8_t _pad_0x420[276];
    uint32_t f0x534_32;
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145044160_35) == 1344, "");
struct s_145044a90_33 {
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145044a90_33) == 1356, "");
struct s_145045190_37 {
    uint8_t _pad_0x0[1044];
    uint32_t f0x414_32;
    uint64_t f0x418_64;
    uint8_t _pad_0x420[280];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145045190_37) == 1344, "");
struct s_145045190_41 {
    uint8_t _pad_0x0[1332];
    uint32_t f0x534_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145045190_41) == 1336, "");
struct s_145045190_42 {
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64;
    uint8_t _pad_0x4b0[136];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145045190_42) == 1344, "");
struct s_145045190_47 {
    uint8_t _pad_0x0[1188];
    uint32_t f0x4a4_32;
    uint64_t f0x4a8_64;
    uint8_t _pad_0x4b0[136];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145045190_47) == 1344, "");
struct s_145045190_55 {
    uint8_t _pad_0x0[1044];
    uint32_t f0x414_32;
    uint8_t _pad_0x418[140];
    uint32_t f0x4a4_32;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145045190_55) == 1200, "");
struct s_145045190_56 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1312];
    uint32_t f0x530_32;
    uint32_t f0x534_32;
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145045190_56) == 1344, "");
#define s_145045110_0 class_1461dd960
#define s_145044500_0 class_1461ddc20
#define s_145044530_0 class_1461ddc20
#define s_145044820_32 class_1462e68f0
#define s_145044a90_1 class_1462e68f0
#define s_145044cc0_1 class_1462e68f0
#define s_145045190_46 class_146629d10

struct class_1461dd960;
struct class_1461ddc20;
struct class_1465fb960;
#define s_145044500_0 class_1461ddc20
struct class_1461ddc20;
#define s_145044530_0 class_1461ddc20
struct class_1461ddc20;
struct s_1400b64e0_34;
#define s_145044a90_1 class_1462e68f0
struct class_1462e68f0;
#define s_145044cc0_1 class_1462e68f0
struct class_1462e68f0;
#define s_145045110_0 class_1461dd960
struct class_1461dd960;
struct s_141109dd0_1;

extern uint8_t g_1475a0140;

void sub_145044500(struct s_145044500_0 *a1);
void sub_145044530(struct s_145044530_0 *a1);
void sub_145044560(struct class_1461ddc20 *a1);
void sub_1450445e0(struct s_1450445e0_0 *a1, uint64_t a2);
int32_t class_1461dd960__vf10(struct class_1461dd960 *self);
int8_t sub_145044930(uint8_t a1, uint32_t a2);
int8_t sub_145044990(uint32_t a1);
void *sub_1450449c0(uint32_t a1);
void *class_1461ddc20__vf9(struct class_1461ddc20 *self, uint32_t a2);
uint64_t class_1461ddc20__vf8(struct class_1461ddc20 *self, struct s_145044a90_1 *a2, uint32_t a3);
void *class_1465fb960__vf44(struct class_1465fb960 *self);
uint64_t sub_145044c00(uint32_t a1);
uint64_t sub_145044c70(void *a1);
uint64_t class_1461dd960__vf12(struct class_1461dd960 *self, struct s_145044cc0_1 *a2, uint64_t a3, float a4, uint32_t a5);
float sub_145044e20(void *a1);
uint64_t sub_145044e70(void *a1, uint128_t a2, float a3);
uint64_t sub_145044fb0(void *a1, void *a2);
void *sub_145045040(void *a1);
uint64_t sub_145045110(struct s_145045110_0 *a1);
void sub_145045190(struct s_145045190_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
